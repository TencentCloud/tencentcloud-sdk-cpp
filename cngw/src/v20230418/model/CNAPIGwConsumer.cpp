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

#include <tencentcloud/cngw/v20230418/model/CNAPIGwConsumer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CNAPIGwConsumer::CNAPIGwConsumer() :
    m_consumerIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_priorityHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_consumerGroupsHasBeenSet(false),
    m_syncStatusHasBeenSet(false),
    m_sourceTypeHasBeenSet(false),
    m_syncedVersionHasBeenSet(false),
    m_displayNameHasBeenSet(false),
    m_userNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_originHasBeenSet(false),
    m_syncSourceIdHasBeenSet(false),
    m_externalIdHasBeenSet(false),
    m_modelScopeHasBeenSet(false),
    m_effectiveAllowedModelsHasBeenSet(false),
    m_consumerInheritModelScopeHasBeenSet(false)
{
}

CoreInternalOutcome CNAPIGwConsumer::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConsumerId") && !value["ConsumerId"].IsNull())
    {
        if (!value["ConsumerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.ConsumerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_consumerId = string(value["ConsumerId"].GetString());
        m_consumerIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("Priority") && !value["Priority"].IsNull())
    {
        if (!value["Priority"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.Priority` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priority = string(value["Priority"].GetString());
        m_priorityHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("ConsumerGroups") && !value["ConsumerGroups"].IsNull())
    {
        if (!value["ConsumerGroups"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.ConsumerGroups` is not array type"));

        const rapidjson::Value &tmpValue = value["ConsumerGroups"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CNAPIGwConsumerGroup item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_consumerGroups.push_back(item);
        }
        m_consumerGroupsHasBeenSet = true;
    }

    if (value.HasMember("SyncStatus") && !value["SyncStatus"].IsNull())
    {
        if (!value["SyncStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.SyncStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncStatus = string(value["SyncStatus"].GetString());
        m_syncStatusHasBeenSet = true;
    }

    if (value.HasMember("SourceType") && !value["SourceType"].IsNull())
    {
        if (!value["SourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.SourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceType = string(value["SourceType"].GetString());
        m_sourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SyncedVersion") && !value["SyncedVersion"].IsNull())
    {
        if (!value["SyncedVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.SyncedVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncedVersion = string(value["SyncedVersion"].GetString());
        m_syncedVersionHasBeenSet = true;
    }

    if (value.HasMember("DisplayName") && !value["DisplayName"].IsNull())
    {
        if (!value["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(value["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }

    if (value.HasMember("UserName") && !value["UserName"].IsNull())
    {
        if (!value["UserName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.UserName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userName = string(value["UserName"].GetString());
        m_userNameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Origin") && !value["Origin"].IsNull())
    {
        if (!value["Origin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.Origin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_origin = string(value["Origin"].GetString());
        m_originHasBeenSet = true;
    }

    if (value.HasMember("SyncSourceId") && !value["SyncSourceId"].IsNull())
    {
        if (!value["SyncSourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.SyncSourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncSourceId = string(value["SyncSourceId"].GetString());
        m_syncSourceIdHasBeenSet = true;
    }

    if (value.HasMember("ExternalId") && !value["ExternalId"].IsNull())
    {
        if (!value["ExternalId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.ExternalId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalId = string(value["ExternalId"].GetString());
        m_externalIdHasBeenSet = true;
    }

    if (value.HasMember("ModelScope") && !value["ModelScope"].IsNull())
    {
        if (!value["ModelScope"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.ModelScope` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelScope.Deserialize(value["ModelScope"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelScopeHasBeenSet = true;
    }

    if (value.HasMember("EffectiveAllowedModels") && !value["EffectiveAllowedModels"].IsNull())
    {
        if (!value["EffectiveAllowedModels"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.EffectiveAllowedModels` is not array type"));

        const rapidjson::Value &tmpValue = value["EffectiveAllowedModels"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWAllowedModel item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_effectiveAllowedModels.push_back(item);
        }
        m_effectiveAllowedModelsHasBeenSet = true;
    }

    if (value.HasMember("ConsumerInheritModelScope") && !value["ConsumerInheritModelScope"].IsNull())
    {
        if (!value["ConsumerInheritModelScope"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwConsumer.ConsumerInheritModelScope` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_consumerInheritModelScope.Deserialize(value["ConsumerInheritModelScope"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_consumerInheritModelScopeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CNAPIGwConsumer::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_consumerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_consumerId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_priorityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Priority";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priority.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_consumerGroupsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerGroups";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_consumerGroups.begin(); itr != m_consumerGroups.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_syncStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_syncedVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncedVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncedVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_displayNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_displayName.c_str(), allocator).Move(), allocator);
    }

    if (m_userNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_originHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Origin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_origin.c_str(), allocator).Move(), allocator);
    }

    if (m_syncSourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncSourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncSourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_externalIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelScope.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_effectiveAllowedModelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EffectiveAllowedModels";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_effectiveAllowedModels.begin(); itr != m_effectiveAllowedModels.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_consumerInheritModelScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerInheritModelScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_consumerInheritModelScope.ToJsonObject(value[key.c_str()], allocator);
    }

}


string CNAPIGwConsumer::GetConsumerId() const
{
    return m_consumerId;
}

void CNAPIGwConsumer::SetConsumerId(const string& _consumerId)
{
    m_consumerId = _consumerId;
    m_consumerIdHasBeenSet = true;
}

bool CNAPIGwConsumer::ConsumerIdHasBeenSet() const
{
    return m_consumerIdHasBeenSet;
}

string CNAPIGwConsumer::GetName() const
{
    return m_name;
}

void CNAPIGwConsumer::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CNAPIGwConsumer::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CNAPIGwConsumer::GetCreateTime() const
{
    return m_createTime;
}

void CNAPIGwConsumer::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool CNAPIGwConsumer::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string CNAPIGwConsumer::GetModifyTime() const
{
    return m_modifyTime;
}

void CNAPIGwConsumer::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool CNAPIGwConsumer::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

string CNAPIGwConsumer::GetPriority() const
{
    return m_priority;
}

void CNAPIGwConsumer::SetPriority(const string& _priority)
{
    m_priority = _priority;
    m_priorityHasBeenSet = true;
}

bool CNAPIGwConsumer::PriorityHasBeenSet() const
{
    return m_priorityHasBeenSet;
}

string CNAPIGwConsumer::GetDescription() const
{
    return m_description;
}

void CNAPIGwConsumer::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CNAPIGwConsumer::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<CNAPIGwConsumerGroup> CNAPIGwConsumer::GetConsumerGroups() const
{
    return m_consumerGroups;
}

void CNAPIGwConsumer::SetConsumerGroups(const vector<CNAPIGwConsumerGroup>& _consumerGroups)
{
    m_consumerGroups = _consumerGroups;
    m_consumerGroupsHasBeenSet = true;
}

bool CNAPIGwConsumer::ConsumerGroupsHasBeenSet() const
{
    return m_consumerGroupsHasBeenSet;
}

string CNAPIGwConsumer::GetSyncStatus() const
{
    return m_syncStatus;
}

void CNAPIGwConsumer::SetSyncStatus(const string& _syncStatus)
{
    m_syncStatus = _syncStatus;
    m_syncStatusHasBeenSet = true;
}

bool CNAPIGwConsumer::SyncStatusHasBeenSet() const
{
    return m_syncStatusHasBeenSet;
}

string CNAPIGwConsumer::GetSourceType() const
{
    return m_sourceType;
}

void CNAPIGwConsumer::SetSourceType(const string& _sourceType)
{
    m_sourceType = _sourceType;
    m_sourceTypeHasBeenSet = true;
}

bool CNAPIGwConsumer::SourceTypeHasBeenSet() const
{
    return m_sourceTypeHasBeenSet;
}

string CNAPIGwConsumer::GetSyncedVersion() const
{
    return m_syncedVersion;
}

void CNAPIGwConsumer::SetSyncedVersion(const string& _syncedVersion)
{
    m_syncedVersion = _syncedVersion;
    m_syncedVersionHasBeenSet = true;
}

bool CNAPIGwConsumer::SyncedVersionHasBeenSet() const
{
    return m_syncedVersionHasBeenSet;
}

string CNAPIGwConsumer::GetDisplayName() const
{
    return m_displayName;
}

void CNAPIGwConsumer::SetDisplayName(const string& _displayName)
{
    m_displayName = _displayName;
    m_displayNameHasBeenSet = true;
}

bool CNAPIGwConsumer::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

string CNAPIGwConsumer::GetUserName() const
{
    return m_userName;
}

void CNAPIGwConsumer::SetUserName(const string& _userName)
{
    m_userName = _userName;
    m_userNameHasBeenSet = true;
}

bool CNAPIGwConsumer::UserNameHasBeenSet() const
{
    return m_userNameHasBeenSet;
}

string CNAPIGwConsumer::GetStatus() const
{
    return m_status;
}

void CNAPIGwConsumer::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CNAPIGwConsumer::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string CNAPIGwConsumer::GetOrigin() const
{
    return m_origin;
}

void CNAPIGwConsumer::SetOrigin(const string& _origin)
{
    m_origin = _origin;
    m_originHasBeenSet = true;
}

bool CNAPIGwConsumer::OriginHasBeenSet() const
{
    return m_originHasBeenSet;
}

string CNAPIGwConsumer::GetSyncSourceId() const
{
    return m_syncSourceId;
}

void CNAPIGwConsumer::SetSyncSourceId(const string& _syncSourceId)
{
    m_syncSourceId = _syncSourceId;
    m_syncSourceIdHasBeenSet = true;
}

bool CNAPIGwConsumer::SyncSourceIdHasBeenSet() const
{
    return m_syncSourceIdHasBeenSet;
}

string CNAPIGwConsumer::GetExternalId() const
{
    return m_externalId;
}

void CNAPIGwConsumer::SetExternalId(const string& _externalId)
{
    m_externalId = _externalId;
    m_externalIdHasBeenSet = true;
}

bool CNAPIGwConsumer::ExternalIdHasBeenSet() const
{
    return m_externalIdHasBeenSet;
}

AIGWModelScope CNAPIGwConsumer::GetModelScope() const
{
    return m_modelScope;
}

void CNAPIGwConsumer::SetModelScope(const AIGWModelScope& _modelScope)
{
    m_modelScope = _modelScope;
    m_modelScopeHasBeenSet = true;
}

bool CNAPIGwConsumer::ModelScopeHasBeenSet() const
{
    return m_modelScopeHasBeenSet;
}

vector<AIGWAllowedModel> CNAPIGwConsumer::GetEffectiveAllowedModels() const
{
    return m_effectiveAllowedModels;
}

void CNAPIGwConsumer::SetEffectiveAllowedModels(const vector<AIGWAllowedModel>& _effectiveAllowedModels)
{
    m_effectiveAllowedModels = _effectiveAllowedModels;
    m_effectiveAllowedModelsHasBeenSet = true;
}

bool CNAPIGwConsumer::EffectiveAllowedModelsHasBeenSet() const
{
    return m_effectiveAllowedModelsHasBeenSet;
}

AIGWConsumerModelScope CNAPIGwConsumer::GetConsumerInheritModelScope() const
{
    return m_consumerInheritModelScope;
}

void CNAPIGwConsumer::SetConsumerInheritModelScope(const AIGWConsumerModelScope& _consumerInheritModelScope)
{
    m_consumerInheritModelScope = _consumerInheritModelScope;
    m_consumerInheritModelScopeHasBeenSet = true;
}

bool CNAPIGwConsumer::ConsumerInheritModelScopeHasBeenSet() const
{
    return m_consumerInheritModelScopeHasBeenSet;
}

