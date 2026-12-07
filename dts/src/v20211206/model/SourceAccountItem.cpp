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

#include <tencentcloud/dts/v20211206/model/SourceAccountItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dts::V20211206::Model;
using namespace std;

SourceAccountItem::SourceAccountItem() :
    m_accountHasBeenSet(false),
    m_grantsHasBeenSet(false)
{
}

CoreInternalOutcome SourceAccountItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Account") && !value["Account"].IsNull())
    {
        if (!value["Account"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SourceAccountItem.Account` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_account = string(value["Account"].GetString());
        m_accountHasBeenSet = true;
    }

    if (value.HasMember("Grants") && !value["Grants"].IsNull())
    {
        if (!value["Grants"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SourceAccountItem.Grants` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_grants = string(value["Grants"].GetString());
        m_grantsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SourceAccountItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_accountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Account";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_account.c_str(), allocator).Move(), allocator);
    }

    if (m_grantsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Grants";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_grants.c_str(), allocator).Move(), allocator);
    }

}


string SourceAccountItem::GetAccount() const
{
    return m_account;
}

void SourceAccountItem::SetAccount(const string& _account)
{
    m_account = _account;
    m_accountHasBeenSet = true;
}

bool SourceAccountItem::AccountHasBeenSet() const
{
    return m_accountHasBeenSet;
}

string SourceAccountItem::GetGrants() const
{
    return m_grants;
}

void SourceAccountItem::SetGrants(const string& _grants)
{
    m_grants = _grants;
    m_grantsHasBeenSet = true;
}

bool SourceAccountItem::GrantsHasBeenSet() const
{
    return m_grantsHasBeenSet;
}

