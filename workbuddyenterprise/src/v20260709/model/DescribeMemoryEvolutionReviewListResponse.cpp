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

#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeMemoryEvolutionReviewListResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

DescribeMemoryEvolutionReviewListResponse::DescribeMemoryEvolutionReviewListResponse() :
    m_totalCountHasBeenSet(false),
    m_expiringSoonCountHasBeenSet(false),
    m_reviewSetHasBeenSet(false)
{
}

CoreInternalOutcome DescribeMemoryEvolutionReviewListResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("TotalCount") && !rsp["TotalCount"].IsNull())
    {
        if (!rsp["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = rsp["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (rsp.HasMember("ExpiringSoonCount") && !rsp["ExpiringSoonCount"].IsNull())
    {
        if (!rsp["ExpiringSoonCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ExpiringSoonCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_expiringSoonCount = rsp["ExpiringSoonCount"].GetInt64();
        m_expiringSoonCountHasBeenSet = true;
    }

    if (rsp.HasMember("ReviewSet") && !rsp["ReviewSet"].IsNull())
    {
        if (!rsp["ReviewSet"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ReviewSet` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ReviewSet"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MemoryEvolutionTodo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_reviewSet.push_back(item);
        }
        m_reviewSetHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeMemoryEvolutionReviewListResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_expiringSoonCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpiringSoonCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_expiringSoonCount, allocator);
    }

    if (m_reviewSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_reviewSet.begin(); itr != m_reviewSet.end(); ++itr, ++i)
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


int64_t DescribeMemoryEvolutionReviewListResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeMemoryEvolutionReviewListResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

int64_t DescribeMemoryEvolutionReviewListResponse::GetExpiringSoonCount() const
{
    return m_expiringSoonCount;
}

bool DescribeMemoryEvolutionReviewListResponse::ExpiringSoonCountHasBeenSet() const
{
    return m_expiringSoonCountHasBeenSet;
}

vector<MemoryEvolutionTodo> DescribeMemoryEvolutionReviewListResponse::GetReviewSet() const
{
    return m_reviewSet;
}

bool DescribeMemoryEvolutionReviewListResponse::ReviewSetHasBeenSet() const
{
    return m_reviewSetHasBeenSet;
}


