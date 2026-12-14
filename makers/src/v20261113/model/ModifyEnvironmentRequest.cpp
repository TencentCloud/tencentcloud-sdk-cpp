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

#include <tencentcloud/makers/v20261113/model/ModifyEnvironmentRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

ModifyEnvironmentRequest::ModifyEnvironmentRequest() :
    m_zoneIdHasBeenSet(false),
    m_projectIdHasBeenSet(false),
    m_slugHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_branchesHasBeenSet(false),
    m_autoDeployHasBeenSet(false),
    m_envVarsHasBeenSet(false)
{
}

string ModifyEnvironmentRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_projectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_projectId.c_str(), allocator).Move(), allocator);
    }

    if (m_slugHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Slug";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_slug.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_branchesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Branches";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_branches.begin(); itr != m_branches.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_autoDeployHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoDeploy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_autoDeploy, allocator);
    }

    if (m_envVarsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnvVars";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_envVars.begin(); itr != m_envVars.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyEnvironmentRequest::GetZoneId() const
{
    return m_zoneId;
}

void ModifyEnvironmentRequest::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool ModifyEnvironmentRequest::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string ModifyEnvironmentRequest::GetProjectId() const
{
    return m_projectId;
}

void ModifyEnvironmentRequest::SetProjectId(const string& _projectId)
{
    m_projectId = _projectId;
    m_projectIdHasBeenSet = true;
}

bool ModifyEnvironmentRequest::ProjectIdHasBeenSet() const
{
    return m_projectIdHasBeenSet;
}

string ModifyEnvironmentRequest::GetSlug() const
{
    return m_slug;
}

void ModifyEnvironmentRequest::SetSlug(const string& _slug)
{
    m_slug = _slug;
    m_slugHasBeenSet = true;
}

bool ModifyEnvironmentRequest::SlugHasBeenSet() const
{
    return m_slugHasBeenSet;
}

string ModifyEnvironmentRequest::GetName() const
{
    return m_name;
}

void ModifyEnvironmentRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ModifyEnvironmentRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<string> ModifyEnvironmentRequest::GetBranches() const
{
    return m_branches;
}

void ModifyEnvironmentRequest::SetBranches(const vector<string>& _branches)
{
    m_branches = _branches;
    m_branchesHasBeenSet = true;
}

bool ModifyEnvironmentRequest::BranchesHasBeenSet() const
{
    return m_branchesHasBeenSet;
}

bool ModifyEnvironmentRequest::GetAutoDeploy() const
{
    return m_autoDeploy;
}

void ModifyEnvironmentRequest::SetAutoDeploy(const bool& _autoDeploy)
{
    m_autoDeploy = _autoDeploy;
    m_autoDeployHasBeenSet = true;
}

bool ModifyEnvironmentRequest::AutoDeployHasBeenSet() const
{
    return m_autoDeployHasBeenSet;
}

vector<EnvironmentVariableInput> ModifyEnvironmentRequest::GetEnvVars() const
{
    return m_envVars;
}

void ModifyEnvironmentRequest::SetEnvVars(const vector<EnvironmentVariableInput>& _envVars)
{
    m_envVars = _envVars;
    m_envVarsHasBeenSet = true;
}

bool ModifyEnvironmentRequest::EnvVarsHasBeenSet() const
{
    return m_envVarsHasBeenSet;
}


