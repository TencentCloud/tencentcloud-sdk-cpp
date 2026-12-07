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

#include <tencentcloud/ssm/v20190923/model/GetSSHKeyPairValueRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ssm::V20190923::Model;
using namespace std;

GetSSHKeyPairValueRequest::GetSSHKeyPairValueRequest() :
    m_secretNameHasBeenSet(false),
    m_sSHKeyIdHasBeenSet(false),
    m_secretOwnerAppIdHasBeenSet(false)
{
}

string GetSSHKeyPairValueRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_secretNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_secretName.c_str(), allocator).Move(), allocator);
    }

    if (m_sSHKeyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SSHKeyId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sSHKeyId.c_str(), allocator).Move(), allocator);
    }

    if (m_secretOwnerAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretOwnerAppId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_secretOwnerAppId, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string GetSSHKeyPairValueRequest::GetSecretName() const
{
    return m_secretName;
}

void GetSSHKeyPairValueRequest::SetSecretName(const string& _secretName)
{
    m_secretName = _secretName;
    m_secretNameHasBeenSet = true;
}

bool GetSSHKeyPairValueRequest::SecretNameHasBeenSet() const
{
    return m_secretNameHasBeenSet;
}

string GetSSHKeyPairValueRequest::GetSSHKeyId() const
{
    return m_sSHKeyId;
}

void GetSSHKeyPairValueRequest::SetSSHKeyId(const string& _sSHKeyId)
{
    m_sSHKeyId = _sSHKeyId;
    m_sSHKeyIdHasBeenSet = true;
}

bool GetSSHKeyPairValueRequest::SSHKeyIdHasBeenSet() const
{
    return m_sSHKeyIdHasBeenSet;
}

uint64_t GetSSHKeyPairValueRequest::GetSecretOwnerAppId() const
{
    return m_secretOwnerAppId;
}

void GetSSHKeyPairValueRequest::SetSecretOwnerAppId(const uint64_t& _secretOwnerAppId)
{
    m_secretOwnerAppId = _secretOwnerAppId;
    m_secretOwnerAppIdHasBeenSet = true;
}

bool GetSSHKeyPairValueRequest::SecretOwnerAppIdHasBeenSet() const
{
    return m_secretOwnerAppIdHasBeenSet;
}


