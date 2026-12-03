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

#include <tencentcloud/tione/v20211111/model/ClsTopicExtendInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ClsTopicExtendInfo::ClsTopicExtendInfo() :
    m_anonymousAccessHasBeenSet(false)
{
}

CoreInternalOutcome ClsTopicExtendInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AnonymousAccess") && !value["AnonymousAccess"].IsNull())
    {
        if (!value["AnonymousAccess"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicExtendInfo.AnonymousAccess` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_anonymousAccess.Deserialize(value["AnonymousAccess"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_anonymousAccessHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ClsTopicExtendInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_anonymousAccessHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnonymousAccess";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_anonymousAccess.ToJsonObject(value[key.c_str()], allocator);
    }

}


ClsAnonymousInfo ClsTopicExtendInfo::GetAnonymousAccess() const
{
    return m_anonymousAccess;
}

void ClsTopicExtendInfo::SetAnonymousAccess(const ClsAnonymousInfo& _anonymousAccess)
{
    m_anonymousAccess = _anonymousAccess;
    m_anonymousAccessHasBeenSet = true;
}

bool ClsTopicExtendInfo::AnonymousAccessHasBeenSet() const
{
    return m_anonymousAccessHasBeenSet;
}

