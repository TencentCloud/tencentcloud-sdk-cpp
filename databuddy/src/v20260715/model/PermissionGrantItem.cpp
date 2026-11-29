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

#include <tencentcloud/databuddy/v20260715/model/PermissionGrantItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

PermissionGrantItem::PermissionGrantItem() :
    m_principalUinHasBeenSet(false),
    m_principalTypeHasBeenSet(false),
    m_entityIdHasBeenSet(false),
    m_entityTypeHasBeenSet(false),
    m_permissionHasBeenSet(false)
{
}

CoreInternalOutcome PermissionGrantItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PrincipalUin") && !value["PrincipalUin"].IsNull())
    {
        if (!value["PrincipalUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrantItem.PrincipalUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_principalUin = string(value["PrincipalUin"].GetString());
        m_principalUinHasBeenSet = true;
    }

    if (value.HasMember("PrincipalType") && !value["PrincipalType"].IsNull())
    {
        if (!value["PrincipalType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrantItem.PrincipalType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_principalType = string(value["PrincipalType"].GetString());
        m_principalTypeHasBeenSet = true;
    }

    if (value.HasMember("EntityId") && !value["EntityId"].IsNull())
    {
        if (!value["EntityId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrantItem.EntityId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_entityId = string(value["EntityId"].GetString());
        m_entityIdHasBeenSet = true;
    }

    if (value.HasMember("EntityType") && !value["EntityType"].IsNull())
    {
        if (!value["EntityType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrantItem.EntityType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_entityType = string(value["EntityType"].GetString());
        m_entityTypeHasBeenSet = true;
    }

    if (value.HasMember("Permission") && !value["Permission"].IsNull())
    {
        if (!value["Permission"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionGrantItem.Permission` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_permission = string(value["Permission"].GetString());
        m_permissionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PermissionGrantItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_entityIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EntityId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_entityId.c_str(), allocator).Move(), allocator);
    }

    if (m_entityTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EntityType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_entityType.c_str(), allocator).Move(), allocator);
    }

    if (m_permissionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Permission";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_permission.c_str(), allocator).Move(), allocator);
    }

}


string PermissionGrantItem::GetPrincipalUin() const
{
    return m_principalUin;
}

void PermissionGrantItem::SetPrincipalUin(const string& _principalUin)
{
    m_principalUin = _principalUin;
    m_principalUinHasBeenSet = true;
}

bool PermissionGrantItem::PrincipalUinHasBeenSet() const
{
    return m_principalUinHasBeenSet;
}

string PermissionGrantItem::GetPrincipalType() const
{
    return m_principalType;
}

void PermissionGrantItem::SetPrincipalType(const string& _principalType)
{
    m_principalType = _principalType;
    m_principalTypeHasBeenSet = true;
}

bool PermissionGrantItem::PrincipalTypeHasBeenSet() const
{
    return m_principalTypeHasBeenSet;
}

string PermissionGrantItem::GetEntityId() const
{
    return m_entityId;
}

void PermissionGrantItem::SetEntityId(const string& _entityId)
{
    m_entityId = _entityId;
    m_entityIdHasBeenSet = true;
}

bool PermissionGrantItem::EntityIdHasBeenSet() const
{
    return m_entityIdHasBeenSet;
}

string PermissionGrantItem::GetEntityType() const
{
    return m_entityType;
}

void PermissionGrantItem::SetEntityType(const string& _entityType)
{
    m_entityType = _entityType;
    m_entityTypeHasBeenSet = true;
}

bool PermissionGrantItem::EntityTypeHasBeenSet() const
{
    return m_entityTypeHasBeenSet;
}

string PermissionGrantItem::GetPermission() const
{
    return m_permission;
}

void PermissionGrantItem::SetPermission(const string& _permission)
{
    m_permission = _permission;
    m_permissionHasBeenSet = true;
}

bool PermissionGrantItem::PermissionHasBeenSet() const
{
    return m_permissionHasBeenSet;
}

