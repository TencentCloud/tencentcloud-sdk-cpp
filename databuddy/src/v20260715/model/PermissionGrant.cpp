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

#include <tencentcloud/databuddy/v20260715/model/PermissionGrant.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

PermissionGrant::PermissionGrant() :
    m_principalUinHasBeenSet(false),
    m_principalTypeHasBeenSet(false),
    m_principalNameHasBeenSet(false),
    m_permissionHasBeenSet(false),
    m_isInheritHasBeenSet(false),
    m_isOwnerHasBeenSet(false),
    m_isAdminHasBeenSet(false)
{
}

CoreInternalOutcome PermissionGrant::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PrincipalUin") && !value["PrincipalUin"].IsNull())
    {
        if (!value["PrincipalUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.PrincipalUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_principalUin = string(value["PrincipalUin"].GetString());
        m_principalUinHasBeenSet = true;
    }

    if (value.HasMember("PrincipalType") && !value["PrincipalType"].IsNull())
    {
        if (!value["PrincipalType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.PrincipalType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_principalType = string(value["PrincipalType"].GetString());
        m_principalTypeHasBeenSet = true;
    }

    if (value.HasMember("PrincipalName") && !value["PrincipalName"].IsNull())
    {
        if (!value["PrincipalName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.PrincipalName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_principalName = string(value["PrincipalName"].GetString());
        m_principalNameHasBeenSet = true;
    }

    if (value.HasMember("Permission") && !value["Permission"].IsNull())
    {
        if (!value["Permission"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.Permission` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_permission = string(value["Permission"].GetString());
        m_permissionHasBeenSet = true;
    }

    if (value.HasMember("IsInherit") && !value["IsInherit"].IsNull())
    {
        if (!value["IsInherit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.IsInherit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isInherit = value["IsInherit"].GetBool();
        m_isInheritHasBeenSet = true;
    }

    if (value.HasMember("IsOwner") && !value["IsOwner"].IsNull())
    {
        if (!value["IsOwner"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.IsOwner` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isOwner = value["IsOwner"].GetBool();
        m_isOwnerHasBeenSet = true;
    }

    if (value.HasMember("IsAdmin") && !value["IsAdmin"].IsNull())
    {
        if (!value["IsAdmin"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrant.IsAdmin` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isAdmin = value["IsAdmin"].GetBool();
        m_isAdminHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PermissionGrant::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_principalUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrincipalUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_principalUin.c_str(), allocator).Move(), allocator);
    }

    if (m_principalTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrincipalType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_principalType.c_str(), allocator).Move(), allocator);
    }

    if (m_principalNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrincipalName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_principalName.c_str(), allocator).Move(), allocator);
    }

    if (m_permissionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Permission";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_permission.c_str(), allocator).Move(), allocator);
    }

    if (m_isInheritHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsInherit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isInherit, allocator);
    }

    if (m_isOwnerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsOwner";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isOwner, allocator);
    }

    if (m_isAdminHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsAdmin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isAdmin, allocator);
    }

}


string PermissionGrant::GetPrincipalUin() const
{
    return m_principalUin;
}

void PermissionGrant::SetPrincipalUin(const string& _principalUin)
{
    m_principalUin = _principalUin;
    m_principalUinHasBeenSet = true;
}

bool PermissionGrant::PrincipalUinHasBeenSet() const
{
    return m_principalUinHasBeenSet;
}

string PermissionGrant::GetPrincipalType() const
{
    return m_principalType;
}

void PermissionGrant::SetPrincipalType(const string& _principalType)
{
    m_principalType = _principalType;
    m_principalTypeHasBeenSet = true;
}

bool PermissionGrant::PrincipalTypeHasBeenSet() const
{
    return m_principalTypeHasBeenSet;
}

string PermissionGrant::GetPrincipalName() const
{
    return m_principalName;
}

void PermissionGrant::SetPrincipalName(const string& _principalName)
{
    m_principalName = _principalName;
    m_principalNameHasBeenSet = true;
}

bool PermissionGrant::PrincipalNameHasBeenSet() const
{
    return m_principalNameHasBeenSet;
}

string PermissionGrant::GetPermission() const
{
    return m_permission;
}

void PermissionGrant::SetPermission(const string& _permission)
{
    m_permission = _permission;
    m_permissionHasBeenSet = true;
}

bool PermissionGrant::PermissionHasBeenSet() const
{
    return m_permissionHasBeenSet;
}

bool PermissionGrant::GetIsInherit() const
{
    return m_isInherit;
}

void PermissionGrant::SetIsInherit(const bool& _isInherit)
{
    m_isInherit = _isInherit;
    m_isInheritHasBeenSet = true;
}

bool PermissionGrant::IsInheritHasBeenSet() const
{
    return m_isInheritHasBeenSet;
}

bool PermissionGrant::GetIsOwner() const
{
    return m_isOwner;
}

void PermissionGrant::SetIsOwner(const bool& _isOwner)
{
    m_isOwner = _isOwner;
    m_isOwnerHasBeenSet = true;
}

bool PermissionGrant::IsOwnerHasBeenSet() const
{
    return m_isOwnerHasBeenSet;
}

bool PermissionGrant::GetIsAdmin() const
{
    return m_isAdmin;
}

void PermissionGrant::SetIsAdmin(const bool& _isAdmin)
{
    m_isAdmin = _isAdmin;
    m_isAdminHasBeenSet = true;
}

bool PermissionGrant::IsAdminHasBeenSet() const
{
    return m_isAdminHasBeenSet;
}

