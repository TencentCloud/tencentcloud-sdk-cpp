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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSREQUEST_H_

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
                * ListEntityPermissions请求参数结构体
                */
                class ListEntityPermissionsRequest : public AbstractModel
                {
                public:
                    ListEntityPermissionsRequest();
                    ~ListEntityPermissionsRequest() = default;
                    std::string ToJsonString() const;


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

                    /**
                     * 获取<p>实体ID，目标资源的唯一标识，与 EntityType 对应；可通过对应资源类型的列表接口获取，如工作流可通过 ListWorkflows、文件/文件夹可通过 ListFiles、数据连接可通过 ListConnections、仪表盘可通过 ListDashboards、计算资源可通过 ListComputes、离线接入任务可通过 ListBatchIngestionTasks 获取。</p>
                     * @return EntityId <p>实体ID，目标资源的唯一标识，与 EntityType 对应；可通过对应资源类型的列表接口获取，如工作流可通过 ListWorkflows、文件/文件夹可通过 ListFiles、数据连接可通过 ListConnections、仪表盘可通过 ListDashboards、计算资源可通过 ListComputes、离线接入任务可通过 ListBatchIngestionTasks 获取。</p>
                     * 
                     */
                    std::string GetEntityId() const;

                    /**
                     * 设置<p>实体ID，目标资源的唯一标识，与 EntityType 对应；可通过对应资源类型的列表接口获取，如工作流可通过 ListWorkflows、文件/文件夹可通过 ListFiles、数据连接可通过 ListConnections、仪表盘可通过 ListDashboards、计算资源可通过 ListComputes、离线接入任务可通过 ListBatchIngestionTasks 获取。</p>
                     * @param _entityId <p>实体ID，目标资源的唯一标识，与 EntityType 对应；可通过对应资源类型的列表接口获取，如工作流可通过 ListWorkflows、文件/文件夹可通过 ListFiles、数据连接可通过 ListConnections、仪表盘可通过 ListDashboards、计算资源可通过 ListComputes、离线接入任务可通过 ListBatchIngestionTasks 获取。</p>
                     * 
                     */
                    void SetEntityId(const std::string& _entityId);

                    /**
                     * 判断参数 EntityId 是否已赋值
                     * @return EntityId 是否已赋值
                     * 
                     */
                    bool EntityIdHasBeenSet() const;

                    /**
                     * 获取<p>实体类型。取值范围可通过 ListEntityTypeMetas 接口查询（返回当前工作空间支持的全部实体类型），常见取值如 WORKFLOW（工作流）、FOLDER（文件夹）、FILE（文件）、DASHBOARD（仪表盘）等。</p><p>传入取值范围外的类型时，接口返回空列表而非报错。</p>
                     * @return EntityType <p>实体类型。取值范围可通过 ListEntityTypeMetas 接口查询（返回当前工作空间支持的全部实体类型），常见取值如 WORKFLOW（工作流）、FOLDER（文件夹）、FILE（文件）、DASHBOARD（仪表盘）等。</p><p>传入取值范围外的类型时，接口返回空列表而非报错。</p>
                     * 
                     */
                    std::string GetEntityType() const;

                    /**
                     * 设置<p>实体类型。取值范围可通过 ListEntityTypeMetas 接口查询（返回当前工作空间支持的全部实体类型），常见取值如 WORKFLOW（工作流）、FOLDER（文件夹）、FILE（文件）、DASHBOARD（仪表盘）等。</p><p>传入取值范围外的类型时，接口返回空列表而非报错。</p>
                     * @param _entityType <p>实体类型。取值范围可通过 ListEntityTypeMetas 接口查询（返回当前工作空间支持的全部实体类型），常见取值如 WORKFLOW（工作流）、FOLDER（文件夹）、FILE（文件）、DASHBOARD（仪表盘）等。</p><p>传入取值范围外的类型时，接口返回空列表而非报错。</p>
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
                     * 获取<p>页码，默认1，小于1时按1处理</p>
                     * @return PageNumber <p>页码，默认1，小于1时按1处理</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>页码，默认1，小于1时按1处理</p>
                     * @param _pageNumber <p>页码，默认1，小于1时按1处理</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>每页数量，默认10，取值范围为 [10,200]，越界时自动收敛到边界值</p>
                     * @return PageSize <p>每页数量，默认10，取值范围为 [10,200]，越界时自动收敛到边界值</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>每页数量，默认10，取值范围为 [10,200]，越界时自动收敛到边界值</p>
                     * @param _pageSize <p>每页数量，默认10，取值范围为 [10,200]，越界时自动收敛到边界值</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>实体ID，目标资源的唯一标识，与 EntityType 对应；可通过对应资源类型的列表接口获取，如工作流可通过 ListWorkflows、文件/文件夹可通过 ListFiles、数据连接可通过 ListConnections、仪表盘可通过 ListDashboards、计算资源可通过 ListComputes、离线接入任务可通过 ListBatchIngestionTasks 获取。</p>
                     */
                    std::string m_entityId;
                    bool m_entityIdHasBeenSet;

                    /**
                     * <p>实体类型。取值范围可通过 ListEntityTypeMetas 接口查询（返回当前工作空间支持的全部实体类型），常见取值如 WORKFLOW（工作流）、FOLDER（文件夹）、FILE（文件）、DASHBOARD（仪表盘）等。</p><p>传入取值范围外的类型时，接口返回空列表而非报错。</p>
                     */
                    std::string m_entityType;
                    bool m_entityTypeHasBeenSet;

                    /**
                     * <p>页码，默认1，小于1时按1处理</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>每页数量，默认10，取值范围为 [10,200]，越界时自动收敛到边界值</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSREQUEST_H_
