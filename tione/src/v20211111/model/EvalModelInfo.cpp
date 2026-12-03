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

#include <tencentcloud/tione/v20211111/model/EvalModelInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvalModelInfo::EvalModelInfo() :
    m_nameHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_gPUTypeHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_modelInfoIdHasBeenSet(false),
    m_supplierIdHasBeenSet(false),
    m_creatorHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false)
{
}

CoreInternalOutcome EvalModelInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("GPUType") && !value["GPUType"].IsNull())
    {
        if (!value["GPUType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.GPUType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gPUType = string(value["GPUType"].GetString());
        m_gPUTypeHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("ModelInfoId") && !value["ModelInfoId"].IsNull())
    {
        if (!value["ModelInfoId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.ModelInfoId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelInfoId = string(value["ModelInfoId"].GetString());
        m_modelInfoIdHasBeenSet = true;
    }

    if (value.HasMember("SupplierId") && !value["SupplierId"].IsNull())
    {
        if (!value["SupplierId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.SupplierId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierId = string(value["SupplierId"].GetString());
        m_supplierIdHasBeenSet = true;
    }

    if (value.HasMember("Creator") && !value["Creator"].IsNull())
    {
        if (!value["Creator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.Creator` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_creator.Deserialize(value["Creator"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_creatorHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModelInfo.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvalModelInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_gPUTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GPUType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gPUType.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_modelInfoIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelInfoId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelInfoId.c_str(), allocator).Move(), allocator);
    }

    if (m_supplierIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierId.c_str(), allocator).Move(), allocator);
    }

    if (m_creatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Creator";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_creator.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

}


string EvalModelInfo::GetName() const
{
    return m_name;
}

void EvalModelInfo::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool EvalModelInfo::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string EvalModelInfo::GetVersion() const
{
    return m_version;
}

void EvalModelInfo::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool EvalModelInfo::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string EvalModelInfo::GetGPUType() const
{
    return m_gPUType;
}

void EvalModelInfo::SetGPUType(const string& _gPUType)
{
    m_gPUType = _gPUType;
    m_gPUTypeHasBeenSet = true;
}

bool EvalModelInfo::GPUTypeHasBeenSet() const
{
    return m_gPUTypeHasBeenSet;
}

string EvalModelInfo::GetDescription() const
{
    return m_description;
}

void EvalModelInfo::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool EvalModelInfo::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string EvalModelInfo::GetModelInfoId() const
{
    return m_modelInfoId;
}

void EvalModelInfo::SetModelInfoId(const string& _modelInfoId)
{
    m_modelInfoId = _modelInfoId;
    m_modelInfoIdHasBeenSet = true;
}

bool EvalModelInfo::ModelInfoIdHasBeenSet() const
{
    return m_modelInfoIdHasBeenSet;
}

string EvalModelInfo::GetSupplierId() const
{
    return m_supplierId;
}

void EvalModelInfo::SetSupplierId(const string& _supplierId)
{
    m_supplierId = _supplierId;
    m_supplierIdHasBeenSet = true;
}

bool EvalModelInfo::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}

UserBriefInfo EvalModelInfo::GetCreator() const
{
    return m_creator;
}

void EvalModelInfo::SetCreator(const UserBriefInfo& _creator)
{
    m_creator = _creator;
    m_creatorHasBeenSet = true;
}

bool EvalModelInfo::CreatorHasBeenSet() const
{
    return m_creatorHasBeenSet;
}

string EvalModelInfo::GetUpdateTime() const
{
    return m_updateTime;
}

void EvalModelInfo::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool EvalModelInfo::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string EvalModelInfo::GetCreateTime() const
{
    return m_createTime;
}

void EvalModelInfo::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool EvalModelInfo::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

