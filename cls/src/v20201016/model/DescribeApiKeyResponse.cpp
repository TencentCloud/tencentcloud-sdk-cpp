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

#include <tencentcloud/cls/v20201016/model/DescribeApiKeyResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cls::V20201016::Model;
using namespace std;

DescribeApiKeyResponse::DescribeApiKeyResponse() :
    m_apiKeyIdHasBeenSet(false),
    m_applicationIdHasBeenSet(false),
    m_apiKeyNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_apiKeyHasBeenSet(false),
    m_subUinHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_lastUsedTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeApiKeyResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ApiKeyId") && !rsp["ApiKeyId"].IsNull())
    {
        if (!rsp["ApiKeyId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ApiKeyId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apiKeyId = string(rsp["ApiKeyId"].GetString());
        m_apiKeyIdHasBeenSet = true;
    }

    if (rsp.HasMember("ApplicationId") && !rsp["ApplicationId"].IsNull())
    {
        if (!rsp["ApplicationId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ApplicationId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_applicationId = string(rsp["ApplicationId"].GetString());
        m_applicationIdHasBeenSet = true;
    }

    if (rsp.HasMember("ApiKeyName") && !rsp["ApiKeyName"].IsNull())
    {
        if (!rsp["ApiKeyName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ApiKeyName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apiKeyName = string(rsp["ApiKeyName"].GetString());
        m_apiKeyNameHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_status = rsp["Status"].GetUint64();
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("ApiKey") && !rsp["ApiKey"].IsNull())
    {
        if (!rsp["ApiKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ApiKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apiKey = string(rsp["ApiKey"].GetString());
        m_apiKeyHasBeenSet = true;
    }

    if (rsp.HasMember("SubUin") && !rsp["SubUin"].IsNull())
    {
        if (!rsp["SubUin"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SubUin` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_subUin = rsp["SubUin"].GetUint64();
        m_subUinHasBeenSet = true;
    }

    if (rsp.HasMember("Region") && !rsp["Region"].IsNull())
    {
        if (!rsp["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(rsp["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (rsp.HasMember("LastUsedTime") && !rsp["LastUsedTime"].IsNull())
    {
        if (!rsp["LastUsedTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LastUsedTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_lastUsedTime = rsp["LastUsedTime"].GetUint64();
        m_lastUsedTimeHasBeenSet = true;
    }

    if (rsp.HasMember("CreateTime") && !rsp["CreateTime"].IsNull())
    {
        if (!rsp["CreateTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = rsp["CreateTime"].GetUint64();
        m_createTimeHasBeenSet = true;
    }

    if (rsp.HasMember("UpdateTime") && !rsp["UpdateTime"].IsNull())
    {
        if (!rsp["UpdateTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = rsp["UpdateTime"].GetUint64();
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeApiKeyResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_apiKeyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApiKeyId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apiKeyId.c_str(), allocator).Move(), allocator);
    }

    if (m_applicationIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApplicationId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_applicationId.c_str(), allocator).Move(), allocator);
    }

    if (m_apiKeyNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApiKeyName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apiKeyName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_apiKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApiKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apiKey.c_str(), allocator).Move(), allocator);
    }

    if (m_subUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_subUin, allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_lastUsedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastUsedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_lastUsedTime, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_createTime, allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_updateTime, allocator);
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


string DescribeApiKeyResponse::GetApiKeyId() const
{
    return m_apiKeyId;
}

bool DescribeApiKeyResponse::ApiKeyIdHasBeenSet() const
{
    return m_apiKeyIdHasBeenSet;
}

string DescribeApiKeyResponse::GetApplicationId() const
{
    return m_applicationId;
}

bool DescribeApiKeyResponse::ApplicationIdHasBeenSet() const
{
    return m_applicationIdHasBeenSet;
}

string DescribeApiKeyResponse::GetApiKeyName() const
{
    return m_apiKeyName;
}

bool DescribeApiKeyResponse::ApiKeyNameHasBeenSet() const
{
    return m_apiKeyNameHasBeenSet;
}

uint64_t DescribeApiKeyResponse::GetStatus() const
{
    return m_status;
}

bool DescribeApiKeyResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeApiKeyResponse::GetApiKey() const
{
    return m_apiKey;
}

bool DescribeApiKeyResponse::ApiKeyHasBeenSet() const
{
    return m_apiKeyHasBeenSet;
}

uint64_t DescribeApiKeyResponse::GetSubUin() const
{
    return m_subUin;
}

bool DescribeApiKeyResponse::SubUinHasBeenSet() const
{
    return m_subUinHasBeenSet;
}

string DescribeApiKeyResponse::GetRegion() const
{
    return m_region;
}

bool DescribeApiKeyResponse::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

uint64_t DescribeApiKeyResponse::GetLastUsedTime() const
{
    return m_lastUsedTime;
}

bool DescribeApiKeyResponse::LastUsedTimeHasBeenSet() const
{
    return m_lastUsedTimeHasBeenSet;
}

uint64_t DescribeApiKeyResponse::GetCreateTime() const
{
    return m_createTime;
}

bool DescribeApiKeyResponse::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

uint64_t DescribeApiKeyResponse::GetUpdateTime() const
{
    return m_updateTime;
}

bool DescribeApiKeyResponse::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}


