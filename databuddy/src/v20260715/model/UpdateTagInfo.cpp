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

#include <tencentcloud/databuddy/v20260715/model/UpdateTagInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

UpdateTagInfo::UpdateTagInfo() :
    m_tagIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_controlHasBeenSet(false),
    m_tagValuesHasBeenSet(false),
    m_securityTypesHasBeenSet(false),
    m_policyHasBeenSet(false)
{
}

CoreInternalOutcome UpdateTagInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagId") && !value["TagId"].IsNull())
    {
        if (!value["TagId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.TagId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tagId = value["TagId"].GetInt64();
        m_tagIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Control") && !value["Control"].IsNull())
    {
        if (!value["Control"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.Control` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_control = value["Control"].GetInt64();
        m_controlHasBeenSet = true;
    }

    if (value.HasMember("TagValues") && !value["TagValues"].IsNull())
    {
        if (!value["TagValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.TagValues` is not array type"));

        const rapidjson::Value &tmpValue = value["TagValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            UpdateTagValueInfo item;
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

    if (value.HasMember("SecurityTypes") && !value["SecurityTypes"].IsNull())
    {
        if (!value["SecurityTypes"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.SecurityTypes` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_securityTypes.Deserialize(value["SecurityTypes"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_securityTypesHasBeenSet = true;
    }

    if (value.HasMember("Policy") && !value["Policy"].IsNull())
    {
        if (!value["Policy"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTagInfo.Policy` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_policy.Deserialize(value["Policy"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_policyHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UpdateTagInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tagId, allocator);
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

    if (m_securityTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityTypes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_securityTypes.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_policyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Policy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_policy.ToJsonObject(value[key.c_str()], allocator);
    }

}


int64_t UpdateTagInfo::GetTagId() const
{
    return m_tagId;
}

void UpdateTagInfo::SetTagId(const int64_t& _tagId)
{
    m_tagId = _tagId;
    m_tagIdHasBeenSet = true;
}

bool UpdateTagInfo::TagIdHasBeenSet() const
{
    return m_tagIdHasBeenSet;
}

string UpdateTagInfo::GetName() const
{
    return m_name;
}

void UpdateTagInfo::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool UpdateTagInfo::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string UpdateTagInfo::GetDescription() const
{
    return m_description;
}

void UpdateTagInfo::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool UpdateTagInfo::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

int64_t UpdateTagInfo::GetControl() const
{
    return m_control;
}

void UpdateTagInfo::SetControl(const int64_t& _control)
{
    m_control = _control;
    m_controlHasBeenSet = true;
}

bool UpdateTagInfo::ControlHasBeenSet() const
{
    return m_controlHasBeenSet;
}

vector<UpdateTagValueInfo> UpdateTagInfo::GetTagValues() const
{
    return m_tagValues;
}

void UpdateTagInfo::SetTagValues(const vector<UpdateTagValueInfo>& _tagValues)
{
    m_tagValues = _tagValues;
    m_tagValuesHasBeenSet = true;
}

bool UpdateTagInfo::TagValuesHasBeenSet() const
{
    return m_tagValuesHasBeenSet;
}

UpdateSecurityTypes UpdateTagInfo::GetSecurityTypes() const
{
    return m_securityTypes;
}

void UpdateTagInfo::SetSecurityTypes(const UpdateSecurityTypes& _securityTypes)
{
    m_securityTypes = _securityTypes;
    m_securityTypesHasBeenSet = true;
}

bool UpdateTagInfo::SecurityTypesHasBeenSet() const
{
    return m_securityTypesHasBeenSet;
}

UpdatePolicyAttaching UpdateTagInfo::GetPolicy() const
{
    return m_policy;
}

void UpdateTagInfo::SetPolicy(const UpdatePolicyAttaching& _policy)
{
    m_policy = _policy;
    m_policyHasBeenSet = true;
}

bool UpdateTagInfo::PolicyHasBeenSet() const
{
    return m_policyHasBeenSet;
}

