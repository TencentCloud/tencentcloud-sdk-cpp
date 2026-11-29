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

#include <tencentcloud/databuddy/v20260715/model/QueryRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

QueryRsp::QueryRsp() :
    m_appIdHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_createUserUinHasBeenSet(false),
    m_inchargeUserUinHasBeenSet(false),
    m_parentFolderIdHasBeenSet(false),
    m_pathHasBeenSet(false),
    m_permissionsHasBeenSet(false),
    m_queryConfigHasBeenSet(false),
    m_queryIdHasBeenSet(false),
    m_queryNameHasBeenSet(false),
    m_releaseStatusHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_storageHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_updateUserUinHasBeenSet(false),
    m_workspaceIdHasBeenSet(false)
{
}

CoreInternalOutcome QueryRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppId") && !value["AppId"].IsNull())
    {
        if (!value["AppId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.AppId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_appId = string(value["AppId"].GetString());
        m_appIdHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("CreateUserUin") && !value["CreateUserUin"].IsNull())
    {
        if (!value["CreateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.CreateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUserUin = string(value["CreateUserUin"].GetString());
        m_createUserUinHasBeenSet = true;
    }

    if (value.HasMember("InchargeUserUin") && !value["InchargeUserUin"].IsNull())
    {
        if (!value["InchargeUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.InchargeUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inchargeUserUin = string(value["InchargeUserUin"].GetString());
        m_inchargeUserUinHasBeenSet = true;
    }

    if (value.HasMember("ParentFolderId") && !value["ParentFolderId"].IsNull())
    {
        if (!value["ParentFolderId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.ParentFolderId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_parentFolderId = string(value["ParentFolderId"].GetString());
        m_parentFolderIdHasBeenSet = true;
    }

    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("Permissions") && !value["Permissions"].IsNull())
    {
        if (!value["Permissions"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.Permissions` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_permissions = string(value["Permissions"].GetString());
        m_permissionsHasBeenSet = true;
    }

    if (value.HasMember("QueryConfig") && !value["QueryConfig"].IsNull())
    {
        if (!value["QueryConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.QueryConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_queryConfig.Deserialize(value["QueryConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_queryConfigHasBeenSet = true;
    }

    if (value.HasMember("QueryId") && !value["QueryId"].IsNull())
    {
        if (!value["QueryId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.QueryId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_queryId = string(value["QueryId"].GetString());
        m_queryIdHasBeenSet = true;
    }

    if (value.HasMember("QueryName") && !value["QueryName"].IsNull())
    {
        if (!value["QueryName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.QueryName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_queryName = string(value["QueryName"].GetString());
        m_queryNameHasBeenSet = true;
    }

    if (value.HasMember("ReleaseStatus") && !value["ReleaseStatus"].IsNull())
    {
        if (!value["ReleaseStatus"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.ReleaseStatus` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_releaseStatus = value["ReleaseStatus"].GetBool();
        m_releaseStatusHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Storage") && !value["Storage"].IsNull())
    {
        if (!value["Storage"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.Storage` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_storage.Deserialize(value["Storage"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_storageHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateUserUin") && !value["UpdateUserUin"].IsNull())
    {
        if (!value["UpdateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.UpdateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateUserUin = string(value["UpdateUserUin"].GetString());
        m_updateUserUinHasBeenSet = true;
    }

    if (value.HasMember("WorkspaceId") && !value["WorkspaceId"].IsNull())
    {
        if (!value["WorkspaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRsp.WorkspaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workspaceId = string(value["WorkspaceId"].GetString());
        m_workspaceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QueryRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_appIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_appId.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_createUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_inchargeUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InchargeUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inchargeUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_parentFolderIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ParentFolderId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_parentFolderId.c_str(), allocator).Move(), allocator);
    }

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_permissionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Permissions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_permissions.c_str(), allocator).Move(), allocator);
    }

    if (m_queryConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_queryConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_queryIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_queryId.c_str(), allocator).Move(), allocator);
    }

    if (m_queryNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_queryName.c_str(), allocator).Move(), allocator);
    }

    if (m_releaseStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReleaseStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_releaseStatus, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_storageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Storage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_storage.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

}


string QueryRsp::GetAppId() const
{
    return m_appId;
}

void QueryRsp::SetAppId(const string& _appId)
{
    m_appId = _appId;
    m_appIdHasBeenSet = true;
}

bool QueryRsp::AppIdHasBeenSet() const
{
    return m_appIdHasBeenSet;
}

string QueryRsp::GetCreateTime() const
{
    return m_createTime;
}

void QueryRsp::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool QueryRsp::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string QueryRsp::GetCreateUserUin() const
{
    return m_createUserUin;
}

void QueryRsp::SetCreateUserUin(const string& _createUserUin)
{
    m_createUserUin = _createUserUin;
    m_createUserUinHasBeenSet = true;
}

bool QueryRsp::CreateUserUinHasBeenSet() const
{
    return m_createUserUinHasBeenSet;
}

string QueryRsp::GetInchargeUserUin() const
{
    return m_inchargeUserUin;
}

void QueryRsp::SetInchargeUserUin(const string& _inchargeUserUin)
{
    m_inchargeUserUin = _inchargeUserUin;
    m_inchargeUserUinHasBeenSet = true;
}

bool QueryRsp::InchargeUserUinHasBeenSet() const
{
    return m_inchargeUserUinHasBeenSet;
}

string QueryRsp::GetParentFolderId() const
{
    return m_parentFolderId;
}

void QueryRsp::SetParentFolderId(const string& _parentFolderId)
{
    m_parentFolderId = _parentFolderId;
    m_parentFolderIdHasBeenSet = true;
}

bool QueryRsp::ParentFolderIdHasBeenSet() const
{
    return m_parentFolderIdHasBeenSet;
}

string QueryRsp::GetPath() const
{
    return m_path;
}

void QueryRsp::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool QueryRsp::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

string QueryRsp::GetPermissions() const
{
    return m_permissions;
}

void QueryRsp::SetPermissions(const string& _permissions)
{
    m_permissions = _permissions;
    m_permissionsHasBeenSet = true;
}

bool QueryRsp::PermissionsHasBeenSet() const
{
    return m_permissionsHasBeenSet;
}

QueryConfig QueryRsp::GetQueryConfig() const
{
    return m_queryConfig;
}

void QueryRsp::SetQueryConfig(const QueryConfig& _queryConfig)
{
    m_queryConfig = _queryConfig;
    m_queryConfigHasBeenSet = true;
}

bool QueryRsp::QueryConfigHasBeenSet() const
{
    return m_queryConfigHasBeenSet;
}

string QueryRsp::GetQueryId() const
{
    return m_queryId;
}

void QueryRsp::SetQueryId(const string& _queryId)
{
    m_queryId = _queryId;
    m_queryIdHasBeenSet = true;
}

bool QueryRsp::QueryIdHasBeenSet() const
{
    return m_queryIdHasBeenSet;
}

string QueryRsp::GetQueryName() const
{
    return m_queryName;
}

void QueryRsp::SetQueryName(const string& _queryName)
{
    m_queryName = _queryName;
    m_queryNameHasBeenSet = true;
}

bool QueryRsp::QueryNameHasBeenSet() const
{
    return m_queryNameHasBeenSet;
}

bool QueryRsp::GetReleaseStatus() const
{
    return m_releaseStatus;
}

void QueryRsp::SetReleaseStatus(const bool& _releaseStatus)
{
    m_releaseStatus = _releaseStatus;
    m_releaseStatusHasBeenSet = true;
}

bool QueryRsp::ReleaseStatusHasBeenSet() const
{
    return m_releaseStatusHasBeenSet;
}

string QueryRsp::GetStatus() const
{
    return m_status;
}

void QueryRsp::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool QueryRsp::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

QueryStorage QueryRsp::GetStorage() const
{
    return m_storage;
}

void QueryRsp::SetStorage(const QueryStorage& _storage)
{
    m_storage = _storage;
    m_storageHasBeenSet = true;
}

bool QueryRsp::StorageHasBeenSet() const
{
    return m_storageHasBeenSet;
}

string QueryRsp::GetUpdateTime() const
{
    return m_updateTime;
}

void QueryRsp::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool QueryRsp::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string QueryRsp::GetUpdateUserUin() const
{
    return m_updateUserUin;
}

void QueryRsp::SetUpdateUserUin(const string& _updateUserUin)
{
    m_updateUserUin = _updateUserUin;
    m_updateUserUinHasBeenSet = true;
}

bool QueryRsp::UpdateUserUinHasBeenSet() const
{
    return m_updateUserUinHasBeenSet;
}

string QueryRsp::GetWorkspaceId() const
{
    return m_workspaceId;
}

void QueryRsp::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool QueryRsp::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

