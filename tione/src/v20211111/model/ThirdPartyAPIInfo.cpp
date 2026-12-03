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

#include <tencentcloud/tione/v20211111/model/ThirdPartyAPIInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ThirdPartyAPIInfo::ThirdPartyAPIInfo() :
    m_uRLHasBeenSet(false),
    m_authorizationHTTPHeaderHasBeenSet(false),
    m_pathSuffixHasBeenSet(false)
{
}

CoreInternalOutcome ThirdPartyAPIInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("URL") && !value["URL"].IsNull())
    {
        if (!value["URL"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ThirdPartyAPIInfo.URL` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uRL = string(value["URL"].GetString());
        m_uRLHasBeenSet = true;
    }

    if (value.HasMember("AuthorizationHTTPHeader") && !value["AuthorizationHTTPHeader"].IsNull())
    {
        if (!value["AuthorizationHTTPHeader"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ThirdPartyAPIInfo.AuthorizationHTTPHeader` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_authorizationHTTPHeader.Deserialize(value["AuthorizationHTTPHeader"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_authorizationHTTPHeaderHasBeenSet = true;
    }

    if (value.HasMember("PathSuffix") && !value["PathSuffix"].IsNull())
    {
        if (!value["PathSuffix"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ThirdPartyAPIInfo.PathSuffix` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pathSuffix = string(value["PathSuffix"].GetString());
        m_pathSuffixHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ThirdPartyAPIInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_uRLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "URL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uRL.c_str(), allocator).Move(), allocator);
    }

    if (m_authorizationHTTPHeaderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizationHTTPHeader";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_authorizationHTTPHeader.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_pathSuffixHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PathSuffix";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pathSuffix.c_str(), allocator).Move(), allocator);
    }

}


string ThirdPartyAPIInfo::GetURL() const
{
    return m_uRL;
}

void ThirdPartyAPIInfo::SetURL(const string& _uRL)
{
    m_uRL = _uRL;
    m_uRLHasBeenSet = true;
}

bool ThirdPartyAPIInfo::URLHasBeenSet() const
{
    return m_uRLHasBeenSet;
}

AuthorizationHTTPHeader ThirdPartyAPIInfo::GetAuthorizationHTTPHeader() const
{
    return m_authorizationHTTPHeader;
}

void ThirdPartyAPIInfo::SetAuthorizationHTTPHeader(const AuthorizationHTTPHeader& _authorizationHTTPHeader)
{
    m_authorizationHTTPHeader = _authorizationHTTPHeader;
    m_authorizationHTTPHeaderHasBeenSet = true;
}

bool ThirdPartyAPIInfo::AuthorizationHTTPHeaderHasBeenSet() const
{
    return m_authorizationHTTPHeaderHasBeenSet;
}

string ThirdPartyAPIInfo::GetPathSuffix() const
{
    return m_pathSuffix;
}

void ThirdPartyAPIInfo::SetPathSuffix(const string& _pathSuffix)
{
    m_pathSuffix = _pathSuffix;
    m_pathSuffixHasBeenSet = true;
}

bool ThirdPartyAPIInfo::PathSuffixHasBeenSet() const
{
    return m_pathSuffixHasBeenSet;
}

