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

#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSkill.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

SessionConfigSkill::SessionConfigSkill() :
    m_typeHasBeenSet(false),
    m_idHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_authEnterpriseIdHasBeenSet(false)
{
}

CoreInternalOutcome SessionConfigSkill::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigSkill.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigSkill.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigSkill.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("AuthEnterpriseId") && !value["AuthEnterpriseId"].IsNull())
    {
        if (!value["AuthEnterpriseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigSkill.AuthEnterpriseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_authEnterpriseId = string(value["AuthEnterpriseId"].GetString());
        m_authEnterpriseIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SessionConfigSkill::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_authEnterpriseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthEnterpriseId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_authEnterpriseId.c_str(), allocator).Move(), allocator);
    }

}


string SessionConfigSkill::GetType() const
{
    return m_type;
}

void SessionConfigSkill::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool SessionConfigSkill::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string SessionConfigSkill::GetId() const
{
    return m_id;
}

void SessionConfigSkill::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool SessionConfigSkill::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string SessionConfigSkill::GetVersion() const
{
    return m_version;
}

void SessionConfigSkill::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool SessionConfigSkill::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string SessionConfigSkill::GetAuthEnterpriseId() const
{
    return m_authEnterpriseId;
}

void SessionConfigSkill::SetAuthEnterpriseId(const string& _authEnterpriseId)
{
    m_authEnterpriseId = _authEnterpriseId;
    m_authEnterpriseIdHasBeenSet = true;
}

bool SessionConfigSkill::AuthEnterpriseIdHasBeenSet() const
{
    return m_authEnterpriseIdHasBeenSet;
}

