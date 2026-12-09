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

#include <tencentcloud/ags/v20250920/model/StartSandboxInstanceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

StartSandboxInstanceRequest::StartSandboxInstanceRequest() :
    m_toolIdHasBeenSet(false),
    m_toolNameHasBeenSet(false),
    m_sourceInstanceIdHasBeenSet(false),
    m_snapshotIdHasBeenSet(false),
    m_timeoutHasBeenSet(false),
    m_clientTokenHasBeenSet(false),
    m_mountOptionsHasBeenSet(false),
    m_customConfigurationHasBeenSet(false),
    m_authModeHasBeenSet(false),
    m_metadataHasBeenSet(false),
    m_storageMountsHasBeenSet(false),
    m_startModeHasBeenSet(false),
    m_computerConfigurationHasBeenSet(false)
{
}

string StartSandboxInstanceRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_toolIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ToolId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_toolId.c_str(), allocator).Move(), allocator);
    }

    if (m_toolNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ToolName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_toolName.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceInstanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceInstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sourceInstanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_snapshotIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SnapshotId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_snapshotId.c_str(), allocator).Move(), allocator);
    }

    if (m_timeoutHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Timeout";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_timeout.c_str(), allocator).Move(), allocator);
    }

    if (m_clientTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientToken";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clientToken.c_str(), allocator).Move(), allocator);
    }

    if (m_mountOptionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MountOptions";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_mountOptions.begin(); itr != m_mountOptions.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_customConfigurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomConfiguration";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_customConfiguration.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_authModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_authMode.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Metadata";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metadata.begin(); itr != m_metadata.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_storageMountsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageMounts";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_storageMounts.begin(); itr != m_storageMounts.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_startModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startMode.c_str(), allocator).Move(), allocator);
    }

    if (m_computerConfigurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputerConfiguration";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_computerConfiguration.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string StartSandboxInstanceRequest::GetToolId() const
{
    return m_toolId;
}

void StartSandboxInstanceRequest::SetToolId(const string& _toolId)
{
    m_toolId = _toolId;
    m_toolIdHasBeenSet = true;
}

bool StartSandboxInstanceRequest::ToolIdHasBeenSet() const
{
    return m_toolIdHasBeenSet;
}

string StartSandboxInstanceRequest::GetToolName() const
{
    return m_toolName;
}

void StartSandboxInstanceRequest::SetToolName(const string& _toolName)
{
    m_toolName = _toolName;
    m_toolNameHasBeenSet = true;
}

bool StartSandboxInstanceRequest::ToolNameHasBeenSet() const
{
    return m_toolNameHasBeenSet;
}

string StartSandboxInstanceRequest::GetSourceInstanceId() const
{
    return m_sourceInstanceId;
}

void StartSandboxInstanceRequest::SetSourceInstanceId(const string& _sourceInstanceId)
{
    m_sourceInstanceId = _sourceInstanceId;
    m_sourceInstanceIdHasBeenSet = true;
}

bool StartSandboxInstanceRequest::SourceInstanceIdHasBeenSet() const
{
    return m_sourceInstanceIdHasBeenSet;
}

string StartSandboxInstanceRequest::GetSnapshotId() const
{
    return m_snapshotId;
}

void StartSandboxInstanceRequest::SetSnapshotId(const string& _snapshotId)
{
    m_snapshotId = _snapshotId;
    m_snapshotIdHasBeenSet = true;
}

bool StartSandboxInstanceRequest::SnapshotIdHasBeenSet() const
{
    return m_snapshotIdHasBeenSet;
}

string StartSandboxInstanceRequest::GetTimeout() const
{
    return m_timeout;
}

void StartSandboxInstanceRequest::SetTimeout(const string& _timeout)
{
    m_timeout = _timeout;
    m_timeoutHasBeenSet = true;
}

bool StartSandboxInstanceRequest::TimeoutHasBeenSet() const
{
    return m_timeoutHasBeenSet;
}

string StartSandboxInstanceRequest::GetClientToken() const
{
    return m_clientToken;
}

void StartSandboxInstanceRequest::SetClientToken(const string& _clientToken)
{
    m_clientToken = _clientToken;
    m_clientTokenHasBeenSet = true;
}

bool StartSandboxInstanceRequest::ClientTokenHasBeenSet() const
{
    return m_clientTokenHasBeenSet;
}

vector<MountOption> StartSandboxInstanceRequest::GetMountOptions() const
{
    return m_mountOptions;
}

void StartSandboxInstanceRequest::SetMountOptions(const vector<MountOption>& _mountOptions)
{
    m_mountOptions = _mountOptions;
    m_mountOptionsHasBeenSet = true;
}

bool StartSandboxInstanceRequest::MountOptionsHasBeenSet() const
{
    return m_mountOptionsHasBeenSet;
}

CustomConfiguration StartSandboxInstanceRequest::GetCustomConfiguration() const
{
    return m_customConfiguration;
}

void StartSandboxInstanceRequest::SetCustomConfiguration(const CustomConfiguration& _customConfiguration)
{
    m_customConfiguration = _customConfiguration;
    m_customConfigurationHasBeenSet = true;
}

bool StartSandboxInstanceRequest::CustomConfigurationHasBeenSet() const
{
    return m_customConfigurationHasBeenSet;
}

string StartSandboxInstanceRequest::GetAuthMode() const
{
    return m_authMode;
}

void StartSandboxInstanceRequest::SetAuthMode(const string& _authMode)
{
    m_authMode = _authMode;
    m_authModeHasBeenSet = true;
}

bool StartSandboxInstanceRequest::AuthModeHasBeenSet() const
{
    return m_authModeHasBeenSet;
}

vector<MetadataVar> StartSandboxInstanceRequest::GetMetadata() const
{
    return m_metadata;
}

void StartSandboxInstanceRequest::SetMetadata(const vector<MetadataVar>& _metadata)
{
    m_metadata = _metadata;
    m_metadataHasBeenSet = true;
}

bool StartSandboxInstanceRequest::MetadataHasBeenSet() const
{
    return m_metadataHasBeenSet;
}

vector<StorageMount> StartSandboxInstanceRequest::GetStorageMounts() const
{
    return m_storageMounts;
}

void StartSandboxInstanceRequest::SetStorageMounts(const vector<StorageMount>& _storageMounts)
{
    m_storageMounts = _storageMounts;
    m_storageMountsHasBeenSet = true;
}

bool StartSandboxInstanceRequest::StorageMountsHasBeenSet() const
{
    return m_storageMountsHasBeenSet;
}

string StartSandboxInstanceRequest::GetStartMode() const
{
    return m_startMode;
}

void StartSandboxInstanceRequest::SetStartMode(const string& _startMode)
{
    m_startMode = _startMode;
    m_startModeHasBeenSet = true;
}

bool StartSandboxInstanceRequest::StartModeHasBeenSet() const
{
    return m_startModeHasBeenSet;
}

ComputerConfiguration StartSandboxInstanceRequest::GetComputerConfiguration() const
{
    return m_computerConfiguration;
}

void StartSandboxInstanceRequest::SetComputerConfiguration(const ComputerConfiguration& _computerConfiguration)
{
    m_computerConfiguration = _computerConfiguration;
    m_computerConfigurationHasBeenSet = true;
}

bool StartSandboxInstanceRequest::ComputerConfigurationHasBeenSet() const
{
    return m_computerConfigurationHasBeenSet;
}


