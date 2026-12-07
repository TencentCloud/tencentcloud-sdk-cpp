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

#include <tencentcloud/dts/v20211206/model/AccountOption.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dts::V20211206::Model;
using namespace std;

AccountOption::AccountOption() :
    m_srcAccountHasBeenSet(false),
    m_srcGrantsHasBeenSet(false),
    m_dstAccountHasBeenSet(false),
    m_dstGrantsHasBeenSet(false)
{
}

CoreInternalOutcome AccountOption::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SrcAccount") && !value["SrcAccount"].IsNull())
    {
        if (!value["SrcAccount"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AccountOption.SrcAccount` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_srcAccount = string(value["SrcAccount"].GetString());
        m_srcAccountHasBeenSet = true;
    }

    if (value.HasMember("SrcGrants") && !value["SrcGrants"].IsNull())
    {
        if (!value["SrcGrants"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AccountOption.SrcGrants` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_srcGrants = string(value["SrcGrants"].GetString());
        m_srcGrantsHasBeenSet = true;
    }

    if (value.HasMember("DstAccount") && !value["DstAccount"].IsNull())
    {
        if (!value["DstAccount"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AccountOption.DstAccount` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dstAccount = string(value["DstAccount"].GetString());
        m_dstAccountHasBeenSet = true;
    }

    if (value.HasMember("DstGrants") && !value["DstGrants"].IsNull())
    {
        if (!value["DstGrants"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AccountOption.DstGrants` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dstGrants = string(value["DstGrants"].GetString());
        m_dstGrantsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AccountOption::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_srcAccountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SrcAccount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_srcAccount.c_str(), allocator).Move(), allocator);
    }

    if (m_srcGrantsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SrcGrants";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_srcGrants.c_str(), allocator).Move(), allocator);
    }

    if (m_dstAccountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DstAccount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dstAccount.c_str(), allocator).Move(), allocator);
    }

    if (m_dstGrantsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DstGrants";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dstGrants.c_str(), allocator).Move(), allocator);
    }

}


string AccountOption::GetSrcAccount() const
{
    return m_srcAccount;
}

void AccountOption::SetSrcAccount(const string& _srcAccount)
{
    m_srcAccount = _srcAccount;
    m_srcAccountHasBeenSet = true;
}

bool AccountOption::SrcAccountHasBeenSet() const
{
    return m_srcAccountHasBeenSet;
}

string AccountOption::GetSrcGrants() const
{
    return m_srcGrants;
}

void AccountOption::SetSrcGrants(const string& _srcGrants)
{
    m_srcGrants = _srcGrants;
    m_srcGrantsHasBeenSet = true;
}

bool AccountOption::SrcGrantsHasBeenSet() const
{
    return m_srcGrantsHasBeenSet;
}

string AccountOption::GetDstAccount() const
{
    return m_dstAccount;
}

void AccountOption::SetDstAccount(const string& _dstAccount)
{
    m_dstAccount = _dstAccount;
    m_dstAccountHasBeenSet = true;
}

bool AccountOption::DstAccountHasBeenSet() const
{
    return m_dstAccountHasBeenSet;
}

string AccountOption::GetDstGrants() const
{
    return m_dstGrants;
}

void AccountOption::SetDstGrants(const string& _dstGrants)
{
    m_dstGrants = _dstGrants;
    m_dstGrantsHasBeenSet = true;
}

bool AccountOption::DstGrantsHasBeenSet() const
{
    return m_dstGrantsHasBeenSet;
}

