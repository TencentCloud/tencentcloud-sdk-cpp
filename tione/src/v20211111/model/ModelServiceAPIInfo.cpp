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

#include <tencentcloud/tione/v20211111/model/ModelServiceAPIInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModelServiceAPIInfo::ModelServiceAPIInfo() :
    m_serviceGroupIdHasBeenSet(false),
    m_serviceGroupNameHasBeenSet(false),
    m_serviceIdHasBeenSet(false),
    m_serviceVersionHasBeenSet(false),
    m_uRLPrefixHasBeenSet(false),
    m_pathSuffixHasBeenSet(false),
    m_authTokenHasBeenSet(false)
{
}

CoreInternalOutcome ModelServiceAPIInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ServiceGroupId") && !value["ServiceGroupId"].IsNull())
    {
        if (!value["ServiceGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.ServiceGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceGroupId = string(value["ServiceGroupId"].GetString());
        m_serviceGroupIdHasBeenSet = true;
    }

    if (value.HasMember("ServiceGroupName") && !value["ServiceGroupName"].IsNull())
    {
        if (!value["ServiceGroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.ServiceGroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceGroupName = string(value["ServiceGroupName"].GetString());
        m_serviceGroupNameHasBeenSet = true;
    }

    if (value.HasMember("ServiceId") && !value["ServiceId"].IsNull())
    {
        if (!value["ServiceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.ServiceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceId = string(value["ServiceId"].GetString());
        m_serviceIdHasBeenSet = true;
    }

    if (value.HasMember("ServiceVersion") && !value["ServiceVersion"].IsNull())
    {
        if (!value["ServiceVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.ServiceVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceVersion = string(value["ServiceVersion"].GetString());
        m_serviceVersionHasBeenSet = true;
    }

    if (value.HasMember("URLPrefix") && !value["URLPrefix"].IsNull())
    {
        if (!value["URLPrefix"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.URLPrefix` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uRLPrefix = string(value["URLPrefix"].GetString());
        m_uRLPrefixHasBeenSet = true;
    }

    if (value.HasMember("PathSuffix") && !value["PathSuffix"].IsNull())
    {
        if (!value["PathSuffix"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.PathSuffix` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pathSuffix = string(value["PathSuffix"].GetString());
        m_pathSuffixHasBeenSet = true;
    }

    if (value.HasMember("AuthToken") && !value["AuthToken"].IsNull())
    {
        if (!value["AuthToken"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelServiceAPIInfo.AuthToken` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_authToken = string(value["AuthToken"].GetString());
        m_authTokenHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelServiceAPIInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_serviceGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceGroupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceGroupName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceGroupName.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceId.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_uRLPrefixHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "URLPrefix";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uRLPrefix.c_str(), allocator).Move(), allocator);
    }

    if (m_pathSuffixHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PathSuffix";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pathSuffix.c_str(), allocator).Move(), allocator);
    }

    if (m_authTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthToken";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_authToken.c_str(), allocator).Move(), allocator);
    }

}


string ModelServiceAPIInfo::GetServiceGroupId() const
{
    return m_serviceGroupId;
}

void ModelServiceAPIInfo::SetServiceGroupId(const string& _serviceGroupId)
{
    m_serviceGroupId = _serviceGroupId;
    m_serviceGroupIdHasBeenSet = true;
}

bool ModelServiceAPIInfo::ServiceGroupIdHasBeenSet() const
{
    return m_serviceGroupIdHasBeenSet;
}

string ModelServiceAPIInfo::GetServiceGroupName() const
{
    return m_serviceGroupName;
}

void ModelServiceAPIInfo::SetServiceGroupName(const string& _serviceGroupName)
{
    m_serviceGroupName = _serviceGroupName;
    m_serviceGroupNameHasBeenSet = true;
}

bool ModelServiceAPIInfo::ServiceGroupNameHasBeenSet() const
{
    return m_serviceGroupNameHasBeenSet;
}

string ModelServiceAPIInfo::GetServiceId() const
{
    return m_serviceId;
}

void ModelServiceAPIInfo::SetServiceId(const string& _serviceId)
{
    m_serviceId = _serviceId;
    m_serviceIdHasBeenSet = true;
}

bool ModelServiceAPIInfo::ServiceIdHasBeenSet() const
{
    return m_serviceIdHasBeenSet;
}

string ModelServiceAPIInfo::GetServiceVersion() const
{
    return m_serviceVersion;
}

void ModelServiceAPIInfo::SetServiceVersion(const string& _serviceVersion)
{
    m_serviceVersion = _serviceVersion;
    m_serviceVersionHasBeenSet = true;
}

bool ModelServiceAPIInfo::ServiceVersionHasBeenSet() const
{
    return m_serviceVersionHasBeenSet;
}

string ModelServiceAPIInfo::GetURLPrefix() const
{
    return m_uRLPrefix;
}

void ModelServiceAPIInfo::SetURLPrefix(const string& _uRLPrefix)
{
    m_uRLPrefix = _uRLPrefix;
    m_uRLPrefixHasBeenSet = true;
}

bool ModelServiceAPIInfo::URLPrefixHasBeenSet() const
{
    return m_uRLPrefixHasBeenSet;
}

string ModelServiceAPIInfo::GetPathSuffix() const
{
    return m_pathSuffix;
}

void ModelServiceAPIInfo::SetPathSuffix(const string& _pathSuffix)
{
    m_pathSuffix = _pathSuffix;
    m_pathSuffixHasBeenSet = true;
}

bool ModelServiceAPIInfo::PathSuffixHasBeenSet() const
{
    return m_pathSuffixHasBeenSet;
}

string ModelServiceAPIInfo::GetAuthToken() const
{
    return m_authToken;
}

void ModelServiceAPIInfo::SetAuthToken(const string& _authToken)
{
    m_authToken = _authToken;
    m_authTokenHasBeenSet = true;
}

bool ModelServiceAPIInfo::AuthTokenHasBeenSet() const
{
    return m_authTokenHasBeenSet;
}

