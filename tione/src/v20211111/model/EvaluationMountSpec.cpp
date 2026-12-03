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

#include <tencentcloud/tione/v20211111/model/EvaluationMountSpec.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationMountSpec::EvaluationMountSpec() :
    m_mappingPathHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_publicDataSourceHasBeenSet(false),
    m_gooseFSxHasBeenSet(false),
    m_publicDatasetHasBeenSet(false),
    m_cosPathInfoHasBeenSet(false),
    m_gooseFSSourceHasBeenSet(false),
    m_gooseFSxClientClusterIdHasBeenSet(false),
    m_readOnlyHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationMountSpec::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MappingPath") && !value["MappingPath"].IsNull())
    {
        if (!value["MappingPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.MappingPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mappingPath = string(value["MappingPath"].GetString());
        m_mappingPathHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("PublicDataSource") && !value["PublicDataSource"].IsNull())
    {
        if (!value["PublicDataSource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.PublicDataSource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_publicDataSource.Deserialize(value["PublicDataSource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_publicDataSourceHasBeenSet = true;
    }

    if (value.HasMember("GooseFSx") && !value["GooseFSx"].IsNull())
    {
        if (!value["GooseFSx"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.GooseFSx` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSx.Deserialize(value["GooseFSx"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSxHasBeenSet = true;
    }

    if (value.HasMember("PublicDataset") && !value["PublicDataset"].IsNull())
    {
        if (!value["PublicDataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.PublicDataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_publicDataset.Deserialize(value["PublicDataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_publicDatasetHasBeenSet = true;
    }

    if (value.HasMember("CosPathInfo") && !value["CosPathInfo"].IsNull())
    {
        if (!value["CosPathInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.CosPathInfo` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.GooseFSSource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSSource.Deserialize(value["GooseFSSource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSSourceHasBeenSet = true;
    }

    if (value.HasMember("GooseFSxClientClusterId") && !value["GooseFSxClientClusterId"].IsNull())
    {
        if (!value["GooseFSxClientClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.GooseFSxClientClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gooseFSxClientClusterId = string(value["GooseFSxClientClusterId"].GetString());
        m_gooseFSxClientClusterIdHasBeenSet = true;
    }

    if (value.HasMember("ReadOnly") && !value["ReadOnly"].IsNull())
    {
        if (!value["ReadOnly"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationMountSpec.ReadOnly` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_readOnly = value["ReadOnly"].GetBool();
        m_readOnlyHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationMountSpec::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_mappingPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MappingPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mappingPath.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_publicDataSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicDataSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_publicDataSource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSx.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_publicDatasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicDataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_publicDataset.ToJsonObject(value[key.c_str()], allocator);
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

    if (m_gooseFSxClientClusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSxClientClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gooseFSxClientClusterId.c_str(), allocator).Move(), allocator);
    }

    if (m_readOnlyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReadOnly";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_readOnly, allocator);
    }

}


string EvaluationMountSpec::GetMappingPath() const
{
    return m_mappingPath;
}

void EvaluationMountSpec::SetMappingPath(const string& _mappingPath)
{
    m_mappingPath = _mappingPath;
    m_mappingPathHasBeenSet = true;
}

bool EvaluationMountSpec::MappingPathHasBeenSet() const
{
    return m_mappingPathHasBeenSet;
}

string EvaluationMountSpec::GetType() const
{
    return m_type;
}

void EvaluationMountSpec::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool EvaluationMountSpec::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

PublicDataSourceFS EvaluationMountSpec::GetPublicDataSource() const
{
    return m_publicDataSource;
}

void EvaluationMountSpec::SetPublicDataSource(const PublicDataSourceFS& _publicDataSource)
{
    m_publicDataSource = _publicDataSource;
    m_publicDataSourceHasBeenSet = true;
}

bool EvaluationMountSpec::PublicDataSourceHasBeenSet() const
{
    return m_publicDataSourceHasBeenSet;
}

GooseFSx EvaluationMountSpec::GetGooseFSx() const
{
    return m_gooseFSx;
}

void EvaluationMountSpec::SetGooseFSx(const GooseFSx& _gooseFSx)
{
    m_gooseFSx = _gooseFSx;
    m_gooseFSxHasBeenSet = true;
}

bool EvaluationMountSpec::GooseFSxHasBeenSet() const
{
    return m_gooseFSxHasBeenSet;
}

DataSetConfig EvaluationMountSpec::GetPublicDataset() const
{
    return m_publicDataset;
}

void EvaluationMountSpec::SetPublicDataset(const DataSetConfig& _publicDataset)
{
    m_publicDataset = _publicDataset;
    m_publicDatasetHasBeenSet = true;
}

bool EvaluationMountSpec::PublicDatasetHasBeenSet() const
{
    return m_publicDatasetHasBeenSet;
}

CosPathInfo EvaluationMountSpec::GetCosPathInfo() const
{
    return m_cosPathInfo;
}

void EvaluationMountSpec::SetCosPathInfo(const CosPathInfo& _cosPathInfo)
{
    m_cosPathInfo = _cosPathInfo;
    m_cosPathInfoHasBeenSet = true;
}

bool EvaluationMountSpec::CosPathInfoHasBeenSet() const
{
    return m_cosPathInfoHasBeenSet;
}

GooseFS EvaluationMountSpec::GetGooseFSSource() const
{
    return m_gooseFSSource;
}

void EvaluationMountSpec::SetGooseFSSource(const GooseFS& _gooseFSSource)
{
    m_gooseFSSource = _gooseFSSource;
    m_gooseFSSourceHasBeenSet = true;
}

bool EvaluationMountSpec::GooseFSSourceHasBeenSet() const
{
    return m_gooseFSSourceHasBeenSet;
}

string EvaluationMountSpec::GetGooseFSxClientClusterId() const
{
    return m_gooseFSxClientClusterId;
}

void EvaluationMountSpec::SetGooseFSxClientClusterId(const string& _gooseFSxClientClusterId)
{
    m_gooseFSxClientClusterId = _gooseFSxClientClusterId;
    m_gooseFSxClientClusterIdHasBeenSet = true;
}

bool EvaluationMountSpec::GooseFSxClientClusterIdHasBeenSet() const
{
    return m_gooseFSxClientClusterIdHasBeenSet;
}

bool EvaluationMountSpec::GetReadOnly() const
{
    return m_readOnly;
}

void EvaluationMountSpec::SetReadOnly(const bool& _readOnly)
{
    m_readOnly = _readOnly;
    m_readOnlyHasBeenSet = true;
}

bool EvaluationMountSpec::ReadOnlyHasBeenSet() const
{
    return m_readOnlyHasBeenSet;
}

