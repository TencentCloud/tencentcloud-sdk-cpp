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

#include <tencentcloud/databuddy/v20260715/model/NodeTreeVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

NodeTreeVO::NodeTreeVO() :
    m_nodeListHasBeenSet(false),
    m_edgeListHasBeenSet(false)
{
}

CoreInternalOutcome NodeTreeVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NodeList") && !value["NodeList"].IsNull())
    {
        if (!value["NodeList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NodeTreeVO.NodeList` is not array type"));

        const rapidjson::Value &tmpValue = value["NodeList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            NodeVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_nodeList.push_back(item);
        }
        m_nodeListHasBeenSet = true;
    }

    if (value.HasMember("EdgeList") && !value["EdgeList"].IsNull())
    {
        if (!value["EdgeList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NodeTreeVO.EdgeList` is not array type"));

        const rapidjson::Value &tmpValue = value["EdgeList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EdgeVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_edgeList.push_back(item);
        }
        m_edgeListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NodeTreeVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nodeListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_nodeList.begin(); itr != m_nodeList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_edgeListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EdgeList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_edgeList.begin(); itr != m_edgeList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<NodeVO> NodeTreeVO::GetNodeList() const
{
    return m_nodeList;
}

void NodeTreeVO::SetNodeList(const vector<NodeVO>& _nodeList)
{
    m_nodeList = _nodeList;
    m_nodeListHasBeenSet = true;
}

bool NodeTreeVO::NodeListHasBeenSet() const
{
    return m_nodeListHasBeenSet;
}

vector<EdgeVO> NodeTreeVO::GetEdgeList() const
{
    return m_edgeList;
}

void NodeTreeVO::SetEdgeList(const vector<EdgeVO>& _edgeList)
{
    m_edgeList = _edgeList;
    m_edgeListHasBeenSet = true;
}

bool NodeTreeVO::EdgeListHasBeenSet() const
{
    return m_edgeListHasBeenSet;
}

