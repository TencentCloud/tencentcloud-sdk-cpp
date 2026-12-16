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

#include <tencentcloud/databuddy/v20260715/model/TagItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

TagItem::TagItem() :
    m_tagIdHasBeenSet(false),
    m_tagNameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_workspaceIdHasBeenSet(false),
    m_controlHasBeenSet(false),
    m_createUserUinHasBeenSet(false),
    m_updateUserUinHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_tagValuesHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_sourceTypeHasBeenSet(false),
    m_securityTypesHasBeenSet(false),
    m_maskPolicyHasBeenSet(false),
    m_isDeletedHasBeenSet(false),
    m_deletedByHasBeenSet(false),
    m_deletedTimeHasBeenSet(false)
{
}

CoreInternalOutcome TagItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagId") && !value["TagId"].IsNull())
    {
        if (!value["TagId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.TagId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagId = string(value["TagId"].GetString());
        m_tagIdHasBeenSet = true;
    }

    if (value.HasMember("TagName") && !value["TagName"].IsNull())
    {
        if (!value["TagName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.TagName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagName = string(value["TagName"].GetString());
        m_tagNameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("WorkspaceId") && !value["WorkspaceId"].IsNull())
    {
        if (!value["WorkspaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.WorkspaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workspaceId = string(value["WorkspaceId"].GetString());
        m_workspaceIdHasBeenSet = true;
    }

    if (value.HasMember("Control") && !value["Control"].IsNull())
    {
        if (!value["Control"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.Control` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_control = value["Control"].GetInt64();
        m_controlHasBeenSet = true;
    }

    if (value.HasMember("CreateUserUin") && !value["CreateUserUin"].IsNull())
    {
        if (!value["CreateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.CreateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUserUin = string(value["CreateUserUin"].GetString());
        m_createUserUinHasBeenSet = true;
    }

    if (value.HasMember("UpdateUserUin") && !value["UpdateUserUin"].IsNull())
    {
        if (!value["UpdateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.UpdateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateUserUin = string(value["UpdateUserUin"].GetString());
        m_updateUserUinHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("TagValues") && !value["TagValues"].IsNull())
    {
        if (!value["TagValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `TagItem.TagValues` is not array type"));

        const rapidjson::Value &tmpValue = value["TagValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            TagValueItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tagValues.push_back(item);
        }
        m_tagValuesHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("SourceType") && !value["SourceType"].IsNull())
    {
        if (!value["SourceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.SourceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceType = value["SourceType"].GetInt64();
        m_sourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SecurityTypes") && !value["SecurityTypes"].IsNull())
    {
        if (!value["SecurityTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `TagItem.SecurityTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["SecurityTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_securityTypes.push_back((*itr).GetString());
        }
        m_securityTypesHasBeenSet = true;
    }

    if (value.HasMember("MaskPolicy") && !value["MaskPolicy"].IsNull())
    {
        if (!value["MaskPolicy"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.MaskPolicy` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_maskPolicy.Deserialize(value["MaskPolicy"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_maskPolicyHasBeenSet = true;
    }

    if (value.HasMember("IsDeleted") && !value["IsDeleted"].IsNull())
    {
        if (!value["IsDeleted"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.IsDeleted` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isDeleted = value["IsDeleted"].GetBool();
        m_isDeletedHasBeenSet = true;
    }

    if (value.HasMember("DeletedBy") && !value["DeletedBy"].IsNull())
    {
        if (!value["DeletedBy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.DeletedBy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deletedBy = string(value["DeletedBy"].GetString());
        m_deletedByHasBeenSet = true;
    }

    if (value.HasMember("DeletedTime") && !value["DeletedTime"].IsNull())
    {
        if (!value["DeletedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagItem.DeletedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deletedTime = string(value["DeletedTime"].GetString());
        m_deletedTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TagItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagId.c_str(), allocator).Move(), allocator);
    }

    if (m_tagNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagName.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_controlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Control";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_control, allocator);
    }

    if (m_createUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_updateUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateUserUin.c_str(), allocator).Move(), allocator);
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

    if (m_tagValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValues";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tagValues.begin(); itr != m_tagValues.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_type, allocator);
    }

    if (m_sourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceType, allocator);
    }

    if (m_securityTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityTypes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_securityTypes.begin(); itr != m_securityTypes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_maskPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaskPolicy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_maskPolicy.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_isDeletedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsDeleted";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isDeleted, allocator);
    }

    if (m_deletedByHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeletedBy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deletedBy.c_str(), allocator).Move(), allocator);
    }

    if (m_deletedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeletedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deletedTime.c_str(), allocator).Move(), allocator);
    }

}


string TagItem::GetTagId() const
{
    return m_tagId;
}

void TagItem::SetTagId(const string& _tagId)
{
    m_tagId = _tagId;
    m_tagIdHasBeenSet = true;
}

bool TagItem::TagIdHasBeenSet() const
{
    return m_tagIdHasBeenSet;
}

string TagItem::GetTagName() const
{
    return m_tagName;
}

void TagItem::SetTagName(const string& _tagName)
{
    m_tagName = _tagName;
    m_tagNameHasBeenSet = true;
}

bool TagItem::TagNameHasBeenSet() const
{
    return m_tagNameHasBeenSet;
}

string TagItem::GetDescription() const
{
    return m_description;
}

void TagItem::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool TagItem::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string TagItem::GetWorkspaceId() const
{
    return m_workspaceId;
}

void TagItem::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool TagItem::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

int64_t TagItem::GetControl() const
{
    return m_control;
}

void TagItem::SetControl(const int64_t& _control)
{
    m_control = _control;
    m_controlHasBeenSet = true;
}

bool TagItem::ControlHasBeenSet() const
{
    return m_controlHasBeenSet;
}

string TagItem::GetCreateUserUin() const
{
    return m_createUserUin;
}

void TagItem::SetCreateUserUin(const string& _createUserUin)
{
    m_createUserUin = _createUserUin;
    m_createUserUinHasBeenSet = true;
}

bool TagItem::CreateUserUinHasBeenSet() const
{
    return m_createUserUinHasBeenSet;
}

string TagItem::GetUpdateUserUin() const
{
    return m_updateUserUin;
}

void TagItem::SetUpdateUserUin(const string& _updateUserUin)
{
    m_updateUserUin = _updateUserUin;
    m_updateUserUinHasBeenSet = true;
}

bool TagItem::UpdateUserUinHasBeenSet() const
{
    return m_updateUserUinHasBeenSet;
}

string TagItem::GetCreateTime() const
{
    return m_createTime;
}

void TagItem::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool TagItem::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string TagItem::GetModifyTime() const
{
    return m_modifyTime;
}

void TagItem::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool TagItem::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

vector<TagValueItem> TagItem::GetTagValues() const
{
    return m_tagValues;
}

void TagItem::SetTagValues(const vector<TagValueItem>& _tagValues)
{
    m_tagValues = _tagValues;
    m_tagValuesHasBeenSet = true;
}

bool TagItem::TagValuesHasBeenSet() const
{
    return m_tagValuesHasBeenSet;
}

int64_t TagItem::GetType() const
{
    return m_type;
}

void TagItem::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool TagItem::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

int64_t TagItem::GetSourceType() const
{
    return m_sourceType;
}

void TagItem::SetSourceType(const int64_t& _sourceType)
{
    m_sourceType = _sourceType;
    m_sourceTypeHasBeenSet = true;
}

bool TagItem::SourceTypeHasBeenSet() const
{
    return m_sourceTypeHasBeenSet;
}

vector<string> TagItem::GetSecurityTypes() const
{
    return m_securityTypes;
}

void TagItem::SetSecurityTypes(const vector<string>& _securityTypes)
{
    m_securityTypes = _securityTypes;
    m_securityTypesHasBeenSet = true;
}

bool TagItem::SecurityTypesHasBeenSet() const
{
    return m_securityTypesHasBeenSet;
}

TagMaskPolicyBrief TagItem::GetMaskPolicy() const
{
    return m_maskPolicy;
}

void TagItem::SetMaskPolicy(const TagMaskPolicyBrief& _maskPolicy)
{
    m_maskPolicy = _maskPolicy;
    m_maskPolicyHasBeenSet = true;
}

bool TagItem::MaskPolicyHasBeenSet() const
{
    return m_maskPolicyHasBeenSet;
}

bool TagItem::GetIsDeleted() const
{
    return m_isDeleted;
}

void TagItem::SetIsDeleted(const bool& _isDeleted)
{
    m_isDeleted = _isDeleted;
    m_isDeletedHasBeenSet = true;
}

bool TagItem::IsDeletedHasBeenSet() const
{
    return m_isDeletedHasBeenSet;
}

string TagItem::GetDeletedBy() const
{
    return m_deletedBy;
}

void TagItem::SetDeletedBy(const string& _deletedBy)
{
    m_deletedBy = _deletedBy;
    m_deletedByHasBeenSet = true;
}

bool TagItem::DeletedByHasBeenSet() const
{
    return m_deletedByHasBeenSet;
}

string TagItem::GetDeletedTime() const
{
    return m_deletedTime;
}

void TagItem::SetDeletedTime(const string& _deletedTime)
{
    m_deletedTime = _deletedTime;
    m_deletedTimeHasBeenSet = true;
}

bool TagItem::DeletedTimeHasBeenSet() const
{
    return m_deletedTimeHasBeenSet;
}

