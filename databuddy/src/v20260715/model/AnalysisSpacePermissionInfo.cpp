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

#include <tencentcloud/databuddy/v20260715/model/AnalysisSpacePermissionInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AnalysisSpacePermissionInfo::AnalysisSpacePermissionInfo() :
    m_permissionHasBeenSet(false),
    m_authListHasBeenSet(false)
{
}

CoreInternalOutcome AnalysisSpacePermissionInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Permission") && !value["Permission"].IsNull())
    {
        if (!value["Permission"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpacePermissionInfo.Permission` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_permission = string(value["Permission"].GetString());
        m_permissionHasBeenSet = true;
    }

    if (value.HasMember("AuthList") && !value["AuthList"].IsNull())
    {
        if (!value["AuthList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AnalysisSpacePermissionInfo.AuthList` is not array type"));

        const rapidjson::Value &tmpValue = value["AuthList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_authList.push_back((*itr).GetString());
        }
        m_authListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AnalysisSpacePermissionInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_permissionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Permission";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_permission.c_str(), allocator).Move(), allocator);
    }

    if (m_authListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_authList.begin(); itr != m_authList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


string AnalysisSpacePermissionInfo::GetPermission() const
{
    return m_permission;
}

void AnalysisSpacePermissionInfo::SetPermission(const string& _permission)
{
    m_permission = _permission;
    m_permissionHasBeenSet = true;
}

bool AnalysisSpacePermissionInfo::PermissionHasBeenSet() const
{
    return m_permissionHasBeenSet;
}

vector<string> AnalysisSpacePermissionInfo::GetAuthList() const
{
    return m_authList;
}

void AnalysisSpacePermissionInfo::SetAuthList(const vector<string>& _authList)
{
    m_authList = _authList;
    m_authListHasBeenSet = true;
}

bool AnalysisSpacePermissionInfo::AuthListHasBeenSet() const
{
    return m_authListHasBeenSet;
}

