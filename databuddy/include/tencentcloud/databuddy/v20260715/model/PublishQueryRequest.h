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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PUBLISHQUERYREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PUBLISHQUERYREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * PublishQuery请求参数结构体
                */
                class PublishQueryRequest : public AbstractModel
                {
                public:
                    PublishQueryRequest();
                    ~PublishQueryRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SQL脚本ID，必填。来源：CreateQuery / ListQueries 接口返回的 QueryId</p>
                     * @return QueryId <p>SQL脚本ID，必填。来源：CreateQuery / ListQueries 接口返回的 QueryId</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL脚本ID，必填。来源：CreateQuery / ListQueries 接口返回的 QueryId</p>
                     * @param _queryId <p>SQL脚本ID，必填。来源：CreateQuery / ListQueries 接口返回的 QueryId</p>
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
                     * 获取<p>工作空间ID，必填</p>
                     * @return WorkspaceId <p>工作空间ID，必填</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID，必填</p>
                     * @param _workspaceId <p>工作空间ID，必填</p>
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
                     * 获取<p>SQL脚本配置，可选</p>
                     * @return QueryConfig <p>SQL脚本配置，可选</p>
                     * 
                     */
                    QueryConfig GetQueryConfig() const;

                    /**
                     * 设置<p>SQL脚本配置，可选</p>
                     * @param _queryConfig <p>SQL脚本配置，可选</p>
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
                     * 获取<p>SQL脚本存储信息（含脚本内容），可选</p>
                     * @return Storage <p>SQL脚本存储信息（含脚本内容），可选</p>
                     * 
                     */
                    QueryStorage GetStorage() const;

                    /**
                     * 设置<p>SQL脚本存储信息（含脚本内容），可选</p>
                     * @param _storage <p>SQL脚本存储信息（含脚本内容），可选</p>
                     * 
                     */
                    void SetStorage(const QueryStorage& _storage);

                    /**
                     * 判断参数 Storage 是否已赋值
                     * @return Storage 是否已赋值
                     * 
                     */
                    bool StorageHasBeenSet() const;

                private:

                    /**
                     * <p>SQL脚本ID，必填。来源：CreateQuery / ListQueries 接口返回的 QueryId</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>工作空间ID，必填</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>SQL脚本配置，可选</p>
                     */
                    QueryConfig m_queryConfig;
                    bool m_queryConfigHasBeenSet;

                    /**
                     * <p>SQL脚本存储信息（含脚本内容），可选</p>
                     */
                    QueryStorage m_storage;
                    bool m_storageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PUBLISHQUERYREQUEST_H_
