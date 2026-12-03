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

#include <tencentcloud/tione/v20211111/model/DescribeBaselineComparisonOverviewResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeBaselineComparisonOverviewResponse::DescribeBaselineComparisonOverviewResponse() :
    m_modelCountHasBeenSet(false),
    m_baselineCountHasBeenSet(false),
    m_evaluationSetCountHasBeenSet(false),
    m_metricCountHasBeenSet(false),
    m_modelsHasBeenSet(false)
{
}

CoreInternalOutcome DescribeBaselineComparisonOverviewResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ModelCount") && !rsp["ModelCount"].IsNull())
    {
        if (!rsp["ModelCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ModelCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelCount = rsp["ModelCount"].GetInt64();
        m_modelCountHasBeenSet = true;
    }

    if (rsp.HasMember("BaselineCount") && !rsp["BaselineCount"].IsNull())
    {
        if (!rsp["BaselineCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_baselineCount = rsp["BaselineCount"].GetInt64();
        m_baselineCountHasBeenSet = true;
    }

    if (rsp.HasMember("EvaluationSetCount") && !rsp["EvaluationSetCount"].IsNull())
    {
        if (!rsp["EvaluationSetCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSetCount = rsp["EvaluationSetCount"].GetInt64();
        m_evaluationSetCountHasBeenSet = true;
    }

    if (rsp.HasMember("MetricCount") && !rsp["MetricCount"].IsNull())
    {
        if (!rsp["MetricCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MetricCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_metricCount = rsp["MetricCount"].GetInt64();
        m_metricCountHasBeenSet = true;
    }

    if (rsp.HasMember("Models") && !rsp["Models"].IsNull())
    {
        if (!rsp["Models"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Models` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Models"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BaselineComparisonModelSummary item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_models.push_back(item);
        }
        m_modelsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeBaselineComparisonOverviewResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_modelCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelCount, allocator);
    }

    if (m_baselineCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BaselineCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_baselineCount, allocator);
    }

    if (m_evaluationSetCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_evaluationSetCount, allocator);
    }

    if (m_metricCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_metricCount, allocator);
    }

    if (m_modelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Models";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_models.begin(); itr != m_models.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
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


int64_t DescribeBaselineComparisonOverviewResponse::GetModelCount() const
{
    return m_modelCount;
}

bool DescribeBaselineComparisonOverviewResponse::ModelCountHasBeenSet() const
{
    return m_modelCountHasBeenSet;
}

int64_t DescribeBaselineComparisonOverviewResponse::GetBaselineCount() const
{
    return m_baselineCount;
}

bool DescribeBaselineComparisonOverviewResponse::BaselineCountHasBeenSet() const
{
    return m_baselineCountHasBeenSet;
}

int64_t DescribeBaselineComparisonOverviewResponse::GetEvaluationSetCount() const
{
    return m_evaluationSetCount;
}

bool DescribeBaselineComparisonOverviewResponse::EvaluationSetCountHasBeenSet() const
{
    return m_evaluationSetCountHasBeenSet;
}

int64_t DescribeBaselineComparisonOverviewResponse::GetMetricCount() const
{
    return m_metricCount;
}

bool DescribeBaselineComparisonOverviewResponse::MetricCountHasBeenSet() const
{
    return m_metricCountHasBeenSet;
}

vector<BaselineComparisonModelSummary> DescribeBaselineComparisonOverviewResponse::GetModels() const
{
    return m_models;
}

bool DescribeBaselineComparisonOverviewResponse::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}


