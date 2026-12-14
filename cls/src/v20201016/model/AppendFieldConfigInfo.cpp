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

#include <tencentcloud/cls/v20201016/model/AppendFieldConfigInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cls::V20201016::Model;
using namespace std;

AppendFieldConfigInfo::AppendFieldConfigInfo() :
    m_sourceFieldsHasBeenSet(false),
    m_customFieldsHasBeenSet(false)
{
}

CoreInternalOutcome AppendFieldConfigInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SourceFields") && !value["SourceFields"].IsNull())
    {
        if (!value["SourceFields"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AppendFieldConfigInfo.SourceFields` is not array type"));

        const rapidjson::Value &tmpValue = value["SourceFields"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_sourceFields.push_back((*itr).GetString());
        }
        m_sourceFieldsHasBeenSet = true;
    }

    if (value.HasMember("CustomFields") && !value["CustomFields"].IsNull())
    {
        if (!value["CustomFields"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AppendFieldConfigInfo.CustomFields` is not array type"));

        const rapidjson::Value &tmpValue = value["CustomFields"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CustomField item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_customFields.push_back(item);
        }
        m_customFieldsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AppendFieldConfigInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_sourceFieldsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceFields";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_sourceFields.begin(); itr != m_sourceFields.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customFieldsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomFields";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_customFields.begin(); itr != m_customFields.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<string> AppendFieldConfigInfo::GetSourceFields() const
{
    return m_sourceFields;
}

void AppendFieldConfigInfo::SetSourceFields(const vector<string>& _sourceFields)
{
    m_sourceFields = _sourceFields;
    m_sourceFieldsHasBeenSet = true;
}

bool AppendFieldConfigInfo::SourceFieldsHasBeenSet() const
{
    return m_sourceFieldsHasBeenSet;
}

vector<CustomField> AppendFieldConfigInfo::GetCustomFields() const
{
    return m_customFields;
}

void AppendFieldConfigInfo::SetCustomFields(const vector<CustomField>& _customFields)
{
    m_customFields = _customFields;
    m_customFieldsHasBeenSet = true;
}

bool AppendFieldConfigInfo::CustomFieldsHasBeenSet() const
{
    return m_customFieldsHasBeenSet;
}

