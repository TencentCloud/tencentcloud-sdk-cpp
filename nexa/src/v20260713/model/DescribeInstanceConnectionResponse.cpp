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

#include <tencentcloud/nexa/v20260713/model/DescribeInstanceConnectionResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

DescribeInstanceConnectionResponse::DescribeInstanceConnectionResponse() :
    m_nexaHasBeenSet(false),
    m_searchHasBeenSet(false),
    m_analysisHasBeenSet(false),
    m_wideTableHasBeenSet(false)
{
}

CoreInternalOutcome DescribeInstanceConnectionResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Nexa") && !rsp["Nexa"].IsNull())
    {
        if (!rsp["Nexa"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Nexa` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Nexa"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ConnectionEndpoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_nexa.push_back(item);
        }
        m_nexaHasBeenSet = true;
    }

    if (rsp.HasMember("Search") && !rsp["Search"].IsNull())
    {
        if (!rsp["Search"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Search` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Search"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ConnectionEndpoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_search.push_back(item);
        }
        m_searchHasBeenSet = true;
    }

    if (rsp.HasMember("Analysis") && !rsp["Analysis"].IsNull())
    {
        if (!rsp["Analysis"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Analysis` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Analysis"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ConnectionEndpoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_analysis.push_back(item);
        }
        m_analysisHasBeenSet = true;
    }

    if (rsp.HasMember("WideTable") && !rsp["WideTable"].IsNull())
    {
        if (!rsp["WideTable"].IsArray())
            return CoreInternalOutcome(Core::Error("response `WideTable` is not array type"));

        const rapidjson::Value &tmpValue = rsp["WideTable"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ConnectionEndpoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_wideTable.push_back(item);
        }
        m_wideTableHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeInstanceConnectionResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_nexaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Nexa";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_nexa.begin(); itr != m_nexa.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_searchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Search";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_search.begin(); itr != m_search.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_analysisHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Analysis";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_analysis.begin(); itr != m_analysis.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_wideTableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WideTable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_wideTable.begin(); itr != m_wideTable.end(); ++itr, ++i)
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


vector<ConnectionEndpoint> DescribeInstanceConnectionResponse::GetNexa() const
{
    return m_nexa;
}

bool DescribeInstanceConnectionResponse::NexaHasBeenSet() const
{
    return m_nexaHasBeenSet;
}

vector<ConnectionEndpoint> DescribeInstanceConnectionResponse::GetSearch() const
{
    return m_search;
}

bool DescribeInstanceConnectionResponse::SearchHasBeenSet() const
{
    return m_searchHasBeenSet;
}

vector<ConnectionEndpoint> DescribeInstanceConnectionResponse::GetAnalysis() const
{
    return m_analysis;
}

bool DescribeInstanceConnectionResponse::AnalysisHasBeenSet() const
{
    return m_analysisHasBeenSet;
}

vector<ConnectionEndpoint> DescribeInstanceConnectionResponse::GetWideTable() const
{
    return m_wideTable;
}

bool DescribeInstanceConnectionResponse::WideTableHasBeenSet() const
{
    return m_wideTableHasBeenSet;
}


