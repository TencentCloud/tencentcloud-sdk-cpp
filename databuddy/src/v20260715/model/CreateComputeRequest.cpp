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

#include <tencentcloud/databuddy/v20260715/model/CreateComputeRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateComputeRequest::CreateComputeRequest() :
    m_workspaceIdHasBeenSet(false),
    m_resourceNameHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_billTypeHasBeenSet(false),
    m_configHasBeenSet(false),
    m_createTypeHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_engineIdHasBeenSet(false),
    m_engineVersionHasBeenSet(false),
    m_payInfoHasBeenSet(false)
{
}

string CreateComputeRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceName.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_resourceType, allocator);
    }

    if (m_billTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_billType.c_str(), allocator).Move(), allocator);
    }

    if (m_configHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Config";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_config.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_createTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_createType, allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_engineIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EngineId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_engineId.c_str(), allocator).Move(), allocator);
    }

    if (m_engineVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EngineVersion";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_engineVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_payInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayInfo";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_payInfo.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateComputeRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void CreateComputeRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool CreateComputeRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

string CreateComputeRequest::GetResourceName() const
{
    return m_resourceName;
}

void CreateComputeRequest::SetResourceName(const string& _resourceName)
{
    m_resourceName = _resourceName;
    m_resourceNameHasBeenSet = true;
}

bool CreateComputeRequest::ResourceNameHasBeenSet() const
{
    return m_resourceNameHasBeenSet;
}

int64_t CreateComputeRequest::GetResourceType() const
{
    return m_resourceType;
}

void CreateComputeRequest::SetResourceType(const int64_t& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool CreateComputeRequest::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string CreateComputeRequest::GetBillType() const
{
    return m_billType;
}

void CreateComputeRequest::SetBillType(const string& _billType)
{
    m_billType = _billType;
    m_billTypeHasBeenSet = true;
}

bool CreateComputeRequest::BillTypeHasBeenSet() const
{
    return m_billTypeHasBeenSet;
}

ComputeConfig CreateComputeRequest::GetConfig() const
{
    return m_config;
}

void CreateComputeRequest::SetConfig(const ComputeConfig& _config)
{
    m_config = _config;
    m_configHasBeenSet = true;
}

bool CreateComputeRequest::ConfigHasBeenSet() const
{
    return m_configHasBeenSet;
}

int64_t CreateComputeRequest::GetCreateType() const
{
    return m_createType;
}

void CreateComputeRequest::SetCreateType(const int64_t& _createType)
{
    m_createType = _createType;
    m_createTypeHasBeenSet = true;
}

bool CreateComputeRequest::CreateTypeHasBeenSet() const
{
    return m_createTypeHasBeenSet;
}

string CreateComputeRequest::GetDescription() const
{
    return m_description;
}

void CreateComputeRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateComputeRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string CreateComputeRequest::GetEngineId() const
{
    return m_engineId;
}

void CreateComputeRequest::SetEngineId(const string& _engineId)
{
    m_engineId = _engineId;
    m_engineIdHasBeenSet = true;
}

bool CreateComputeRequest::EngineIdHasBeenSet() const
{
    return m_engineIdHasBeenSet;
}

string CreateComputeRequest::GetEngineVersion() const
{
    return m_engineVersion;
}

void CreateComputeRequest::SetEngineVersion(const string& _engineVersion)
{
    m_engineVersion = _engineVersion;
    m_engineVersionHasBeenSet = true;
}

bool CreateComputeRequest::EngineVersionHasBeenSet() const
{
    return m_engineVersionHasBeenSet;
}

PayInfoOpenAPI CreateComputeRequest::GetPayInfo() const
{
    return m_payInfo;
}

void CreateComputeRequest::SetPayInfo(const PayInfoOpenAPI& _payInfo)
{
    m_payInfo = _payInfo;
    m_payInfoHasBeenSet = true;
}

bool CreateComputeRequest::PayInfoHasBeenSet() const
{
    return m_payInfoHasBeenSet;
}


