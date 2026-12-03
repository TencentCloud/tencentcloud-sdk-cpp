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

#include <tencentcloud/tione/v20211111/model/EvaluationOutput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationOutput::EvaluationOutput() :
    m_typeHasBeenSet(false),
    m_idHasBeenSet(false),
    m_pathHasBeenSet(false),
    m_cosPathInfoHasBeenSet(false),
    m_gooseFSSourceHasBeenSet(false),
    m_gooseFSxHasBeenSet(false),
    m_gooseFSxClientClusterIdHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationOutput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("CosPathInfo") && !value["CosPathInfo"].IsNull())
    {
        if (!value["CosPathInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.CosPathInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cosPathInfo.Deserialize(value["CosPathInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cosPathInfoHasBeenSet = true;
    }

    if (value.HasMember("GooseFSSource") && !value["GooseFSSource"].IsNull())
    {
        if (!value["GooseFSSource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.GooseFSSource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSSource.Deserialize(value["GooseFSSource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSSourceHasBeenSet = true;
    }

    if (value.HasMember("GooseFSx") && !value["GooseFSx"].IsNull())
    {
        if (!value["GooseFSx"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.GooseFSx` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSx.Deserialize(value["GooseFSx"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSxHasBeenSet = true;
    }

    if (value.HasMember("GooseFSxClientClusterId") && !value["GooseFSxClientClusterId"].IsNull())
    {
        if (!value["GooseFSxClientClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationOutput.GooseFSxClientClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gooseFSxClientClusterId = string(value["GooseFSxClientClusterId"].GetString());
        m_gooseFSxClientClusterIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationOutput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_cosPathInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CosPathInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cosPathInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSSource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSx.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSxClientClusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSxClientClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gooseFSxClientClusterId.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationOutput::GetType() const
{
    return m_type;
}

void EvaluationOutput::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool EvaluationOutput::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string EvaluationOutput::GetId() const
{
    return m_id;
}

void EvaluationOutput::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool EvaluationOutput::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string EvaluationOutput::GetPath() const
{
    return m_path;
}

void EvaluationOutput::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool EvaluationOutput::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

CosPathInfo EvaluationOutput::GetCosPathInfo() const
{
    return m_cosPathInfo;
}

void EvaluationOutput::SetCosPathInfo(const CosPathInfo& _cosPathInfo)
{
    m_cosPathInfo = _cosPathInfo;
    m_cosPathInfoHasBeenSet = true;
}

bool EvaluationOutput::CosPathInfoHasBeenSet() const
{
    return m_cosPathInfoHasBeenSet;
}

GooseFS EvaluationOutput::GetGooseFSSource() const
{
    return m_gooseFSSource;
}

void EvaluationOutput::SetGooseFSSource(const GooseFS& _gooseFSSource)
{
    m_gooseFSSource = _gooseFSSource;
    m_gooseFSSourceHasBeenSet = true;
}

bool EvaluationOutput::GooseFSSourceHasBeenSet() const
{
    return m_gooseFSSourceHasBeenSet;
}

GooseFSx EvaluationOutput::GetGooseFSx() const
{
    return m_gooseFSx;
}

void EvaluationOutput::SetGooseFSx(const GooseFSx& _gooseFSx)
{
    m_gooseFSx = _gooseFSx;
    m_gooseFSxHasBeenSet = true;
}

bool EvaluationOutput::GooseFSxHasBeenSet() const
{
    return m_gooseFSxHasBeenSet;
}

string EvaluationOutput::GetGooseFSxClientClusterId() const
{
    return m_gooseFSxClientClusterId;
}

void EvaluationOutput::SetGooseFSxClientClusterId(const string& _gooseFSxClientClusterId)
{
    m_gooseFSxClientClusterId = _gooseFSxClientClusterId;
    m_gooseFSxClientClusterIdHasBeenSet = true;
}

bool EvaluationOutput::GooseFSxClientClusterIdHasBeenSet() const
{
    return m_gooseFSxClientClusterIdHasBeenSet;
}

