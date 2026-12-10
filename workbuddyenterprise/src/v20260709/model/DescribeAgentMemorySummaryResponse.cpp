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

#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemorySummaryResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

DescribeAgentMemorySummaryResponse::DescribeAgentMemorySummaryResponse() :
    m_agentIdHasBeenSet(false),
    m_versionIdHasBeenSet(false),
    m_memoryEnabledHasBeenSet(false),
    m_agentMemoryHasBeenSet(false),
    m_userMemoryHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAgentMemorySummaryResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("AgentId") && !rsp["AgentId"].IsNull())
    {
        if (!rsp["AgentId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentId = string(rsp["AgentId"].GetString());
        m_agentIdHasBeenSet = true;
    }

    if (rsp.HasMember("VersionId") && !rsp["VersionId"].IsNull())
    {
        if (!rsp["VersionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VersionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_versionId = string(rsp["VersionId"].GetString());
        m_versionIdHasBeenSet = true;
    }

    if (rsp.HasMember("MemoryEnabled") && !rsp["MemoryEnabled"].IsNull())
    {
        if (!rsp["MemoryEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_memoryEnabled = rsp["MemoryEnabled"].GetBool();
        m_memoryEnabledHasBeenSet = true;
    }

    if (rsp.HasMember("AgentMemory") && !rsp["AgentMemory"].IsNull())
    {
        if (!rsp["AgentMemory"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMemory` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_agentMemory.Deserialize(rsp["AgentMemory"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_agentMemoryHasBeenSet = true;
    }

    if (rsp.HasMember("UserMemory") && !rsp["UserMemory"].IsNull())
    {
        if (!rsp["UserMemory"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `UserMemory` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_userMemory.Deserialize(rsp["UserMemory"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_userMemoryHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAgentMemorySummaryResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_agentIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentId.c_str(), allocator).Move(), allocator);
    }

    if (m_versionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_versionId.c_str(), allocator).Move(), allocator);
    }

    if (m_memoryEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemoryEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_memoryEnabled, allocator);
    }

    if (m_agentMemoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentMemory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_agentMemory.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_userMemoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserMemory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_userMemory.ToJsonObject(value[key.c_str()], allocator);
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


string DescribeAgentMemorySummaryResponse::GetAgentId() const
{
    return m_agentId;
}

bool DescribeAgentMemorySummaryResponse::AgentIdHasBeenSet() const
{
    return m_agentIdHasBeenSet;
}

string DescribeAgentMemorySummaryResponse::GetVersionId() const
{
    return m_versionId;
}

bool DescribeAgentMemorySummaryResponse::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}

bool DescribeAgentMemorySummaryResponse::GetMemoryEnabled() const
{
    return m_memoryEnabled;
}

bool DescribeAgentMemorySummaryResponse::MemoryEnabledHasBeenSet() const
{
    return m_memoryEnabledHasBeenSet;
}

MemoryScopeSummary DescribeAgentMemorySummaryResponse::GetAgentMemory() const
{
    return m_agentMemory;
}

bool DescribeAgentMemorySummaryResponse::AgentMemoryHasBeenSet() const
{
    return m_agentMemoryHasBeenSet;
}

MemoryScopeSummary DescribeAgentMemorySummaryResponse::GetUserMemory() const
{
    return m_userMemory;
}

bool DescribeAgentMemorySummaryResponse::UserMemoryHasBeenSet() const
{
    return m_userMemoryHasBeenSet;
}


