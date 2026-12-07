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

#include <tencentcloud/ssm/v20190923/model/SecretAccount.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ssm::V20190923::Model;
using namespace std;

SecretAccount::SecretAccount() :
    m_accountUinHasBeenSet(false),
    m_accountNameHasBeenSet(false),
    m_accountAppIDHasBeenSet(false)
{
}

CoreInternalOutcome SecretAccount::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AccountUin") && !value["AccountUin"].IsNull())
    {
        if (!value["AccountUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SecretAccount.AccountUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accountUin = string(value["AccountUin"].GetString());
        m_accountUinHasBeenSet = true;
    }

    if (value.HasMember("AccountName") && !value["AccountName"].IsNull())
    {
        if (!value["AccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SecretAccount.AccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accountName = string(value["AccountName"].GetString());
        m_accountNameHasBeenSet = true;
    }

    if (value.HasMember("AccountAppID") && !value["AccountAppID"].IsNull())
    {
        if (!value["AccountAppID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SecretAccount.AccountAppID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accountAppID = string(value["AccountAppID"].GetString());
        m_accountAppIDHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SecretAccount::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_accountUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accountUin.c_str(), allocator).Move(), allocator);
    }

    if (m_accountNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accountName.c_str(), allocator).Move(), allocator);
    }

    if (m_accountAppIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountAppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accountAppID.c_str(), allocator).Move(), allocator);
    }

}


string SecretAccount::GetAccountUin() const
{
    return m_accountUin;
}

void SecretAccount::SetAccountUin(const string& _accountUin)
{
    m_accountUin = _accountUin;
    m_accountUinHasBeenSet = true;
}

bool SecretAccount::AccountUinHasBeenSet() const
{
    return m_accountUinHasBeenSet;
}

string SecretAccount::GetAccountName() const
{
    return m_accountName;
}

void SecretAccount::SetAccountName(const string& _accountName)
{
    m_accountName = _accountName;
    m_accountNameHasBeenSet = true;
}

bool SecretAccount::AccountNameHasBeenSet() const
{
    return m_accountNameHasBeenSet;
}

string SecretAccount::GetAccountAppID() const
{
    return m_accountAppID;
}

void SecretAccount::SetAccountAppID(const string& _accountAppID)
{
    m_accountAppID = _accountAppID;
    m_accountAppIDHasBeenSet = true;
}

bool SecretAccount::AccountAppIDHasBeenSet() const
{
    return m_accountAppIDHasBeenSet;
}

