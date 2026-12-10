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

#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryImportResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

CreateAgentMemoryImportResponse::CreateAgentMemoryImportResponse() :
    m_importIdHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_segmentCountHasBeenSet(false),
    m_submittedCountHasBeenSet(false),
    m_createdTimeHasBeenSet(false)
{
}

CoreInternalOutcome CreateAgentMemoryImportResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ImportId") && !rsp["ImportId"].IsNull())
    {
        if (!rsp["ImportId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_importId = string(rsp["ImportId"].GetString());
        m_importIdHasBeenSet = true;
    }

    if (rsp.HasMember("Scope") && !rsp["Scope"].IsNull())
    {
        if (!rsp["Scope"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Scope` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scope = string(rsp["Scope"].GetString());
        m_scopeHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("SegmentCount") && !rsp["SegmentCount"].IsNull())
    {
        if (!rsp["SegmentCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SegmentCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_segmentCount = rsp["SegmentCount"].GetInt64();
        m_segmentCountHasBeenSet = true;
    }

    if (rsp.HasMember("SubmittedCount") && !rsp["SubmittedCount"].IsNull())
    {
        if (!rsp["SubmittedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubmittedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_submittedCount = rsp["SubmittedCount"].GetInt64();
        m_submittedCountHasBeenSet = true;
    }

    if (rsp.HasMember("CreatedTime") && !rsp["CreatedTime"].IsNull())
    {
        if (!rsp["CreatedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdTime = string(rsp["CreatedTime"].GetString());
        m_createdTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string CreateAgentMemoryImportResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_importIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImportId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_importId.c_str(), allocator).Move(), allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scope.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_segmentCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SegmentCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_segmentCount, allocator);
    }

    if (m_submittedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubmittedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_submittedCount, allocator);
    }

    if (m_createdTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdTime.c_str(), allocator).Move(), allocator);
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


string CreateAgentMemoryImportResponse::GetImportId() const
{
    return m_importId;
}

bool CreateAgentMemoryImportResponse::ImportIdHasBeenSet() const
{
    return m_importIdHasBeenSet;
}

string CreateAgentMemoryImportResponse::GetScope() const
{
    return m_scope;
}

bool CreateAgentMemoryImportResponse::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string CreateAgentMemoryImportResponse::GetStatus() const
{
    return m_status;
}

bool CreateAgentMemoryImportResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t CreateAgentMemoryImportResponse::GetSegmentCount() const
{
    return m_segmentCount;
}

bool CreateAgentMemoryImportResponse::SegmentCountHasBeenSet() const
{
    return m_segmentCountHasBeenSet;
}

int64_t CreateAgentMemoryImportResponse::GetSubmittedCount() const
{
    return m_submittedCount;
}

bool CreateAgentMemoryImportResponse::SubmittedCountHasBeenSet() const
{
    return m_submittedCountHasBeenSet;
}

string CreateAgentMemoryImportResponse::GetCreatedTime() const
{
    return m_createdTime;
}

bool CreateAgentMemoryImportResponse::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}


