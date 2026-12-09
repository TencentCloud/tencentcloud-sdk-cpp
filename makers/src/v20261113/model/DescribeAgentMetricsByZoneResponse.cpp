/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

DescribeAgentMetricsByZoneResponse::DescribeAgentMetricsByZoneResponse() :
    m_overviewHasBeenSet(false),
    m_chartsHasBeenSet(false),
    m_totalHasBeenSet(false),
    m_projectsHasBeenSet(false),
    m_hitLimitHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAgentMetricsByZoneResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Overview") && !rsp["Overview"].IsNull())
    {
        if (!rsp["Overview"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Overview` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Overview"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AgentOverviewItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_overview.push_back(item);
        }
        m_overviewHasBeenSet = true;
    }

    if (rsp.HasMember("Charts") && !rsp["Charts"].IsNull())
    {
        if (!rsp["Charts"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Charts` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Charts"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AgentMetricChart item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_charts.push_back(item);
        }
        m_chartsHasBeenSet = true;
    }

    if (rsp.HasMember("Total") && !rsp["Total"].IsNull())
    {
        if (!rsp["Total"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Total` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_total = rsp["Total"].GetInt64();
        m_totalHasBeenSet = true;
    }

    if (rsp.HasMember("Projects") && !rsp["Projects"].IsNull())
    {
        if (!rsp["Projects"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Projects` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Projects"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AgentZoneProjectMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_projects.push_back(item);
        }
        m_projectsHasBeenSet = true;
    }

    if (rsp.HasMember("HitLimit") && !rsp["HitLimit"].IsNull())
    {
        if (!rsp["HitLimit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `HitLimit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_hitLimit = rsp["HitLimit"].GetBool();
        m_hitLimitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAgentMetricsByZoneResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_overviewHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Overview";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_overview.begin(); itr != m_overview.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_chartsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Charts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_charts.begin(); itr != m_charts.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_totalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Total";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_total, allocator);
    }

    if (m_projectsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Projects";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_projects.begin(); itr != m_projects.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_hitLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HitLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hitLimit, allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


vector<AgentOverviewItem> DescribeAgentMetricsByZoneResponse::GetOverview() const
{
    return m_overview;
}

bool DescribeAgentMetricsByZoneResponse::OverviewHasBeenSet() const
{
    return m_overviewHasBeenSet;
}

vector<AgentMetricChart> DescribeAgentMetricsByZoneResponse::GetCharts() const
{
    return m_charts;
}

bool DescribeAgentMetricsByZoneResponse::ChartsHasBeenSet() const
{
    return m_chartsHasBeenSet;
}

int64_t DescribeAgentMetricsByZoneResponse::GetTotal() const
{
    return m_total;
}

bool DescribeAgentMetricsByZoneResponse::TotalHasBeenSet() const
{
    return m_totalHasBeenSet;
}

vector<AgentZoneProjectMetric> DescribeAgentMetricsByZoneResponse::GetProjects() const
{
    return m_projects;
}

bool DescribeAgentMetricsByZoneResponse::ProjectsHasBeenSet() const
{
    return m_projectsHasBeenSet;
}

bool DescribeAgentMetricsByZoneResponse::GetHitLimit() const
{
    return m_hitLimit;
}

bool DescribeAgentMetricsByZoneResponse::HitLimitHasBeenSet() const
{
    return m_hitLimitHasBeenSet;
}


