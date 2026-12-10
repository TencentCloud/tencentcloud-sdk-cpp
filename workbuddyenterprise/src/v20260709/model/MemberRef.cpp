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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemberRef.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemberRef::MemberRef() :
    m_userIdHasBeenSet(false),
    m_userIdTypeHasBeenSet(false),
    m_displayNameHasBeenSet(false)
{
}

CoreInternalOutcome MemberRef::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("UserId") && !value["UserId"].IsNull())
    {
        if (!value["UserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemberRef.UserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userId = string(value["UserId"].GetString());
        m_userIdHasBeenSet = true;
    }

    if (value.HasMember("UserIdType") && !value["UserIdType"].IsNull())
    {
        if (!value["UserIdType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemberRef.UserIdType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userIdType = string(value["UserIdType"].GetString());
        m_userIdTypeHasBeenSet = true;
    }

    if (value.HasMember("DisplayName") && !value["DisplayName"].IsNull())
    {
        if (!value["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemberRef.DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(value["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemberRef::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_userIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userId.c_str(), allocator).Move(), allocator);
    }

    if (m_userIdTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserIdType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userIdType.c_str(), allocator).Move(), allocator);
    }

    if (m_displayNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_displayName.c_str(), allocator).Move(), allocator);
    }

}


string MemberRef::GetUserId() const
{
    return m_userId;
}

void MemberRef::SetUserId(const string& _userId)
{
    m_userId = _userId;
    m_userIdHasBeenSet = true;
}

bool MemberRef::UserIdHasBeenSet() const
{
    return m_userIdHasBeenSet;
}

string MemberRef::GetUserIdType() const
{
    return m_userIdType;
}

void MemberRef::SetUserIdType(const string& _userIdType)
{
    m_userIdType = _userIdType;
    m_userIdTypeHasBeenSet = true;
}

bool MemberRef::UserIdTypeHasBeenSet() const
{
    return m_userIdTypeHasBeenSet;
}

string MemberRef::GetDisplayName() const
{
    return m_displayName;
}

void MemberRef::SetDisplayName(const string& _displayName)
{
    m_displayName = _displayName;
    m_displayNameHasBeenSet = true;
}

bool MemberRef::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

