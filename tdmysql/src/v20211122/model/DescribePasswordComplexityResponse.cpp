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

#include <tencentcloud/tdmysql/v20211122/model/DescribePasswordComplexityResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tdmysql::V20211122::Model;
using namespace std;

DescribePasswordComplexityResponse::DescribePasswordComplexityResponse() :
    m_instanceIdHasBeenSet(false),
    m_enableHasBeenSet(false),
    m_mixedCaseCountHasBeenSet(false),
    m_numberCountHasBeenSet(false),
    m_specialCharCountHasBeenSet(false),
    m_lengthHasBeenSet(false)
{
}

CoreInternalOutcome DescribePasswordComplexityResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("InstanceId") && !rsp["InstanceId"].IsNull())
    {
        if (!rsp["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(rsp["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (rsp.HasMember("Enable") && !rsp["Enable"].IsNull())
    {
        if (!rsp["Enable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `Enable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enable = rsp["Enable"].GetBool();
        m_enableHasBeenSet = true;
    }

    if (rsp.HasMember("MixedCaseCount") && !rsp["MixedCaseCount"].IsNull())
    {
        if (!rsp["MixedCaseCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MixedCaseCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_mixedCaseCount = rsp["MixedCaseCount"].GetUint64();
        m_mixedCaseCountHasBeenSet = true;
    }

    if (rsp.HasMember("NumberCount") && !rsp["NumberCount"].IsNull())
    {
        if (!rsp["NumberCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `NumberCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_numberCount = rsp["NumberCount"].GetUint64();
        m_numberCountHasBeenSet = true;
    }

    if (rsp.HasMember("SpecialCharCount") && !rsp["SpecialCharCount"].IsNull())
    {
        if (!rsp["SpecialCharCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecialCharCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_specialCharCount = rsp["SpecialCharCount"].GetUint64();
        m_specialCharCountHasBeenSet = true;
    }

    if (rsp.HasMember("Length") && !rsp["Length"].IsNull())
    {
        if (!rsp["Length"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `Length` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_length = rsp["Length"].GetUint64();
        m_lengthHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribePasswordComplexityResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enable, allocator);
    }

    if (m_mixedCaseCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MixedCaseCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mixedCaseCount, allocator);
    }

    if (m_numberCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NumberCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_numberCount, allocator);
    }

    if (m_specialCharCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpecialCharCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_specialCharCount, allocator);
    }

    if (m_lengthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Length";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_length, allocator);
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


string DescribePasswordComplexityResponse::GetInstanceId() const
{
    return m_instanceId;
}

bool DescribePasswordComplexityResponse::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

bool DescribePasswordComplexityResponse::GetEnable() const
{
    return m_enable;
}

bool DescribePasswordComplexityResponse::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

uint64_t DescribePasswordComplexityResponse::GetMixedCaseCount() const
{
    return m_mixedCaseCount;
}

bool DescribePasswordComplexityResponse::MixedCaseCountHasBeenSet() const
{
    return m_mixedCaseCountHasBeenSet;
}

uint64_t DescribePasswordComplexityResponse::GetNumberCount() const
{
    return m_numberCount;
}

bool DescribePasswordComplexityResponse::NumberCountHasBeenSet() const
{
    return m_numberCountHasBeenSet;
}

uint64_t DescribePasswordComplexityResponse::GetSpecialCharCount() const
{
    return m_specialCharCount;
}

bool DescribePasswordComplexityResponse::SpecialCharCountHasBeenSet() const
{
    return m_specialCharCountHasBeenSet;
}

uint64_t DescribePasswordComplexityResponse::GetLength() const
{
    return m_length;
}

bool DescribePasswordComplexityResponse::LengthHasBeenSet() const
{
    return m_lengthHasBeenSet;
}


