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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYREQUEST_H_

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
                * GetQuery请求参数结构体
                */
                class GetQueryRequest : public AbstractModel
                {
                public:
                    GetQueryRequest();
                    ~GetQueryRequest() = default;
                    std::string ToJsonString() const;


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
                     * 获取<p>是否返回SQL脚本内容，true：返回，false：不返回，默认false</p>
                     * @return IncludeContent <p>是否返回SQL脚本内容，true：返回，false：不返回，默认false</p>
                     * 
                     */
                    bool GetIncludeContent() const;

                    /**
                     * 设置<p>是否返回SQL脚本内容，true：返回，false：不返回，默认false</p>
                     * @param _includeContent <p>是否返回SQL脚本内容，true：返回，false：不返回，默认false</p>
                     * 
                     */
                    void SetIncludeContent(const bool& _includeContent);

                    /**
                     * 判断参数 IncludeContent 是否已赋值
                     * @return IncludeContent 是否已赋值
                     * 
                     */
                    bool IncludeContentHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本ID，与QueryPath二选一。来源CreateQuery / ListQueryRuns 接口返回的 QueryId</p>
                     * @return QueryId <p>SQL脚本ID，与QueryPath二选一。来源CreateQuery / ListQueryRuns 接口返回的 QueryId</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL脚本ID，与QueryPath二选一。来源CreateQuery / ListQueryRuns 接口返回的 QueryId</p>
                     * @param _queryId <p>SQL脚本ID，与QueryPath二选一。来源CreateQuery / ListQueryRuns 接口返回的 QueryId</p>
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
                     * 获取<p>SQL脚本路径，与QueryId入参二选一</p>
                     * @return QueryPath <p>SQL脚本路径，与QueryId入参二选一</p>
                     * 
                     */
                    std::string GetQueryPath() const;

                    /**
                     * 设置<p>SQL脚本路径，与QueryId入参二选一</p>
                     * @param _queryPath <p>SQL脚本路径，与QueryId入参二选一</p>
                     * 
                     */
                    void SetQueryPath(const std::string& _queryPath);

                    /**
                     * 判断参数 QueryPath 是否已赋值
                     * @return QueryPath 是否已赋值
                     * 
                     */
                    bool QueryPathHasBeenSet() const;

                    /**
                     * 获取<p>版本id（不带就读当前版本）来源：ListCodeFileVersions 接口返回的 VersionId。不传则读取最新版本</p>
                     * @return VersionId <p>版本id（不带就读当前版本）来源：ListCodeFileVersions 接口返回的 VersionId。不传则读取最新版本</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>版本id（不带就读当前版本）来源：ListCodeFileVersions 接口返回的 VersionId。不传则读取最新版本</p>
                     * @param _versionId <p>版本id（不带就读当前版本）来源：ListCodeFileVersions 接口返回的 VersionId。不传则读取最新版本</p>
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID，必填</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>是否返回SQL脚本内容，true：返回，false：不返回，默认false</p>
                     */
                    bool m_includeContent;
                    bool m_includeContentHasBeenSet;

                    /**
                     * <p>SQL脚本ID，与QueryPath二选一。来源CreateQuery / ListQueryRuns 接口返回的 QueryId</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>SQL脚本路径，与QueryId入参二选一</p>
                     */
                    std::string m_queryPath;
                    bool m_queryPathHasBeenSet;

                    /**
                     * <p>版本id（不带就读当前版本）来源：ListCodeFileVersions 接口返回的 VersionId。不传则读取最新版本</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYREQUEST_H_
