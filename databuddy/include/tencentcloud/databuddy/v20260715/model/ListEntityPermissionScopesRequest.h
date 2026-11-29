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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSCOPESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSCOPESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListEntityPermissionScopes请求参数结构体
                */
                class ListEntityPermissionScopesRequest : public AbstractModel
                {
                public:
                    ListEntityPermissionScopesRequest();
                    ~ListEntityPermissionScopesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实体类型</p><p>枚举值：</p><ul><li>WORKFLOW： 工作流</li><li>FOLDER： 文件夹</li><li>FILE： 文件</li><li>DASHBOARD： 仪表盘</li><li>COMPUTE_RESOURCE： 计算资源</li><li>NOTEBOOK_FILE： Notebook</li><li>SQL_FILE： SQL</li><li>JOB： 离线接入</li><li>CONNECTION： 数据连接</li><li>SCIENCE_EXPERIENCE： 模型实验</li><li>SCIENCE_ML_SERVER： 模型服务</li><li>CHAT_BI： 智能分析空间</li><li>STREAM_TASK： 实时接入</li><li>METRIC： 指标</li><li>AGENT： 智能体</li><li>DATABUDDY_BUSINESS_SPACE： Databuddy业务空间</li><li>SEMANTIC_MODEL： 语义模型</li><li>KNOWLEDGE_BASE： 知识库</li></ul>
                     * @return EntityType <p>实体类型</p><p>枚举值：</p><ul><li>WORKFLOW： 工作流</li><li>FOLDER： 文件夹</li><li>FILE： 文件</li><li>DASHBOARD： 仪表盘</li><li>COMPUTE_RESOURCE： 计算资源</li><li>NOTEBOOK_FILE： Notebook</li><li>SQL_FILE： SQL</li><li>JOB： 离线接入</li><li>CONNECTION： 数据连接</li><li>SCIENCE_EXPERIENCE： 模型实验</li><li>SCIENCE_ML_SERVER： 模型服务</li><li>CHAT_BI： 智能分析空间</li><li>STREAM_TASK： 实时接入</li><li>METRIC： 指标</li><li>AGENT： 智能体</li><li>DATABUDDY_BUSINESS_SPACE： Databuddy业务空间</li><li>SEMANTIC_MODEL： 语义模型</li><li>KNOWLEDGE_BASE： 知识库</li></ul>
                     * 
                     */
                    std::string GetEntityType() const;

                    /**
                     * 设置<p>实体类型</p><p>枚举值：</p><ul><li>WORKFLOW： 工作流</li><li>FOLDER： 文件夹</li><li>FILE： 文件</li><li>DASHBOARD： 仪表盘</li><li>COMPUTE_RESOURCE： 计算资源</li><li>NOTEBOOK_FILE： Notebook</li><li>SQL_FILE： SQL</li><li>JOB： 离线接入</li><li>CONNECTION： 数据连接</li><li>SCIENCE_EXPERIENCE： 模型实验</li><li>SCIENCE_ML_SERVER： 模型服务</li><li>CHAT_BI： 智能分析空间</li><li>STREAM_TASK： 实时接入</li><li>METRIC： 指标</li><li>AGENT： 智能体</li><li>DATABUDDY_BUSINESS_SPACE： Databuddy业务空间</li><li>SEMANTIC_MODEL： 语义模型</li><li>KNOWLEDGE_BASE： 知识库</li></ul>
                     * @param _entityType <p>实体类型</p><p>枚举值：</p><ul><li>WORKFLOW： 工作流</li><li>FOLDER： 文件夹</li><li>FILE： 文件</li><li>DASHBOARD： 仪表盘</li><li>COMPUTE_RESOURCE： 计算资源</li><li>NOTEBOOK_FILE： Notebook</li><li>SQL_FILE： SQL</li><li>JOB： 离线接入</li><li>CONNECTION： 数据连接</li><li>SCIENCE_EXPERIENCE： 模型实验</li><li>SCIENCE_ML_SERVER： 模型服务</li><li>CHAT_BI： 智能分析空间</li><li>STREAM_TASK： 实时接入</li><li>METRIC： 指标</li><li>AGENT： 智能体</li><li>DATABUDDY_BUSINESS_SPACE： Databuddy业务空间</li><li>SEMANTIC_MODEL： 语义模型</li><li>KNOWLEDGE_BASE： 知识库</li></ul>
                     * 
                     */
                    void SetEntityType(const std::string& _entityType);

                    /**
                     * 判断参数 EntityType 是否已赋值
                     * @return EntityType 是否已赋值
                     * 
                     */
                    bool EntityTypeHasBeenSet() const;

                    /**
                     * 获取<p>工作空间ID(建议传)</p>
                     * @return WorkspaceId <p>工作空间ID(建议传)</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID(建议传)</p>
                     * @param _workspaceId <p>工作空间ID(建议传)</p>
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
                     * <p>实体类型</p><p>枚举值：</p><ul><li>WORKFLOW： 工作流</li><li>FOLDER： 文件夹</li><li>FILE： 文件</li><li>DASHBOARD： 仪表盘</li><li>COMPUTE_RESOURCE： 计算资源</li><li>NOTEBOOK_FILE： Notebook</li><li>SQL_FILE： SQL</li><li>JOB： 离线接入</li><li>CONNECTION： 数据连接</li><li>SCIENCE_EXPERIENCE： 模型实验</li><li>SCIENCE_ML_SERVER： 模型服务</li><li>CHAT_BI： 智能分析空间</li><li>STREAM_TASK： 实时接入</li><li>METRIC： 指标</li><li>AGENT： 智能体</li><li>DATABUDDY_BUSINESS_SPACE： Databuddy业务空间</li><li>SEMANTIC_MODEL： 语义模型</li><li>KNOWLEDGE_BASE： 知识库</li></ul>
                     */
                    std::string m_entityType;
                    bool m_entityTypeHasBeenSet;

                    /**
                     * <p>工作空间ID(建议传)</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSCOPESREQUEST_H_
