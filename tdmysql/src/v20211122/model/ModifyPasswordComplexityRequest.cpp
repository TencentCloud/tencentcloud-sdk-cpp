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

#include <tencentcloud/tdmysql/v20211122/model/ModifyPasswordComplexityRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tdmysql::V20211122::Model;
using namespace std;

ModifyPasswordComplexityRequest::ModifyPasswordComplexityRequest() :
    m_instanceIdHasBeenSet(false),
    m_enableHasBeenSet(false),
    m_mixedCaseCountHasBeenSet(false),
    m_numberCountHasBeenSet(false),
    m_specialCharCountHasBeenSet(false),
    m_lengthHasBeenSet(false)
{
}

string ModifyPasswordComplexityRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enable, allocator);
    }

    if (m_mixedCaseCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MixedCaseCount";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_mixedCaseCount, allocator);
    }

    if (m_numberCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NumberCount";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_numberCount, allocator);
    }

    if (m_specialCharCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpecialCharCount";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_specialCharCount, allocator);
    }

    if (m_lengthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Length";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_length, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyPasswordComplexityRequest::GetInstanceId() const
{
    return m_instanceId;
}

void ModifyPasswordComplexityRequest::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool ModifyPasswordComplexityRequest::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

bool ModifyPasswordComplexityRequest::GetEnable() const
{
    return m_enable;
}

void ModifyPasswordComplexityRequest::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool ModifyPasswordComplexityRequest::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

uint64_t ModifyPasswordComplexityRequest::GetMixedCaseCount() const
{
    return m_mixedCaseCount;
}

void ModifyPasswordComplexityRequest::SetMixedCaseCount(const uint64_t& _mixedCaseCount)
{
    m_mixedCaseCount = _mixedCaseCount;
    m_mixedCaseCountHasBeenSet = true;
}

bool ModifyPasswordComplexityRequest::MixedCaseCountHasBeenSet() const
{
    return m_mixedCaseCountHasBeenSet;
}

uint64_t ModifyPasswordComplexityRequest::GetNumberCount() const
{
    return m_numberCount;
}

void ModifyPasswordComplexityRequest::SetNumberCount(const uint64_t& _numberCount)
{
    m_numberCount = _numberCount;
    m_numberCountHasBeenSet = true;
}

bool ModifyPasswordComplexityRequest::NumberCountHasBeenSet() const
{
    return m_numberCountHasBeenSet;
}

uint64_t ModifyPasswordComplexityRequest::GetSpecialCharCount() const
{
    return m_specialCharCount;
}

void ModifyPasswordComplexityRequest::SetSpecialCharCount(const uint64_t& _specialCharCount)
{
    m_specialCharCount = _specialCharCount;
    m_specialCharCountHasBeenSet = true;
}

bool ModifyPasswordComplexityRequest::SpecialCharCountHasBeenSet() const
{
    return m_specialCharCountHasBeenSet;
}

uint64_t ModifyPasswordComplexityRequest::GetLength() const
{
    return m_length;
}

void ModifyPasswordComplexityRequest::SetLength(const uint64_t& _length)
{
    m_length = _length;
    m_lengthHasBeenSet = true;
}

bool ModifyPasswordComplexityRequest::LengthHasBeenSet() const
{
    return m_lengthHasBeenSet;
}


