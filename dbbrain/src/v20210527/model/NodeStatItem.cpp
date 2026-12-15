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

#include <tencentcloud/dbbrain/v20210527/model/NodeStatItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

NodeStatItem::NodeStatItem() :
    m_nodeIdHasBeenSet(false),
    m_countHasBeenSet(false),
    m_runningHasBeenSet(false)
{
}

CoreInternalOutcome NodeStatItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NodeId") && !value["NodeId"].IsNull())
    {
        if (!value["NodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeStatItem.NodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeId = string(value["NodeId"].GetString());
        m_nodeIdHasBeenSet = true;
    }

    if (value.HasMember("Count") && !value["Count"].IsNull())
    {
        if (!value["Count"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NodeStatItem.Count` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_count = value["Count"].GetInt64();
        m_countHasBeenSet = true;
    }

    if (value.HasMember("Running") && !value["Running"].IsNull())
    {
        if (!value["Running"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NodeStatItem.Running` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_running = value["Running"].GetInt64();
        m_runningHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NodeStatItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_countHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Count";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_count, allocator);
    }

    if (m_runningHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Running";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_running, allocator);
    }

}


string NodeStatItem::GetNodeId() const
{
    return m_nodeId;
}

void NodeStatItem::SetNodeId(const string& _nodeId)
{
    m_nodeId = _nodeId;
    m_nodeIdHasBeenSet = true;
}

bool NodeStatItem::NodeIdHasBeenSet() const
{
    return m_nodeIdHasBeenSet;
}

int64_t NodeStatItem::GetCount() const
{
    return m_count;
}

void NodeStatItem::SetCount(const int64_t& _count)
{
    m_count = _count;
    m_countHasBeenSet = true;
}

bool NodeStatItem::CountHasBeenSet() const
{
    return m_countHasBeenSet;
}

int64_t NodeStatItem::GetRunning() const
{
    return m_running;
}

void NodeStatItem::SetRunning(const int64_t& _running)
{
    m_running = _running;
    m_runningHasBeenSet = true;
}

bool NodeStatItem::RunningHasBeenSet() const
{
    return m_runningHasBeenSet;
}

