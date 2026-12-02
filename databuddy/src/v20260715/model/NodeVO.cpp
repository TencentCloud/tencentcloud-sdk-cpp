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

#include <tencentcloud/databuddy/v20260715/model/NodeVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

NodeVO::NodeVO() :
    m_nodeIdHasBeenSet(false),
    m_nodeTypeHasBeenSet(false),
    m_positionHasBeenSet(false),
    m_nodeDataHasBeenSet(false)
{
}

CoreInternalOutcome NodeVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NodeId") && !value["NodeId"].IsNull())
    {
        if (!value["NodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeVO.NodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeId = string(value["NodeId"].GetString());
        m_nodeIdHasBeenSet = true;
    }

    if (value.HasMember("NodeType") && !value["NodeType"].IsNull())
    {
        if (!value["NodeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeVO.NodeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeType = string(value["NodeType"].GetString());
        m_nodeTypeHasBeenSet = true;
    }

    if (value.HasMember("Position") && !value["Position"].IsNull())
    {
        if (!value["Position"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeVO.Position` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_position = string(value["Position"].GetString());
        m_positionHasBeenSet = true;
    }

    if (value.HasMember("NodeData") && !value["NodeData"].IsNull())
    {
        if (!value["NodeData"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `NodeVO.NodeData` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_nodeData.Deserialize(value["NodeData"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_nodeDataHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NodeVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeType.c_str(), allocator).Move(), allocator);
    }

    if (m_positionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Position";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_position.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeDataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeData";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_nodeData.ToJsonObject(value[key.c_str()], allocator);
    }

}


string NodeVO::GetNodeId() const
{
    return m_nodeId;
}

void NodeVO::SetNodeId(const string& _nodeId)
{
    m_nodeId = _nodeId;
    m_nodeIdHasBeenSet = true;
}

bool NodeVO::NodeIdHasBeenSet() const
{
    return m_nodeIdHasBeenSet;
}

string NodeVO::GetNodeType() const
{
    return m_nodeType;
}

void NodeVO::SetNodeType(const string& _nodeType)
{
    m_nodeType = _nodeType;
    m_nodeTypeHasBeenSet = true;
}

bool NodeVO::NodeTypeHasBeenSet() const
{
    return m_nodeTypeHasBeenSet;
}

string NodeVO::GetPosition() const
{
    return m_position;
}

void NodeVO::SetPosition(const string& _position)
{
    m_position = _position;
    m_positionHasBeenSet = true;
}

bool NodeVO::PositionHasBeenSet() const
{
    return m_positionHasBeenSet;
}

NodeDataVO NodeVO::GetNodeData() const
{
    return m_nodeData;
}

void NodeVO::SetNodeData(const NodeDataVO& _nodeData)
{
    m_nodeData = _nodeData;
    m_nodeDataHasBeenSet = true;
}

bool NodeVO::NodeDataHasBeenSet() const
{
    return m_nodeDataHasBeenSet;
}

