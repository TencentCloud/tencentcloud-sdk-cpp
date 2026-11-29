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

#include <tencentcloud/databuddy/v20260715/model/CreateTagInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateTagInfo::CreateTagInfo() :
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_controlHasBeenSet(false),
    m_tagValuesHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_sourceTypeHasBeenSet(false),
    m_securityTypesHasBeenSet(false),
    m_policyIdHasBeenSet(false),
    m_policyBindingWorkspaceIdHasBeenSet(false)
{
}

CoreInternalOutcome CreateTagInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Control") && !value["Control"].IsNull())
    {
        if (!value["Control"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.Control` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_control = value["Control"].GetInt64();
        m_controlHasBeenSet = true;
    }

    if (value.HasMember("TagValues") && !value["TagValues"].IsNull())
    {
        if (!value["TagValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.TagValues` is not array type"));

        const rapidjson::Value &tmpValue = value["TagValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CreateTagValueInfo item;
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
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("SourceType") && !value["SourceType"].IsNull())
    {
        if (!value["SourceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.SourceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceType = value["SourceType"].GetInt64();
        m_sourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SecurityTypes") && !value["SecurityTypes"].IsNull())
    {
        if (!value["SecurityTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.SecurityTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["SecurityTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_securityTypes.push_back((*itr).GetString());
        }
        m_securityTypesHasBeenSet = true;
    }

    if (value.HasMember("PolicyId") && !value["PolicyId"].IsNull())
    {
        if (!value["PolicyId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.PolicyId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_policyId = string(value["PolicyId"].GetString());
        m_policyIdHasBeenSet = true;
    }

    if (value.HasMember("PolicyBindingWorkspaceId") && !value["PolicyBindingWorkspaceId"].IsNull())
    {
        if (!value["PolicyBindingWorkspaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagInfo.PolicyBindingWorkspaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_policyBindingWorkspaceId = string(value["PolicyBindingWorkspaceId"].GetString());
        m_policyBindingWorkspaceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CreateTagInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_controlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Control";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_control, allocator);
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

    if (m_policyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PolicyId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_policyId.c_str(), allocator).Move(), allocator);
    }

    if (m_policyBindingWorkspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PolicyBindingWorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_policyBindingWorkspaceId.c_str(), allocator).Move(), allocator);
    }

}


string CreateTagInfo::GetName() const
{
    return m_name;
}

void CreateTagInfo::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateTagInfo::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CreateTagInfo::GetDescription() const
{
    return m_description;
}

void CreateTagInfo::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateTagInfo::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

int64_t CreateTagInfo::GetControl() const
{
    return m_control;
}

void CreateTagInfo::SetControl(const int64_t& _control)
{
    m_control = _control;
    m_controlHasBeenSet = true;
}

bool CreateTagInfo::ControlHasBeenSet() const
{
    return m_controlHasBeenSet;
}

vector<CreateTagValueInfo> CreateTagInfo::GetTagValues() const
{
    return m_tagValues;
}

void CreateTagInfo::SetTagValues(const vector<CreateTagValueInfo>& _tagValues)
{
    m_tagValues = _tagValues;
    m_tagValuesHasBeenSet = true;
}

bool CreateTagInfo::TagValuesHasBeenSet() const
{
    return m_tagValuesHasBeenSet;
}

int64_t CreateTagInfo::GetType() const
{
    return m_type;
}

void CreateTagInfo::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool CreateTagInfo::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

int64_t CreateTagInfo::GetSourceType() const
{
    return m_sourceType;
}

void CreateTagInfo::SetSourceType(const int64_t& _sourceType)
{
    m_sourceType = _sourceType;
    m_sourceTypeHasBeenSet = true;
}

bool CreateTagInfo::SourceTypeHasBeenSet() const
{
    return m_sourceTypeHasBeenSet;
}

vector<string> CreateTagInfo::GetSecurityTypes() const
{
    return m_securityTypes;
}

void CreateTagInfo::SetSecurityTypes(const vector<string>& _securityTypes)
{
    m_securityTypes = _securityTypes;
    m_securityTypesHasBeenSet = true;
}

bool CreateTagInfo::SecurityTypesHasBeenSet() const
{
    return m_securityTypesHasBeenSet;
}

string CreateTagInfo::GetPolicyId() const
{
    return m_policyId;
}

void CreateTagInfo::SetPolicyId(const string& _policyId)
{
    m_policyId = _policyId;
    m_policyIdHasBeenSet = true;
}

bool CreateTagInfo::PolicyIdHasBeenSet() const
{
    return m_policyIdHasBeenSet;
}

string CreateTagInfo::GetPolicyBindingWorkspaceId() const
{
    return m_policyBindingWorkspaceId;
}

void CreateTagInfo::SetPolicyBindingWorkspaceId(const string& _policyBindingWorkspaceId)
{
    m_policyBindingWorkspaceId = _policyBindingWorkspaceId;
    m_policyBindingWorkspaceIdHasBeenSet = true;
}

bool CreateTagInfo::PolicyBindingWorkspaceIdHasBeenSet() const
{
    return m_policyBindingWorkspaceIdHasBeenSet;
}

