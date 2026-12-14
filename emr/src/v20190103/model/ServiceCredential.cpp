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

#include <tencentcloud/emr/v20190103/model/ServiceCredential.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

ServiceCredential::ServiceCredential() :
    m_serviceHasBeenSet(false),
    m_principalHasBeenSet(false),
    m_keyTabUrlHasBeenSet(false),
    m_keyTabMd5HasBeenSet(false),
    m_httpPrincipalHasBeenSet(false)
{
}

CoreInternalOutcome ServiceCredential::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Service") && !value["Service"].IsNull())
    {
        if (!value["Service"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceCredential.Service` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_service = string(value["Service"].GetString());
        m_serviceHasBeenSet = true;
    }

    if (value.HasMember("Principal") && !value["Principal"].IsNull())
    {
        if (!value["Principal"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceCredential.Principal` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_principal = string(value["Principal"].GetString());
        m_principalHasBeenSet = true;
    }

    if (value.HasMember("KeyTabUrl") && !value["KeyTabUrl"].IsNull())
    {
        if (!value["KeyTabUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceCredential.KeyTabUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_keyTabUrl = string(value["KeyTabUrl"].GetString());
        m_keyTabUrlHasBeenSet = true;
    }

    if (value.HasMember("KeyTabMd5") && !value["KeyTabMd5"].IsNull())
    {
        if (!value["KeyTabMd5"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceCredential.KeyTabMd5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_keyTabMd5 = string(value["KeyTabMd5"].GetString());
        m_keyTabMd5HasBeenSet = true;
    }

    if (value.HasMember("HttpPrincipal") && !value["HttpPrincipal"].IsNull())
    {
        if (!value["HttpPrincipal"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceCredential.HttpPrincipal` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_httpPrincipal = string(value["HttpPrincipal"].GetString());
        m_httpPrincipalHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ServiceCredential::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_serviceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Service";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_service.c_str(), allocator).Move(), allocator);
    }

    if (m_principalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Principal";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_principal.c_str(), allocator).Move(), allocator);
    }

    if (m_keyTabUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyTabUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_keyTabUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_keyTabMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyTabMd5";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_keyTabMd5.c_str(), allocator).Move(), allocator);
    }

    if (m_httpPrincipalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HttpPrincipal";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_httpPrincipal.c_str(), allocator).Move(), allocator);
    }

}


string ServiceCredential::GetService() const
{
    return m_service;
}

void ServiceCredential::SetService(const string& _service)
{
    m_service = _service;
    m_serviceHasBeenSet = true;
}

bool ServiceCredential::ServiceHasBeenSet() const
{
    return m_serviceHasBeenSet;
}

string ServiceCredential::GetPrincipal() const
{
    return m_principal;
}

void ServiceCredential::SetPrincipal(const string& _principal)
{
    m_principal = _principal;
    m_principalHasBeenSet = true;
}

bool ServiceCredential::PrincipalHasBeenSet() const
{
    return m_principalHasBeenSet;
}

string ServiceCredential::GetKeyTabUrl() const
{
    return m_keyTabUrl;
}

void ServiceCredential::SetKeyTabUrl(const string& _keyTabUrl)
{
    m_keyTabUrl = _keyTabUrl;
    m_keyTabUrlHasBeenSet = true;
}

bool ServiceCredential::KeyTabUrlHasBeenSet() const
{
    return m_keyTabUrlHasBeenSet;
}

string ServiceCredential::GetKeyTabMd5() const
{
    return m_keyTabMd5;
}

void ServiceCredential::SetKeyTabMd5(const string& _keyTabMd5)
{
    m_keyTabMd5 = _keyTabMd5;
    m_keyTabMd5HasBeenSet = true;
}

bool ServiceCredential::KeyTabMd5HasBeenSet() const
{
    return m_keyTabMd5HasBeenSet;
}

string ServiceCredential::GetHttpPrincipal() const
{
    return m_httpPrincipal;
}

void ServiceCredential::SetHttpPrincipal(const string& _httpPrincipal)
{
    m_httpPrincipal = _httpPrincipal;
    m_httpPrincipalHasBeenSet = true;
}

bool ServiceCredential::HttpPrincipalHasBeenSet() const
{
    return m_httpPrincipalHasBeenSet;
}

