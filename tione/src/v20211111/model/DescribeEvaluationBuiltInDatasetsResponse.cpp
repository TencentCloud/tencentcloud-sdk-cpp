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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationBuiltInDatasetsResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationBuiltInDatasetsResponse::DescribeEvaluationBuiltInDatasetsResponse() :
    m_objevalEntriesHasBeenSet(false),
    m_builtInEvaluationDatasetListHasBeenSet(false),
    m_performanceEvaluationConfigListHasBeenSet(false),
    m_performanceEvaluationMetricGroupListHasBeenSet(false)
{
}

CoreInternalOutcome DescribeEvaluationBuiltInDatasetsResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ObjevalEntries") && !rsp["ObjevalEntries"].IsNull())
    {
        if (!rsp["ObjevalEntries"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjevalEntries` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ObjevalEntries"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationDatasetCategoryEntry item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_objevalEntries.push_back(item);
        }
        m_objevalEntriesHasBeenSet = true;
    }

    if (rsp.HasMember("BuiltInEvaluationDatasetList") && !rsp["BuiltInEvaluationDatasetList"].IsNull())
    {
        if (!rsp["BuiltInEvaluationDatasetList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDatasetList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["BuiltInEvaluationDatasetList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BuiltInEvaluationDataset item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_builtInEvaluationDatasetList.push_back(item);
        }
        m_builtInEvaluationDatasetListHasBeenSet = true;
    }

    if (rsp.HasMember("PerformanceEvaluationConfigList") && !rsp["PerformanceEvaluationConfigList"].IsNull())
    {
        if (!rsp["PerformanceEvaluationConfigList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfigList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["PerformanceEvaluationConfigList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceEvaluationConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_performanceEvaluationConfigList.push_back(item);
        }
        m_performanceEvaluationConfigListHasBeenSet = true;
    }

    if (rsp.HasMember("PerformanceEvaluationMetricGroupList") && !rsp["PerformanceEvaluationMetricGroupList"].IsNull())
    {
        if (!rsp["PerformanceEvaluationMetricGroupList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationMetricGroupList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["PerformanceEvaluationMetricGroupList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceEvaluationMetricGroup item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_performanceEvaluationMetricGroupList.push_back(item);
        }
        m_performanceEvaluationMetricGroupListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeEvaluationBuiltInDatasetsResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_objevalEntriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObjevalEntries";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_objevalEntries.begin(); itr != m_objevalEntries.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_builtInEvaluationDatasetListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BuiltInEvaluationDatasetList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_builtInEvaluationDatasetList.begin(); itr != m_builtInEvaluationDatasetList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_performanceEvaluationConfigListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluationConfigList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_performanceEvaluationConfigList.begin(); itr != m_performanceEvaluationConfigList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_performanceEvaluationMetricGroupListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluationMetricGroupList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_performanceEvaluationMetricGroupList.begin(); itr != m_performanceEvaluationMetricGroupList.end(); ++itr, ++i)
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


vector<EvaluationDatasetCategoryEntry> DescribeEvaluationBuiltInDatasetsResponse::GetObjevalEntries() const
{
    return m_objevalEntries;
}

bool DescribeEvaluationBuiltInDatasetsResponse::ObjevalEntriesHasBeenSet() const
{
    return m_objevalEntriesHasBeenSet;
}

vector<BuiltInEvaluationDataset> DescribeEvaluationBuiltInDatasetsResponse::GetBuiltInEvaluationDatasetList() const
{
    return m_builtInEvaluationDatasetList;
}

bool DescribeEvaluationBuiltInDatasetsResponse::BuiltInEvaluationDatasetListHasBeenSet() const
{
    return m_builtInEvaluationDatasetListHasBeenSet;
}

vector<PerformanceEvaluationConfig> DescribeEvaluationBuiltInDatasetsResponse::GetPerformanceEvaluationConfigList() const
{
    return m_performanceEvaluationConfigList;
}

bool DescribeEvaluationBuiltInDatasetsResponse::PerformanceEvaluationConfigListHasBeenSet() const
{
    return m_performanceEvaluationConfigListHasBeenSet;
}

vector<PerformanceEvaluationMetricGroup> DescribeEvaluationBuiltInDatasetsResponse::GetPerformanceEvaluationMetricGroupList() const
{
    return m_performanceEvaluationMetricGroupList;
}

bool DescribeEvaluationBuiltInDatasetsResponse::PerformanceEvaluationMetricGroupListHasBeenSet() const
{
    return m_performanceEvaluationMetricGroupListHasBeenSet;
}


