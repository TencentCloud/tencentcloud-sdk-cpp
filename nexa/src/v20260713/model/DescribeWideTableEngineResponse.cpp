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

#include <tencentcloud/nexa/v20260713/model/DescribeWideTableEngineResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

DescribeWideTableEngineResponse::DescribeWideTableEngineResponse() :
    m_enabledHasBeenSet(false),
    m_charsetHasBeenSet(false),
    m_vipHasBeenSet(false),
    m_vPortHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_kernelVersionHasBeenSet(false),
    m_cpuHasBeenSet(false),
    m_memoryHasBeenSet(false),
    m_nodeCountHasBeenSet(false),
    m_nodeItemsHasBeenSet(false),
    m_upstreamUnreachableHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_appIdHasBeenSet(false)
{
}

CoreInternalOutcome DescribeWideTableEngineResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Enabled") && !rsp["Enabled"].IsNull())
    {
        if (!rsp["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = rsp["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (rsp.HasMember("Charset") && !rsp["Charset"].IsNull())
    {
        if (!rsp["Charset"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Charset` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_charset = string(rsp["Charset"].GetString());
        m_charsetHasBeenSet = true;
    }

    if (rsp.HasMember("Vip") && !rsp["Vip"].IsNull())
    {
        if (!rsp["Vip"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Vip` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vip = string(rsp["Vip"].GetString());
        m_vipHasBeenSet = true;
    }

    if (rsp.HasMember("VPort") && !rsp["VPort"].IsNull())
    {
        if (!rsp["VPort"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VPort` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_vPort = rsp["VPort"].GetInt64();
        m_vPortHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("StorageType") && !rsp["StorageType"].IsNull())
    {
        if (!rsp["StorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `StorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageType = string(rsp["StorageType"].GetString());
        m_storageTypeHasBeenSet = true;
    }

    if (rsp.HasMember("CreateTime") && !rsp["CreateTime"].IsNull())
    {
        if (!rsp["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(rsp["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (rsp.HasMember("KernelVersion") && !rsp["KernelVersion"].IsNull())
    {
        if (!rsp["KernelVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KernelVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kernelVersion = string(rsp["KernelVersion"].GetString());
        m_kernelVersionHasBeenSet = true;
    }

    if (rsp.HasMember("Cpu") && !rsp["Cpu"].IsNull())
    {
        if (!rsp["Cpu"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Cpu` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cpu = rsp["Cpu"].GetInt64();
        m_cpuHasBeenSet = true;
    }

    if (rsp.HasMember("Memory") && !rsp["Memory"].IsNull())
    {
        if (!rsp["Memory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Memory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_memory = rsp["Memory"].GetInt64();
        m_memoryHasBeenSet = true;
    }

    if (rsp.HasMember("NodeCount") && !rsp["NodeCount"].IsNull())
    {
        if (!rsp["NodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nodeCount = rsp["NodeCount"].GetInt64();
        m_nodeCountHasBeenSet = true;
    }

    if (rsp.HasMember("NodeItems") && !rsp["NodeItems"].IsNull())
    {
        if (!rsp["NodeItems"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NodeItems` is not array type"));

        const rapidjson::Value &tmpValue = rsp["NodeItems"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            WideTableNodeInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_nodeItems.push_back(item);
        }
        m_nodeItemsHasBeenSet = true;
    }

    if (rsp.HasMember("UpstreamUnreachable") && !rsp["UpstreamUnreachable"].IsNull())
    {
        if (!rsp["UpstreamUnreachable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `UpstreamUnreachable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_upstreamUnreachable = rsp["UpstreamUnreachable"].GetBool();
        m_upstreamUnreachableHasBeenSet = true;
    }

    if (rsp.HasMember("InstanceId") && !rsp["InstanceId"].IsNull())
    {
        if (!rsp["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(rsp["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (rsp.HasMember("Region") && !rsp["Region"].IsNull())
    {
        if (!rsp["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(rsp["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (rsp.HasMember("AppId") && !rsp["AppId"].IsNull())
    {
        if (!rsp["AppId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AppId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_appId = rsp["AppId"].GetInt64();
        m_appIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeWideTableEngineResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_charsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Charset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_charset.c_str(), allocator).Move(), allocator);
    }

    if (m_vipHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Vip";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vip.c_str(), allocator).Move(), allocator);
    }

    if (m_vPortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VPort";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_vPort, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_kernelVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KernelVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kernelVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_cpuHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cpu";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cpu, allocator);
    }

    if (m_memoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Memory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_memory, allocator);
    }

    if (m_nodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nodeCount, allocator);
    }

    if (m_nodeItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_nodeItems.begin(); itr != m_nodeItems.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_upstreamUnreachableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpstreamUnreachable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_upstreamUnreachable, allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_appIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appId, allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


bool DescribeWideTableEngineResponse::GetEnabled() const
{
    return m_enabled;
}

bool DescribeWideTableEngineResponse::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

string DescribeWideTableEngineResponse::GetCharset() const
{
    return m_charset;
}

bool DescribeWideTableEngineResponse::CharsetHasBeenSet() const
{
    return m_charsetHasBeenSet;
}

string DescribeWideTableEngineResponse::GetVip() const
{
    return m_vip;
}

bool DescribeWideTableEngineResponse::VipHasBeenSet() const
{
    return m_vipHasBeenSet;
}

int64_t DescribeWideTableEngineResponse::GetVPort() const
{
    return m_vPort;
}

bool DescribeWideTableEngineResponse::VPortHasBeenSet() const
{
    return m_vPortHasBeenSet;
}

string DescribeWideTableEngineResponse::GetStatus() const
{
    return m_status;
}

bool DescribeWideTableEngineResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeWideTableEngineResponse::GetStorageType() const
{
    return m_storageType;
}

bool DescribeWideTableEngineResponse::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

string DescribeWideTableEngineResponse::GetCreateTime() const
{
    return m_createTime;
}

bool DescribeWideTableEngineResponse::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string DescribeWideTableEngineResponse::GetKernelVersion() const
{
    return m_kernelVersion;
}

bool DescribeWideTableEngineResponse::KernelVersionHasBeenSet() const
{
    return m_kernelVersionHasBeenSet;
}

int64_t DescribeWideTableEngineResponse::GetCpu() const
{
    return m_cpu;
}

bool DescribeWideTableEngineResponse::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

int64_t DescribeWideTableEngineResponse::GetMemory() const
{
    return m_memory;
}

bool DescribeWideTableEngineResponse::MemoryHasBeenSet() const
{
    return m_memoryHasBeenSet;
}

int64_t DescribeWideTableEngineResponse::GetNodeCount() const
{
    return m_nodeCount;
}

bool DescribeWideTableEngineResponse::NodeCountHasBeenSet() const
{
    return m_nodeCountHasBeenSet;
}

vector<WideTableNodeInfo> DescribeWideTableEngineResponse::GetNodeItems() const
{
    return m_nodeItems;
}

bool DescribeWideTableEngineResponse::NodeItemsHasBeenSet() const
{
    return m_nodeItemsHasBeenSet;
}

bool DescribeWideTableEngineResponse::GetUpstreamUnreachable() const
{
    return m_upstreamUnreachable;
}

bool DescribeWideTableEngineResponse::UpstreamUnreachableHasBeenSet() const
{
    return m_upstreamUnreachableHasBeenSet;
}

string DescribeWideTableEngineResponse::GetInstanceId() const
{
    return m_instanceId;
}

bool DescribeWideTableEngineResponse::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string DescribeWideTableEngineResponse::GetRegion() const
{
    return m_region;
}

bool DescribeWideTableEngineResponse::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

int64_t DescribeWideTableEngineResponse::GetAppId() const
{
    return m_appId;
}

bool DescribeWideTableEngineResponse::AppIdHasBeenSet() const
{
    return m_appIdHasBeenSet;
}


