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

#include <tencentcloud/databuddy/v20260715/model/UpdateSecurityTypes.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

UpdateSecurityTypes::UpdateSecurityTypes() :
    m_securityTypesHasBeenSet(false)
{
}

CoreInternalOutcome UpdateSecurityTypes::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SecurityTypes") && !value["SecurityTypes"].IsNull())
    {
        if (!value["SecurityTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `UpdateSecurityTypes.SecurityTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["SecurityTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_securityTypes.push_back((*itr).GetString());
        }
        m_securityTypesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UpdateSecurityTypes::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

}


vector<string> UpdateSecurityTypes::GetSecurityTypes() const
{
    return m_securityTypes;
}

void UpdateSecurityTypes::SetSecurityTypes(const vector<string>& _securityTypes)
{
    m_securityTypes = _securityTypes;
    m_securityTypesHasBeenSet = true;
}

bool UpdateSecurityTypes::SecurityTypesHasBeenSet() const
{
    return m_securityTypesHasBeenSet;
}

