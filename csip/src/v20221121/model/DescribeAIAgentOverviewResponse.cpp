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

#include <tencentcloud/csip/v20221121/model/DescribeAIAgentOverviewResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeAIAgentOverviewResponse::DescribeAIAgentOverviewResponse() :
    m_aIAgentStatHasBeenSet(false),
    m_sandboxStatHasBeenSet(false),
    m_skillScanStatHasBeenSet(false),
    m_credStatHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAIAgentOverviewResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("AIAgentStat") && !rsp["AIAgentStat"].IsNull())
    {
        if (!rsp["AIAgentStat"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIAgentStat` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AIAgentStat"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIAgentStat item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_aIAgentStat.push_back(item);
        }
        m_aIAgentStatHasBeenSet = true;
    }

    if (rsp.HasMember("SandboxStat") && !rsp["SandboxStat"].IsNull())
    {
        if (!rsp["SandboxStat"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SandboxStat` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SandboxStat"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SandboxStat item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_sandboxStat.push_back(item);
        }
        m_sandboxStatHasBeenSet = true;
    }

    if (rsp.HasMember("SkillScanStat") && !rsp["SkillScanStat"].IsNull())
    {
        if (!rsp["SkillScanStat"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SkillScanStat` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_skillScanStat.Deserialize(rsp["SkillScanStat"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_skillScanStatHasBeenSet = true;
    }

    if (rsp.HasMember("CredStat") && !rsp["CredStat"].IsNull())
    {
        if (!rsp["CredStat"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CredStat` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_credStat.Deserialize(rsp["CredStat"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_credStatHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAIAgentOverviewResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_aIAgentStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AIAgentStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_aIAgentStat.begin(); itr != m_aIAgentStat.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_sandboxStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SandboxStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_sandboxStat.begin(); itr != m_sandboxStat.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_skillScanStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkillScanStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_skillScanStat.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_credStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CredStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_credStat.ToJsonObject(value[key.c_str()], allocator);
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


vector<AIAgentStat> DescribeAIAgentOverviewResponse::GetAIAgentStat() const
{
    return m_aIAgentStat;
}

bool DescribeAIAgentOverviewResponse::AIAgentStatHasBeenSet() const
{
    return m_aIAgentStatHasBeenSet;
}

vector<SandboxStat> DescribeAIAgentOverviewResponse::GetSandboxStat() const
{
    return m_sandboxStat;
}

bool DescribeAIAgentOverviewResponse::SandboxStatHasBeenSet() const
{
    return m_sandboxStatHasBeenSet;
}

SkillScanStat DescribeAIAgentOverviewResponse::GetSkillScanStat() const
{
    return m_skillScanStat;
}

bool DescribeAIAgentOverviewResponse::SkillScanStatHasBeenSet() const
{
    return m_skillScanStatHasBeenSet;
}

CredStat DescribeAIAgentOverviewResponse::GetCredStat() const
{
    return m_credStat;
}

bool DescribeAIAgentOverviewResponse::CredStatHasBeenSet() const
{
    return m_credStatHasBeenSet;
}


