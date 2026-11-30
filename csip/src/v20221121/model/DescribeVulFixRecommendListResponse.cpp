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

#include <tencentcloud/csip/v20221121/model/DescribeVulFixRecommendListResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeVulFixRecommendListResponse::DescribeVulFixRecommendListResponse() :
    m_dataHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_recommendCountHasBeenSet(false),
    m_baseComponentsHasBeenSet(false),
    m_allVulIdsHasBeenSet(false),
    m_truncatedHasBeenSet(false)
{
}

CoreInternalOutcome DescribeVulFixRecommendListResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Data") && !rsp["Data"].IsNull())
    {
        if (!rsp["Data"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Data` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Data"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            VulFixRecommendItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_data.push_back(item);
        }
        m_dataHasBeenSet = true;
    }

    if (rsp.HasMember("TotalCount") && !rsp["TotalCount"].IsNull())
    {
        if (!rsp["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = rsp["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (rsp.HasMember("RecommendCount") && !rsp["RecommendCount"].IsNull())
    {
        if (!rsp["RecommendCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RecommendCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_recommendCount = rsp["RecommendCount"].GetInt64();
        m_recommendCountHasBeenSet = true;
    }

    if (rsp.HasMember("BaseComponents") && !rsp["BaseComponents"].IsNull())
    {
        if (!rsp["BaseComponents"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BaseComponents` is not array type"));

        const rapidjson::Value &tmpValue = rsp["BaseComponents"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_baseComponents.push_back((*itr).GetString());
        }
        m_baseComponentsHasBeenSet = true;
    }

    if (rsp.HasMember("AllVulIds") && !rsp["AllVulIds"].IsNull())
    {
        if (!rsp["AllVulIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AllVulIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AllVulIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_allVulIds.push_back((*itr).GetInt64());
        }
        m_allVulIdsHasBeenSet = true;
    }

    if (rsp.HasMember("Truncated") && !rsp["Truncated"].IsNull())
    {
        if (!rsp["Truncated"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `Truncated` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_truncated = rsp["Truncated"].GetBool();
        m_truncatedHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeVulFixRecommendListResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_data.begin(); itr != m_data.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_recommendCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RecommendCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_recommendCount, allocator);
    }

    if (m_baseComponentsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BaseComponents";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_baseComponents.begin(); itr != m_baseComponents.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_allVulIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllVulIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_allVulIds.begin(); itr != m_allVulIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_truncatedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Truncated";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_truncated, allocator);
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


vector<VulFixRecommendItem> DescribeVulFixRecommendListResponse::GetData() const
{
    return m_data;
}

bool DescribeVulFixRecommendListResponse::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}

int64_t DescribeVulFixRecommendListResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeVulFixRecommendListResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

int64_t DescribeVulFixRecommendListResponse::GetRecommendCount() const
{
    return m_recommendCount;
}

bool DescribeVulFixRecommendListResponse::RecommendCountHasBeenSet() const
{
    return m_recommendCountHasBeenSet;
}

vector<string> DescribeVulFixRecommendListResponse::GetBaseComponents() const
{
    return m_baseComponents;
}

bool DescribeVulFixRecommendListResponse::BaseComponentsHasBeenSet() const
{
    return m_baseComponentsHasBeenSet;
}

vector<int64_t> DescribeVulFixRecommendListResponse::GetAllVulIds() const
{
    return m_allVulIds;
}

bool DescribeVulFixRecommendListResponse::AllVulIdsHasBeenSet() const
{
    return m_allVulIdsHasBeenSet;
}

bool DescribeVulFixRecommendListResponse::GetTruncated() const
{
    return m_truncated;
}

bool DescribeVulFixRecommendListResponse::TruncatedHasBeenSet() const
{
    return m_truncatedHasBeenSet;
}


