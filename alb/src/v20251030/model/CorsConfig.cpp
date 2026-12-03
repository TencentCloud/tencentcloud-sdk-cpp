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

#include <tencentcloud/alb/v20251030/model/CorsConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Alb::V20251030::Model;
using namespace std;

CorsConfig::CorsConfig() :
    m_allowOriginHasBeenSet(false),
    m_allowMethodsHasBeenSet(false),
    m_allowHeadersHasBeenSet(false),
    m_exposeHeadersHasBeenSet(false),
    m_allowCredentialsHasBeenSet(false),
    m_maxAgeHasBeenSet(false)
{
}

CoreInternalOutcome CorsConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AllowOrigin") && !value["AllowOrigin"].IsNull())
    {
        if (!value["AllowOrigin"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CorsConfig.AllowOrigin` is not array type"));

        const rapidjson::Value &tmpValue = value["AllowOrigin"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_allowOrigin.push_back((*itr).GetString());
        }
        m_allowOriginHasBeenSet = true;
    }

    if (value.HasMember("AllowMethods") && !value["AllowMethods"].IsNull())
    {
        if (!value["AllowMethods"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CorsConfig.AllowMethods` is not array type"));

        const rapidjson::Value &tmpValue = value["AllowMethods"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_allowMethods.push_back((*itr).GetString());
        }
        m_allowMethodsHasBeenSet = true;
    }

    if (value.HasMember("AllowHeaders") && !value["AllowHeaders"].IsNull())
    {
        if (!value["AllowHeaders"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CorsConfig.AllowHeaders` is not array type"));

        const rapidjson::Value &tmpValue = value["AllowHeaders"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_allowHeaders.push_back((*itr).GetString());
        }
        m_allowHeadersHasBeenSet = true;
    }

    if (value.HasMember("ExposeHeaders") && !value["ExposeHeaders"].IsNull())
    {
        if (!value["ExposeHeaders"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CorsConfig.ExposeHeaders` is not array type"));

        const rapidjson::Value &tmpValue = value["ExposeHeaders"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_exposeHeaders.push_back((*itr).GetString());
        }
        m_exposeHeadersHasBeenSet = true;
    }

    if (value.HasMember("AllowCredentials") && !value["AllowCredentials"].IsNull())
    {
        if (!value["AllowCredentials"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CorsConfig.AllowCredentials` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_allowCredentials = string(value["AllowCredentials"].GetString());
        m_allowCredentialsHasBeenSet = true;
    }

    if (value.HasMember("MaxAge") && !value["MaxAge"].IsNull())
    {
        if (!value["MaxAge"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CorsConfig.MaxAge` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxAge = value["MaxAge"].GetInt64();
        m_maxAgeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CorsConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_allowOriginHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowOrigin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_allowOrigin.begin(); itr != m_allowOrigin.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_allowMethodsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowMethods";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_allowMethods.begin(); itr != m_allowMethods.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_allowHeadersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowHeaders";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_allowHeaders.begin(); itr != m_allowHeaders.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_exposeHeadersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExposeHeaders";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_exposeHeaders.begin(); itr != m_exposeHeaders.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_allowCredentialsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowCredentials";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_allowCredentials.c_str(), allocator).Move(), allocator);
    }

    if (m_maxAgeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxAge";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxAge, allocator);
    }

}


vector<string> CorsConfig::GetAllowOrigin() const
{
    return m_allowOrigin;
}

void CorsConfig::SetAllowOrigin(const vector<string>& _allowOrigin)
{
    m_allowOrigin = _allowOrigin;
    m_allowOriginHasBeenSet = true;
}

bool CorsConfig::AllowOriginHasBeenSet() const
{
    return m_allowOriginHasBeenSet;
}

vector<string> CorsConfig::GetAllowMethods() const
{
    return m_allowMethods;
}

void CorsConfig::SetAllowMethods(const vector<string>& _allowMethods)
{
    m_allowMethods = _allowMethods;
    m_allowMethodsHasBeenSet = true;
}

bool CorsConfig::AllowMethodsHasBeenSet() const
{
    return m_allowMethodsHasBeenSet;
}

vector<string> CorsConfig::GetAllowHeaders() const
{
    return m_allowHeaders;
}

void CorsConfig::SetAllowHeaders(const vector<string>& _allowHeaders)
{
    m_allowHeaders = _allowHeaders;
    m_allowHeadersHasBeenSet = true;
}

bool CorsConfig::AllowHeadersHasBeenSet() const
{
    return m_allowHeadersHasBeenSet;
}

vector<string> CorsConfig::GetExposeHeaders() const
{
    return m_exposeHeaders;
}

void CorsConfig::SetExposeHeaders(const vector<string>& _exposeHeaders)
{
    m_exposeHeaders = _exposeHeaders;
    m_exposeHeadersHasBeenSet = true;
}

bool CorsConfig::ExposeHeadersHasBeenSet() const
{
    return m_exposeHeadersHasBeenSet;
}

string CorsConfig::GetAllowCredentials() const
{
    return m_allowCredentials;
}

void CorsConfig::SetAllowCredentials(const string& _allowCredentials)
{
    m_allowCredentials = _allowCredentials;
    m_allowCredentialsHasBeenSet = true;
}

bool CorsConfig::AllowCredentialsHasBeenSet() const
{
    return m_allowCredentialsHasBeenSet;
}

int64_t CorsConfig::GetMaxAge() const
{
    return m_maxAge;
}

void CorsConfig::SetMaxAge(const int64_t& _maxAge)
{
    m_maxAge = _maxAge;
    m_maxAgeHasBeenSet = true;
}

bool CorsConfig::MaxAgeHasBeenSet() const
{
    return m_maxAgeHasBeenSet;
}

