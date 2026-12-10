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

#include <tencentcloud/databuddy/v20260715/model/AnalysisSpaceListItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AnalysisSpaceListItem::AnalysisSpaceListItem() :
    m_analysisSpaceIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_createUserUinHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_spaceTypeHasBeenSet(false),
    m_computeResourceIdHasBeenSet(false),
    m_clusterTypeHasBeenSet(false),
    m_ownerNameHasBeenSet(false),
    m_avatarHasBeenSet(false),
    m_updateUserUinHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_healthHasBeenSet(false),
    m_prepareStatusHasBeenSet(false),
    m_prepareErrorHasBeenSet(false),
    m_kbIdHasBeenSet(false)
{
}

CoreInternalOutcome AnalysisSpaceListItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AnalysisSpaceId") && !value["AnalysisSpaceId"].IsNull())
    {
        if (!value["AnalysisSpaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.AnalysisSpaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_analysisSpaceId = string(value["AnalysisSpaceId"].GetString());
        m_analysisSpaceIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("CreateUserUin") && !value["CreateUserUin"].IsNull())
    {
        if (!value["CreateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.CreateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUserUin = string(value["CreateUserUin"].GetString());
        m_createUserUinHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("SpaceType") && !value["SpaceType"].IsNull())
    {
        if (!value["SpaceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.SpaceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_spaceType = value["SpaceType"].GetInt64();
        m_spaceTypeHasBeenSet = true;
    }

    if (value.HasMember("ComputeResourceId") && !value["ComputeResourceId"].IsNull())
    {
        if (!value["ComputeResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.ComputeResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_computeResourceId = string(value["ComputeResourceId"].GetString());
        m_computeResourceIdHasBeenSet = true;
    }

    if (value.HasMember("ClusterType") && !value["ClusterType"].IsNull())
    {
        if (!value["ClusterType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.ClusterType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterType = string(value["ClusterType"].GetString());
        m_clusterTypeHasBeenSet = true;
    }

    if (value.HasMember("OwnerName") && !value["OwnerName"].IsNull())
    {
        if (!value["OwnerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.OwnerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerName = string(value["OwnerName"].GetString());
        m_ownerNameHasBeenSet = true;
    }

    if (value.HasMember("Avatar") && !value["Avatar"].IsNull())
    {
        if (!value["Avatar"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.Avatar` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_avatar = string(value["Avatar"].GetString());
        m_avatarHasBeenSet = true;
    }

    if (value.HasMember("UpdateUserUin") && !value["UpdateUserUin"].IsNull())
    {
        if (!value["UpdateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.UpdateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateUserUin = string(value["UpdateUserUin"].GetString());
        m_updateUserUinHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("Health") && !value["Health"].IsNull())
    {
        if (!value["Health"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.Health` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_health.Deserialize(value["Health"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_healthHasBeenSet = true;
    }

    if (value.HasMember("PrepareStatus") && !value["PrepareStatus"].IsNull())
    {
        if (!value["PrepareStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.PrepareStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prepareStatus = string(value["PrepareStatus"].GetString());
        m_prepareStatusHasBeenSet = true;
    }

    if (value.HasMember("PrepareError") && !value["PrepareError"].IsNull())
    {
        if (!value["PrepareError"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.PrepareError` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prepareError = string(value["PrepareError"].GetString());
        m_prepareErrorHasBeenSet = true;
    }

    if (value.HasMember("KbId") && !value["KbId"].IsNull())
    {
        if (!value["KbId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceListItem.KbId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kbId = string(value["KbId"].GetString());
        m_kbIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AnalysisSpaceListItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_analysisSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_analysisSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_createUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_spaceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpaceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_spaceType, allocator);
    }

    if (m_computeResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputeResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_computeResourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterType.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerName.c_str(), allocator).Move(), allocator);
    }

    if (m_avatarHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Avatar";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_avatar.c_str(), allocator).Move(), allocator);
    }

    if (m_updateUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_healthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Health";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_health.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_prepareStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrepareStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prepareStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_prepareErrorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrepareError";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prepareError.c_str(), allocator).Move(), allocator);
    }

    if (m_kbIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KbId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kbId.c_str(), allocator).Move(), allocator);
    }

}


string AnalysisSpaceListItem::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void AnalysisSpaceListItem::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool AnalysisSpaceListItem::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

string AnalysisSpaceListItem::GetName() const
{
    return m_name;
}

void AnalysisSpaceListItem::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AnalysisSpaceListItem::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string AnalysisSpaceListItem::GetDescription() const
{
    return m_description;
}

void AnalysisSpaceListItem::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool AnalysisSpaceListItem::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string AnalysisSpaceListItem::GetCreateUserUin() const
{
    return m_createUserUin;
}

void AnalysisSpaceListItem::SetCreateUserUin(const string& _createUserUin)
{
    m_createUserUin = _createUserUin;
    m_createUserUinHasBeenSet = true;
}

bool AnalysisSpaceListItem::CreateUserUinHasBeenSet() const
{
    return m_createUserUinHasBeenSet;
}

string AnalysisSpaceListItem::GetCreateTime() const
{
    return m_createTime;
}

void AnalysisSpaceListItem::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool AnalysisSpaceListItem::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

int64_t AnalysisSpaceListItem::GetSpaceType() const
{
    return m_spaceType;
}

void AnalysisSpaceListItem::SetSpaceType(const int64_t& _spaceType)
{
    m_spaceType = _spaceType;
    m_spaceTypeHasBeenSet = true;
}

bool AnalysisSpaceListItem::SpaceTypeHasBeenSet() const
{
    return m_spaceTypeHasBeenSet;
}

string AnalysisSpaceListItem::GetComputeResourceId() const
{
    return m_computeResourceId;
}

void AnalysisSpaceListItem::SetComputeResourceId(const string& _computeResourceId)
{
    m_computeResourceId = _computeResourceId;
    m_computeResourceIdHasBeenSet = true;
}

bool AnalysisSpaceListItem::ComputeResourceIdHasBeenSet() const
{
    return m_computeResourceIdHasBeenSet;
}

string AnalysisSpaceListItem::GetClusterType() const
{
    return m_clusterType;
}

void AnalysisSpaceListItem::SetClusterType(const string& _clusterType)
{
    m_clusterType = _clusterType;
    m_clusterTypeHasBeenSet = true;
}

bool AnalysisSpaceListItem::ClusterTypeHasBeenSet() const
{
    return m_clusterTypeHasBeenSet;
}

string AnalysisSpaceListItem::GetOwnerName() const
{
    return m_ownerName;
}

void AnalysisSpaceListItem::SetOwnerName(const string& _ownerName)
{
    m_ownerName = _ownerName;
    m_ownerNameHasBeenSet = true;
}

bool AnalysisSpaceListItem::OwnerNameHasBeenSet() const
{
    return m_ownerNameHasBeenSet;
}

string AnalysisSpaceListItem::GetAvatar() const
{
    return m_avatar;
}

void AnalysisSpaceListItem::SetAvatar(const string& _avatar)
{
    m_avatar = _avatar;
    m_avatarHasBeenSet = true;
}

bool AnalysisSpaceListItem::AvatarHasBeenSet() const
{
    return m_avatarHasBeenSet;
}

string AnalysisSpaceListItem::GetUpdateUserUin() const
{
    return m_updateUserUin;
}

void AnalysisSpaceListItem::SetUpdateUserUin(const string& _updateUserUin)
{
    m_updateUserUin = _updateUserUin;
    m_updateUserUinHasBeenSet = true;
}

bool AnalysisSpaceListItem::UpdateUserUinHasBeenSet() const
{
    return m_updateUserUinHasBeenSet;
}

string AnalysisSpaceListItem::GetModifyTime() const
{
    return m_modifyTime;
}

void AnalysisSpaceListItem::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool AnalysisSpaceListItem::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

AnalysisAgentHealth AnalysisSpaceListItem::GetHealth() const
{
    return m_health;
}

void AnalysisSpaceListItem::SetHealth(const AnalysisAgentHealth& _health)
{
    m_health = _health;
    m_healthHasBeenSet = true;
}

bool AnalysisSpaceListItem::HealthHasBeenSet() const
{
    return m_healthHasBeenSet;
}

string AnalysisSpaceListItem::GetPrepareStatus() const
{
    return m_prepareStatus;
}

void AnalysisSpaceListItem::SetPrepareStatus(const string& _prepareStatus)
{
    m_prepareStatus = _prepareStatus;
    m_prepareStatusHasBeenSet = true;
}

bool AnalysisSpaceListItem::PrepareStatusHasBeenSet() const
{
    return m_prepareStatusHasBeenSet;
}

string AnalysisSpaceListItem::GetPrepareError() const
{
    return m_prepareError;
}

void AnalysisSpaceListItem::SetPrepareError(const string& _prepareError)
{
    m_prepareError = _prepareError;
    m_prepareErrorHasBeenSet = true;
}

bool AnalysisSpaceListItem::PrepareErrorHasBeenSet() const
{
    return m_prepareErrorHasBeenSet;
}

string AnalysisSpaceListItem::GetKbId() const
{
    return m_kbId;
}

void AnalysisSpaceListItem::SetKbId(const string& _kbId)
{
    m_kbId = _kbId;
    m_kbIdHasBeenSet = true;
}

bool AnalysisSpaceListItem::KbIdHasBeenSet() const
{
    return m_kbIdHasBeenSet;
}

