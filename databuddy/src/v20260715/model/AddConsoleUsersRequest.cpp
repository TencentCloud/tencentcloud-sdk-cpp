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

#include <tencentcloud/databuddy/v20260715/model/AddConsoleUsersRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AddConsoleUsersRequest::AddConsoleUsersRequest() :
    m_roleIdsHasBeenSet(false),
    m_userUinsHasBeenSet(false),
    m_userNamesHasBeenSet(false),
    m_camRoleIdHasBeenSet(false)
{
}

string AddConsoleUsersRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_roleIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RoleIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_roleIds.begin(); itr != m_roleIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_userUinsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserUins";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_userUins.begin(); itr != m_userUins.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_userNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserNames";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_userNames.begin(); itr != m_userNames.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_camRoleIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CamRoleId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_camRoleId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


vector<string> AddConsoleUsersRequest::GetRoleIds() const
{
    return m_roleIds;
}

void AddConsoleUsersRequest::SetRoleIds(const vector<string>& _roleIds)
{
    m_roleIds = _roleIds;
    m_roleIdsHasBeenSet = true;
}

bool AddConsoleUsersRequest::RoleIdsHasBeenSet() const
{
    return m_roleIdsHasBeenSet;
}

vector<string> AddConsoleUsersRequest::GetUserUins() const
{
    return m_userUins;
}

void AddConsoleUsersRequest::SetUserUins(const vector<string>& _userUins)
{
    m_userUins = _userUins;
    m_userUinsHasBeenSet = true;
}

bool AddConsoleUsersRequest::UserUinsHasBeenSet() const
{
    return m_userUinsHasBeenSet;
}

vector<string> AddConsoleUsersRequest::GetUserNames() const
{
    return m_userNames;
}

void AddConsoleUsersRequest::SetUserNames(const vector<string>& _userNames)
{
    m_userNames = _userNames;
    m_userNamesHasBeenSet = true;
}

bool AddConsoleUsersRequest::UserNamesHasBeenSet() const
{
    return m_userNamesHasBeenSet;
}

string AddConsoleUsersRequest::GetCamRoleId() const
{
    return m_camRoleId;
}

void AddConsoleUsersRequest::SetCamRoleId(const string& _camRoleId)
{
    m_camRoleId = _camRoleId;
    m_camRoleIdHasBeenSet = true;
}

bool AddConsoleUsersRequest::CamRoleIdHasBeenSet() const
{
    return m_camRoleIdHasBeenSet;
}


