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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryConfig.h>
#include <tencentcloud/databuddy/v20260715/model/QueryStorage.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * SQL脚本详情返回
                */
                class QueryRsp : public AbstractModel
                {
                public:
                    QueryRsp();
                    ~QueryRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>应用ID</p>
                     * @return AppId <p>应用ID</p>
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 设置<p>应用ID</p>
                     * @param _appId <p>应用ID</p>
                     * 
                     */
                    void SetAppId(const std::string& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>创建时间戳(毫秒)</p>
                     * @return CreateTime <p>创建时间戳(毫秒)</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间戳(毫秒)</p>
                     * @param _createTime <p>创建时间戳(毫秒)</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本创建人UIN</p>
                     * @return CreateUserUin <p>SQL脚本创建人UIN</p>
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置<p>SQL脚本创建人UIN</p>
                     * @param _createUserUin <p>SQL脚本创建人UIN</p>
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本负责人UIN</p>
                     * @return InchargeUserUin <p>SQL脚本负责人UIN</p>
                     * 
                     */
                    std::string GetInchargeUserUin() const;

                    /**
                     * 设置<p>SQL脚本负责人UIN</p>
                     * @param _inchargeUserUin <p>SQL脚本负责人UIN</p>
                     * 
                     */
                    void SetInchargeUserUin(const std::string& _inchargeUserUin);

                    /**
                     * 判断参数 InchargeUserUin 是否已赋值
                     * @return InchargeUserUin 是否已赋值
                     * 
                     */
                    bool InchargeUserUinHasBeenSet() const;

                    /**
                     * 获取<p>父文件夹ID，根目录为空</p>
                     * @return ParentFolderId <p>父文件夹ID，根目录为空</p>
                     * 
                     */
                    std::string GetParentFolderId() const;

                    /**
                     * 设置<p>父文件夹ID，根目录为空</p>
                     * @param _parentFolderId <p>父文件夹ID，根目录为空</p>
                     * 
                     */
                    void SetParentFolderId(const std::string& _parentFolderId);

                    /**
                     * 判断参数 ParentFolderId 是否已赋值
                     * @return ParentFolderId 是否已赋值
                     * 
                     */
                    bool ParentFolderIdHasBeenSet() const;

                    /**
                     * 获取<p>节点全路径，由各节点名称组成，如 /aaa/bbb/ccc.sql</p>
                     * @return Path <p>节点全路径，由各节点名称组成，如 /aaa/bbb/ccc.sql</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>节点全路径，由各节点名称组成，如 /aaa/bbb/ccc.sql</p>
                     * @param _path <p>节点全路径，由各节点名称组成，如 /aaa/bbb/ccc.sql</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>权限信息</p>
                     * @return Permissions <p>权限信息</p>
                     * 
                     */
                    std::string GetPermissions() const;

                    /**
                     * 设置<p>权限信息</p>
                     * @param _permissions <p>权限信息</p>
                     * 
                     */
                    void SetPermissions(const std::string& _permissions);

                    /**
                     * 判断参数 Permissions 是否已赋值
                     * @return Permissions 是否已赋值
                     * 
                     */
                    bool PermissionsHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return QueryConfig <p>SQL脚本配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    QueryConfig GetQueryConfig() const;

                    /**
                     * 设置<p>SQL脚本配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _queryConfig <p>SQL脚本配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetQueryConfig(const QueryConfig& _queryConfig);

                    /**
                     * 判断参数 QueryConfig 是否已赋值
                     * @return QueryConfig 是否已赋值
                     * 
                     */
                    bool QueryConfigHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本ID</p>
                     * @return QueryId <p>SQL脚本ID</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL脚本ID</p>
                     * @param _queryId <p>SQL脚本ID</p>
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本名称</p>
                     * @return QueryName <p>SQL脚本名称</p>
                     * 
                     */
                    std::string GetQueryName() const;

                    /**
                     * 设置<p>SQL脚本名称</p>
                     * @param _queryName <p>SQL脚本名称</p>
                     * 
                     */
                    void SetQueryName(const std::string& _queryName);

                    /**
                     * 判断参数 QueryName 是否已赋值
                     * @return QueryName 是否已赋值
                     * 
                     */
                    bool QueryNameHasBeenSet() const;

                    /**
                     * 获取<p>是否已发布</p>
                     * @return ReleaseStatus <p>是否已发布</p>
                     * 
                     */
                    bool GetReleaseStatus() const;

                    /**
                     * 设置<p>是否已发布</p>
                     * @param _releaseStatus <p>是否已发布</p>
                     * 
                     */
                    void SetReleaseStatus(const bool& _releaseStatus);

                    /**
                     * 判断参数 ReleaseStatus 是否已赋值
                     * @return ReleaseStatus 是否已赋值
                     * 
                     */
                    bool ReleaseStatusHasBeenSet() const;

                    /**
                     * 获取<p>状态：active(活跃) 或 deleted(已删除)</p>
                     * @return Status <p>状态：active(活跃) 或 deleted(已删除)</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>状态：active(活跃) 或 deleted(已删除)</p>
                     * @param _status <p>状态：active(活跃) 或 deleted(已删除)</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本存储信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Storage <p>SQL脚本存储信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    QueryStorage GetStorage() const;

                    /**
                     * 设置<p>SQL脚本存储信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _storage <p>SQL脚本存储信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStorage(const QueryStorage& _storage);

                    /**
                     * 判断参数 Storage 是否已赋值
                     * @return Storage 是否已赋值
                     * 
                     */
                    bool StorageHasBeenSet() const;

                    /**
                     * 获取<p>更新时间戳(毫秒)</p>
                     * @return UpdateTime <p>更新时间戳(毫秒)</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间戳(毫秒)</p>
                     * @param _updateTime <p>更新时间戳(毫秒)</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本最近一次操作人UIN</p>
                     * @return UpdateUserUin <p>SQL脚本最近一次操作人UIN</p>
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>SQL脚本最近一次操作人UIN</p>
                     * @param _updateUserUin <p>SQL脚本最近一次操作人UIN</p>
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>工作空间ID</p>
                     * @return WorkspaceId <p>工作空间ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID</p>
                     * @param _workspaceId <p>工作空间ID</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>应用ID</p>
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>创建时间戳(毫秒)</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>SQL脚本创建人UIN</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>SQL脚本负责人UIN</p>
                     */
                    std::string m_inchargeUserUin;
                    bool m_inchargeUserUinHasBeenSet;

                    /**
                     * <p>父文件夹ID，根目录为空</p>
                     */
                    std::string m_parentFolderId;
                    bool m_parentFolderIdHasBeenSet;

                    /**
                     * <p>节点全路径，由各节点名称组成，如 /aaa/bbb/ccc.sql</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>权限信息</p>
                     */
                    std::string m_permissions;
                    bool m_permissionsHasBeenSet;

                    /**
                     * <p>SQL脚本配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    QueryConfig m_queryConfig;
                    bool m_queryConfigHasBeenSet;

                    /**
                     * <p>SQL脚本ID</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>SQL脚本名称</p>
                     */
                    std::string m_queryName;
                    bool m_queryNameHasBeenSet;

                    /**
                     * <p>是否已发布</p>
                     */
                    bool m_releaseStatus;
                    bool m_releaseStatusHasBeenSet;

                    /**
                     * <p>状态：active(活跃) 或 deleted(已删除)</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>SQL脚本存储信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    QueryStorage m_storage;
                    bool m_storageHasBeenSet;

                    /**
                     * <p>更新时间戳(毫秒)</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>SQL脚本最近一次操作人UIN</p>
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>工作空间ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRSP_H_
