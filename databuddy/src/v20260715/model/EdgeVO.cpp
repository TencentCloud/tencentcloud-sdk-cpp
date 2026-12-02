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

#include <tencentcloud/databuddy/v20260715/model/EdgeVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

EdgeVO::EdgeVO() :
    m_edgeIdHasBeenSet(false),
    m_sourceNodeIdHasBeenSet(false),
    m_sourceHandleHasBeenSet(false),
    m_targetNodeIdHasBeenSet(false),
    m_targetHandleHasBeenSet(false),
    m_edgeRelationListHasBeenSet(false),
    m_edgeTypeHasBeenSet(false),
    m_joinNameHasBeenSet(false),
    m_joinDescriptionHasBeenSet(false)
{
}

CoreInternalOutcome EdgeVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EdgeId") && !value["EdgeId"].IsNull())
    {
        if (!value["EdgeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.EdgeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_edgeId = string(value["EdgeId"].GetString());
        m_edgeIdHasBeenSet = true;
    }

    if (value.HasMember("SourceNodeId") && !value["SourceNodeId"].IsNull())
    {
        if (!value["SourceNodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.SourceNodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceNodeId = string(value["SourceNodeId"].GetString());
        m_sourceNodeIdHasBeenSet = true;
    }

    if (value.HasMember("SourceHandle") && !value["SourceHandle"].IsNull())
    {
        if (!value["SourceHandle"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.SourceHandle` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceHandle = string(value["SourceHandle"].GetString());
        m_sourceHandleHasBeenSet = true;
    }

    if (value.HasMember("TargetNodeId") && !value["TargetNodeId"].IsNull())
    {
        if (!value["TargetNodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.TargetNodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_targetNodeId = string(value["TargetNodeId"].GetString());
        m_targetNodeIdHasBeenSet = true;
    }

    if (value.HasMember("TargetHandle") && !value["TargetHandle"].IsNull())
    {
        if (!value["TargetHandle"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.TargetHandle` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_targetHandle = string(value["TargetHandle"].GetString());
        m_targetHandleHasBeenSet = true;
    }

    if (value.HasMember("EdgeRelationList") && !value["EdgeRelationList"].IsNull())
    {
        if (!value["EdgeRelationList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EdgeVO.EdgeRelationList` is not array type"));

        const rapidjson::Value &tmpValue = value["EdgeRelationList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EdgeRelationVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_edgeRelationList.push_back(item);
        }
        m_edgeRelationListHasBeenSet = true;
    }

    if (value.HasMember("EdgeType") && !value["EdgeType"].IsNull())
    {
        if (!value["EdgeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.EdgeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_edgeType = string(value["EdgeType"].GetString());
        m_edgeTypeHasBeenSet = true;
    }

    if (value.HasMember("JoinName") && !value["JoinName"].IsNull())
    {
        if (!value["JoinName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.JoinName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_joinName = string(value["JoinName"].GetString());
        m_joinNameHasBeenSet = true;
    }

    if (value.HasMember("JoinDescription") && !value["JoinDescription"].IsNull())
    {
        if (!value["JoinDescription"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeVO.JoinDescription` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_joinDescription = string(value["JoinDescription"].GetString());
        m_joinDescriptionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EdgeVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_edgeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EdgeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_edgeId.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceNodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceNodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceNodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHandleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceHandle";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceHandle.c_str(), allocator).Move(), allocator);
    }

    if (m_targetNodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetNodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_targetNodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_targetHandleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetHandle";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_targetHandle.c_str(), allocator).Move(), allocator);
    }

    if (m_edgeRelationListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EdgeRelationList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_edgeRelationList.begin(); itr != m_edgeRelationList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_edgeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EdgeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_edgeType.c_str(), allocator).Move(), allocator);
    }

    if (m_joinNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JoinName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_joinName.c_str(), allocator).Move(), allocator);
    }

    if (m_joinDescriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JoinDescription";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_joinDescription.c_str(), allocator).Move(), allocator);
    }

}


string EdgeVO::GetEdgeId() const
{
    return m_edgeId;
}

void EdgeVO::SetEdgeId(const string& _edgeId)
{
    m_edgeId = _edgeId;
    m_edgeIdHasBeenSet = true;
}

bool EdgeVO::EdgeIdHasBeenSet() const
{
    return m_edgeIdHasBeenSet;
}

string EdgeVO::GetSourceNodeId() const
{
    return m_sourceNodeId;
}

void EdgeVO::SetSourceNodeId(const string& _sourceNodeId)
{
    m_sourceNodeId = _sourceNodeId;
    m_sourceNodeIdHasBeenSet = true;
}

bool EdgeVO::SourceNodeIdHasBeenSet() const
{
    return m_sourceNodeIdHasBeenSet;
}

string EdgeVO::GetSourceHandle() const
{
    return m_sourceHandle;
}

void EdgeVO::SetSourceHandle(const string& _sourceHandle)
{
    m_sourceHandle = _sourceHandle;
    m_sourceHandleHasBeenSet = true;
}

bool EdgeVO::SourceHandleHasBeenSet() const
{
    return m_sourceHandleHasBeenSet;
}

string EdgeVO::GetTargetNodeId() const
{
    return m_targetNodeId;
}

void EdgeVO::SetTargetNodeId(const string& _targetNodeId)
{
    m_targetNodeId = _targetNodeId;
    m_targetNodeIdHasBeenSet = true;
}

bool EdgeVO::TargetNodeIdHasBeenSet() const
{
    return m_targetNodeIdHasBeenSet;
}

string EdgeVO::GetTargetHandle() const
{
    return m_targetHandle;
}

void EdgeVO::SetTargetHandle(const string& _targetHandle)
{
    m_targetHandle = _targetHandle;
    m_targetHandleHasBeenSet = true;
}

bool EdgeVO::TargetHandleHasBeenSet() const
{
    return m_targetHandleHasBeenSet;
}

vector<EdgeRelationVO> EdgeVO::GetEdgeRelationList() const
{
    return m_edgeRelationList;
}

void EdgeVO::SetEdgeRelationList(const vector<EdgeRelationVO>& _edgeRelationList)
{
    m_edgeRelationList = _edgeRelationList;
    m_edgeRelationListHasBeenSet = true;
}

bool EdgeVO::EdgeRelationListHasBeenSet() const
{
    return m_edgeRelationListHasBeenSet;
}

string EdgeVO::GetEdgeType() const
{
    return m_edgeType;
}

void EdgeVO::SetEdgeType(const string& _edgeType)
{
    m_edgeType = _edgeType;
    m_edgeTypeHasBeenSet = true;
}

bool EdgeVO::EdgeTypeHasBeenSet() const
{
    return m_edgeTypeHasBeenSet;
}

string EdgeVO::GetJoinName() const
{
    return m_joinName;
}

void EdgeVO::SetJoinName(const string& _joinName)
{
    m_joinName = _joinName;
    m_joinNameHasBeenSet = true;
}

bool EdgeVO::JoinNameHasBeenSet() const
{
    return m_joinNameHasBeenSet;
}

string EdgeVO::GetJoinDescription() const
{
    return m_joinDescription;
}

void EdgeVO::SetJoinDescription(const string& _joinDescription)
{
    m_joinDescription = _joinDescription;
    m_joinDescriptionHasBeenSet = true;
}

bool EdgeVO::JoinDescriptionHasBeenSet() const
{
    return m_joinDescriptionHasBeenSet;
}

