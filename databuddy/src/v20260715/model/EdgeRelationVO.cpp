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

#include <tencentcloud/databuddy/v20260715/model/EdgeRelationVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

EdgeRelationVO::EdgeRelationVO() :
    m_sourceNodeColNameHasBeenSet(false),
    m_targetNodeColNameHasBeenSet(false),
    m_relationTypeHasBeenSet(false)
{
}

CoreInternalOutcome EdgeRelationVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SourceNodeColName") && !value["SourceNodeColName"].IsNull())
    {
        if (!value["SourceNodeColName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeRelationVO.SourceNodeColName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceNodeColName = string(value["SourceNodeColName"].GetString());
        m_sourceNodeColNameHasBeenSet = true;
    }

    if (value.HasMember("TargetNodeColName") && !value["TargetNodeColName"].IsNull())
    {
        if (!value["TargetNodeColName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeRelationVO.TargetNodeColName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_targetNodeColName = string(value["TargetNodeColName"].GetString());
        m_targetNodeColNameHasBeenSet = true;
    }

    if (value.HasMember("RelationType") && !value["RelationType"].IsNull())
    {
        if (!value["RelationType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EdgeRelationVO.RelationType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_relationType = string(value["RelationType"].GetString());
        m_relationTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EdgeRelationVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_sourceNodeColNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceNodeColName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceNodeColName.c_str(), allocator).Move(), allocator);
    }

    if (m_targetNodeColNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetNodeColName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_targetNodeColName.c_str(), allocator).Move(), allocator);
    }

    if (m_relationTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelationType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_relationType.c_str(), allocator).Move(), allocator);
    }

}


string EdgeRelationVO::GetSourceNodeColName() const
{
    return m_sourceNodeColName;
}

void EdgeRelationVO::SetSourceNodeColName(const string& _sourceNodeColName)
{
    m_sourceNodeColName = _sourceNodeColName;
    m_sourceNodeColNameHasBeenSet = true;
}

bool EdgeRelationVO::SourceNodeColNameHasBeenSet() const
{
    return m_sourceNodeColNameHasBeenSet;
}

string EdgeRelationVO::GetTargetNodeColName() const
{
    return m_targetNodeColName;
}

void EdgeRelationVO::SetTargetNodeColName(const string& _targetNodeColName)
{
    m_targetNodeColName = _targetNodeColName;
    m_targetNodeColNameHasBeenSet = true;
}

bool EdgeRelationVO::TargetNodeColNameHasBeenSet() const
{
    return m_targetNodeColNameHasBeenSet;
}

string EdgeRelationVO::GetRelationType() const
{
    return m_relationType;
}

void EdgeRelationVO::SetRelationType(const string& _relationType)
{
    m_relationType = _relationType;
    m_relationTypeHasBeenSet = true;
}

bool EdgeRelationVO::RelationTypeHasBeenSet() const
{
    return m_relationTypeHasBeenSet;
}

