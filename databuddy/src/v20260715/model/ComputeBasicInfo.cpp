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

#include <tencentcloud/databuddy/v20260715/model/ComputeBasicInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ComputeBasicInfo::ComputeBasicInfo() :
    m_clusterTypeHasBeenSet(false),
    m_engineIdHasBeenSet(false),
    m_execAvailableStatusHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_resourceNameHasBeenSet(false),
    m_resourceStatusHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_flinkSQLStatusHasBeenSet(false),
    m_computeResourceIdHasBeenSet(false),
    m_billTypeHasBeenSet(false)
{
}

CoreInternalOutcome ComputeBasicInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ClusterType") && !value["ClusterType"].IsNull())
    {
        if (!value["ClusterType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ClusterType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterType = string(value["ClusterType"].GetString());
        m_clusterTypeHasBeenSet = true;
    }

    if (value.HasMember("EngineId") && !value["EngineId"].IsNull())
    {
        if (!value["EngineId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.EngineId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_engineId = string(value["EngineId"].GetString());
        m_engineIdHasBeenSet = true;
    }

    if (value.HasMember("ExecAvailableStatus") && !value["ExecAvailableStatus"].IsNull())
    {
        if (!value["ExecAvailableStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ExecAvailableStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_execAvailableStatus = value["ExecAvailableStatus"].GetInt64();
        m_execAvailableStatusHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("ResourceName") && !value["ResourceName"].IsNull())
    {
        if (!value["ResourceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ResourceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceName = string(value["ResourceName"].GetString());
        m_resourceNameHasBeenSet = true;
    }

    if (value.HasMember("ResourceStatus") && !value["ResourceStatus"].IsNull())
    {
        if (!value["ResourceStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ResourceStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_resourceStatus = value["ResourceStatus"].GetInt64();
        m_resourceStatusHasBeenSet = true;
    }

    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ResourceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = value["ResourceType"].GetInt64();
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("FlinkSQLStatus") && !value["FlinkSQLStatus"].IsNull())
    {
        if (!value["FlinkSQLStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.FlinkSQLStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_flinkSQLStatus = value["FlinkSQLStatus"].GetInt64();
        m_flinkSQLStatusHasBeenSet = true;
    }

    if (value.HasMember("ComputeResourceId") && !value["ComputeResourceId"].IsNull())
    {
        if (!value["ComputeResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.ComputeResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_computeResourceId = string(value["ComputeResourceId"].GetString());
        m_computeResourceIdHasBeenSet = true;
    }

    if (value.HasMember("BillType") && !value["BillType"].IsNull())
    {
        if (!value["BillType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeBasicInfo.BillType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_billType = string(value["BillType"].GetString());
        m_billTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComputeBasicInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_clusterTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterType.c_str(), allocator).Move(), allocator);
    }

    if (m_engineIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EngineId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_engineId.c_str(), allocator).Move(), allocator);
    }

    if (m_execAvailableStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecAvailableStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_execAvailableStatus, allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceName.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_resourceStatus, allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_resourceType, allocator);
    }

    if (m_flinkSQLStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FlinkSQLStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_flinkSQLStatus, allocator);
    }

    if (m_computeResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputeResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_computeResourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_billTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_billType.c_str(), allocator).Move(), allocator);
    }

}


string ComputeBasicInfo::GetClusterType() const
{
    return m_clusterType;
}

void ComputeBasicInfo::SetClusterType(const string& _clusterType)
{
    m_clusterType = _clusterType;
    m_clusterTypeHasBeenSet = true;
}

bool ComputeBasicInfo::ClusterTypeHasBeenSet() const
{
    return m_clusterTypeHasBeenSet;
}

string ComputeBasicInfo::GetEngineId() const
{
    return m_engineId;
}

void ComputeBasicInfo::SetEngineId(const string& _engineId)
{
    m_engineId = _engineId;
    m_engineIdHasBeenSet = true;
}

bool ComputeBasicInfo::EngineIdHasBeenSet() const
{
    return m_engineIdHasBeenSet;
}

int64_t ComputeBasicInfo::GetExecAvailableStatus() const
{
    return m_execAvailableStatus;
}

void ComputeBasicInfo::SetExecAvailableStatus(const int64_t& _execAvailableStatus)
{
    m_execAvailableStatus = _execAvailableStatus;
    m_execAvailableStatusHasBeenSet = true;
}

bool ComputeBasicInfo::ExecAvailableStatusHasBeenSet() const
{
    return m_execAvailableStatusHasBeenSet;
}

string ComputeBasicInfo::GetResourceId() const
{
    return m_resourceId;
}

void ComputeBasicInfo::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool ComputeBasicInfo::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string ComputeBasicInfo::GetResourceName() const
{
    return m_resourceName;
}

void ComputeBasicInfo::SetResourceName(const string& _resourceName)
{
    m_resourceName = _resourceName;
    m_resourceNameHasBeenSet = true;
}

bool ComputeBasicInfo::ResourceNameHasBeenSet() const
{
    return m_resourceNameHasBeenSet;
}

int64_t ComputeBasicInfo::GetResourceStatus() const
{
    return m_resourceStatus;
}

void ComputeBasicInfo::SetResourceStatus(const int64_t& _resourceStatus)
{
    m_resourceStatus = _resourceStatus;
    m_resourceStatusHasBeenSet = true;
}

bool ComputeBasicInfo::ResourceStatusHasBeenSet() const
{
    return m_resourceStatusHasBeenSet;
}

int64_t ComputeBasicInfo::GetResourceType() const
{
    return m_resourceType;
}

void ComputeBasicInfo::SetResourceType(const int64_t& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool ComputeBasicInfo::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

int64_t ComputeBasicInfo::GetFlinkSQLStatus() const
{
    return m_flinkSQLStatus;
}

void ComputeBasicInfo::SetFlinkSQLStatus(const int64_t& _flinkSQLStatus)
{
    m_flinkSQLStatus = _flinkSQLStatus;
    m_flinkSQLStatusHasBeenSet = true;
}

bool ComputeBasicInfo::FlinkSQLStatusHasBeenSet() const
{
    return m_flinkSQLStatusHasBeenSet;
}

string ComputeBasicInfo::GetComputeResourceId() const
{
    return m_computeResourceId;
}

void ComputeBasicInfo::SetComputeResourceId(const string& _computeResourceId)
{
    m_computeResourceId = _computeResourceId;
    m_computeResourceIdHasBeenSet = true;
}

bool ComputeBasicInfo::ComputeResourceIdHasBeenSet() const
{
    return m_computeResourceIdHasBeenSet;
}

string ComputeBasicInfo::GetBillType() const
{
    return m_billType;
}

void ComputeBasicInfo::SetBillType(const string& _billType)
{
    m_billType = _billType;
    m_billTypeHasBeenSet = true;
}

bool ComputeBasicInfo::BillTypeHasBeenSet() const
{
    return m_billTypeHasBeenSet;
}

