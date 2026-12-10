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

#include <tencentcloud/nexa/v20260713/model/WideTableNodeInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

WideTableNodeInfo::WideTableNodeInfo() :
    m_nodeNameHasBeenSet(false),
    m_ipHasBeenSet(false),
    m_nodeStatusHasBeenSet(false),
    m_dataDiskHasBeenSet(false),
    m_logDiskHasBeenSet(false),
    m_nodeIdHasBeenSet(false)
{
}

CoreInternalOutcome WideTableNodeInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NodeName") && !value["NodeName"].IsNull())
    {
        if (!value["NodeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WideTableNodeInfo.NodeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeName = string(value["NodeName"].GetString());
        m_nodeNameHasBeenSet = true;
    }

    if (value.HasMember("Ip") && !value["Ip"].IsNull())
    {
        if (!value["Ip"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WideTableNodeInfo.Ip` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ip = string(value["Ip"].GetString());
        m_ipHasBeenSet = true;
    }

    if (value.HasMember("NodeStatus") && !value["NodeStatus"].IsNull())
    {
        if (!value["NodeStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WideTableNodeInfo.NodeStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeStatus = string(value["NodeStatus"].GetString());
        m_nodeStatusHasBeenSet = true;
    }

    if (value.HasMember("DataDisk") && !value["DataDisk"].IsNull())
    {
        if (!value["DataDisk"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WideTableNodeInfo.DataDisk` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_dataDisk = value["DataDisk"].GetInt64();
        m_dataDiskHasBeenSet = true;
    }

    if (value.HasMember("LogDisk") && !value["LogDisk"].IsNull())
    {
        if (!value["LogDisk"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WideTableNodeInfo.LogDisk` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logDisk = value["LogDisk"].GetInt64();
        m_logDiskHasBeenSet = true;
    }

    if (value.HasMember("NodeId") && !value["NodeId"].IsNull())
    {
        if (!value["NodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WideTableNodeInfo.NodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeId = string(value["NodeId"].GetString());
        m_nodeIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void WideTableNodeInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nodeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeName.c_str(), allocator).Move(), allocator);
    }

    if (m_ipHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ip";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ip.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_dataDiskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataDisk";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_dataDisk, allocator);
    }

    if (m_logDiskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogDisk";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logDisk, allocator);
    }

    if (m_nodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeId.c_str(), allocator).Move(), allocator);
    }

}


string WideTableNodeInfo::GetNodeName() const
{
    return m_nodeName;
}

void WideTableNodeInfo::SetNodeName(const string& _nodeName)
{
    m_nodeName = _nodeName;
    m_nodeNameHasBeenSet = true;
}

bool WideTableNodeInfo::NodeNameHasBeenSet() const
{
    return m_nodeNameHasBeenSet;
}

string WideTableNodeInfo::GetIp() const
{
    return m_ip;
}

void WideTableNodeInfo::SetIp(const string& _ip)
{
    m_ip = _ip;
    m_ipHasBeenSet = true;
}

bool WideTableNodeInfo::IpHasBeenSet() const
{
    return m_ipHasBeenSet;
}

string WideTableNodeInfo::GetNodeStatus() const
{
    return m_nodeStatus;
}

void WideTableNodeInfo::SetNodeStatus(const string& _nodeStatus)
{
    m_nodeStatus = _nodeStatus;
    m_nodeStatusHasBeenSet = true;
}

bool WideTableNodeInfo::NodeStatusHasBeenSet() const
{
    return m_nodeStatusHasBeenSet;
}

int64_t WideTableNodeInfo::GetDataDisk() const
{
    return m_dataDisk;
}

void WideTableNodeInfo::SetDataDisk(const int64_t& _dataDisk)
{
    m_dataDisk = _dataDisk;
    m_dataDiskHasBeenSet = true;
}

bool WideTableNodeInfo::DataDiskHasBeenSet() const
{
    return m_dataDiskHasBeenSet;
}

int64_t WideTableNodeInfo::GetLogDisk() const
{
    return m_logDisk;
}

void WideTableNodeInfo::SetLogDisk(const int64_t& _logDisk)
{
    m_logDisk = _logDisk;
    m_logDiskHasBeenSet = true;
}

bool WideTableNodeInfo::LogDiskHasBeenSet() const
{
    return m_logDiskHasBeenSet;
}

string WideTableNodeInfo::GetNodeId() const
{
    return m_nodeId;
}

void WideTableNodeInfo::SetNodeId(const string& _nodeId)
{
    m_nodeId = _nodeId;
    m_nodeIdHasBeenSet = true;
}

bool WideTableNodeInfo::NodeIdHasBeenSet() const
{
    return m_nodeIdHasBeenSet;
}

