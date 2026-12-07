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

#include <tencentcloud/mps/v20190612/model/DescribeAgentWhiteModelTaskResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Mps::V20190612::Model;
using namespace std;

DescribeAgentWhiteModelTaskResponse::DescribeAgentWhiteModelTaskResponse() :
    m_statusHasBeenSet(false),
    m_errorMessageHasBeenSet(false),
    m_videoUrlHasBeenSet(false),
    m_blenderUrlHasBeenSet(false),
    m_briefUrlHasBeenSet(false),
    m_usageHasBeenSet(false),
    m_renderDurationHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAgentWhiteModelTaskResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("ErrorMessage") && !rsp["ErrorMessage"].IsNull())
    {
        if (!rsp["ErrorMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ErrorMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorMessage = string(rsp["ErrorMessage"].GetString());
        m_errorMessageHasBeenSet = true;
    }

    if (rsp.HasMember("VideoUrl") && !rsp["VideoUrl"].IsNull())
    {
        if (!rsp["VideoUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VideoUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_videoUrl = string(rsp["VideoUrl"].GetString());
        m_videoUrlHasBeenSet = true;
    }

    if (rsp.HasMember("BlenderUrl") && !rsp["BlenderUrl"].IsNull())
    {
        if (!rsp["BlenderUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BlenderUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_blenderUrl = string(rsp["BlenderUrl"].GetString());
        m_blenderUrlHasBeenSet = true;
    }

    if (rsp.HasMember("BriefUrl") && !rsp["BriefUrl"].IsNull())
    {
        if (!rsp["BriefUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BriefUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_briefUrl = string(rsp["BriefUrl"].GetString());
        m_briefUrlHasBeenSet = true;
    }

    if (rsp.HasMember("Usage") && !rsp["Usage"].IsNull())
    {
        if (!rsp["Usage"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Usage` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_usage.Deserialize(rsp["Usage"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_usageHasBeenSet = true;
    }

    if (rsp.HasMember("RenderDuration") && !rsp["RenderDuration"].IsNull())
    {
        if (!rsp["RenderDuration"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RenderDuration` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_renderDuration = rsp["RenderDuration"].GetInt64();
        m_renderDurationHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAgentWhiteModelTaskResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_errorMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_videoUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_videoUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_blenderUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BlenderUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_blenderUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_briefUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BriefUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_briefUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_usageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Usage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_usage.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_renderDurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RenderDuration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_renderDuration, allocator);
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


string DescribeAgentWhiteModelTaskResponse::GetStatus() const
{
    return m_status;
}

bool DescribeAgentWhiteModelTaskResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeAgentWhiteModelTaskResponse::GetErrorMessage() const
{
    return m_errorMessage;
}

bool DescribeAgentWhiteModelTaskResponse::ErrorMessageHasBeenSet() const
{
    return m_errorMessageHasBeenSet;
}

string DescribeAgentWhiteModelTaskResponse::GetVideoUrl() const
{
    return m_videoUrl;
}

bool DescribeAgentWhiteModelTaskResponse::VideoUrlHasBeenSet() const
{
    return m_videoUrlHasBeenSet;
}

string DescribeAgentWhiteModelTaskResponse::GetBlenderUrl() const
{
    return m_blenderUrl;
}

bool DescribeAgentWhiteModelTaskResponse::BlenderUrlHasBeenSet() const
{
    return m_blenderUrlHasBeenSet;
}

string DescribeAgentWhiteModelTaskResponse::GetBriefUrl() const
{
    return m_briefUrl;
}

bool DescribeAgentWhiteModelTaskResponse::BriefUrlHasBeenSet() const
{
    return m_briefUrlHasBeenSet;
}

WhiteModelUsage DescribeAgentWhiteModelTaskResponse::GetUsage() const
{
    return m_usage;
}

bool DescribeAgentWhiteModelTaskResponse::UsageHasBeenSet() const
{
    return m_usageHasBeenSet;
}

int64_t DescribeAgentWhiteModelTaskResponse::GetRenderDuration() const
{
    return m_renderDuration;
}

bool DescribeAgentWhiteModelTaskResponse::RenderDurationHasBeenSet() const
{
    return m_renderDurationHasBeenSet;
}


