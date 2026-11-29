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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNREQUEST_H_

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
                * GetQueryRun请求参数结构体
                */
                class GetQueryRunRequest : public AbstractModel
                {
                public:
                    GetQueryRunRequest();
                    ~GetQueryRunRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>子查询执行ID（对应底层 JobExecutionId），必填。来源：ListQueryRuns 接口返回的 ExecutionId</p>
                     * @return ExecutionId <p>子查询执行ID（对应底层 JobExecutionId），必填。来源：ListQueryRuns 接口返回的 ExecutionId</p>
                     * 
                     */
                    std::string GetExecutionId() const;

                    /**
                     * 设置<p>子查询执行ID（对应底层 JobExecutionId），必填。来源：ListQueryRuns 接口返回的 ExecutionId</p>
                     * @param _executionId <p>子查询执行ID（对应底层 JobExecutionId），必填。来源：ListQueryRuns 接口返回的 ExecutionId</p>
                     * 
                     */
                    void SetExecutionId(const std::string& _executionId);

                    /**
                     * 判断参数 ExecutionId 是否已赋值
                     * @return ExecutionId 是否已赋值
                     * 
                     */
                    bool ExecutionIdHasBeenSet() const;

                    /**
                     * 获取<p>运行记录ID（对应底层 JobId），必填。来源：ListQueryRuns 接口返回的 RunId</p>
                     * @return RunId <p>运行记录ID（对应底层 JobId），必填。来源：ListQueryRuns 接口返回的 RunId</p>
                     * 
                     */
                    std::string GetRunId() const;

                    /**
                     * 设置<p>运行记录ID（对应底层 JobId），必填。来源：ListQueryRuns 接口返回的 RunId</p>
                     * @param _runId <p>运行记录ID（对应底层 JobId），必填。来源：ListQueryRuns 接口返回的 RunId</p>
                     * 
                     */
                    void SetRunId(const std::string& _runId);

                    /**
                     * 判断参数 RunId 是否已赋值
                     * @return RunId 是否已赋值
                     * 
                     */
                    bool RunIdHasBeenSet() const;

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

                private:

                    /**
                     * <p>子查询执行ID（对应底层 JobExecutionId），必填。来源：ListQueryRuns 接口返回的 ExecutionId</p>
                     */
                    std::string m_executionId;
                    bool m_executionIdHasBeenSet;

                    /**
                     * <p>运行记录ID（对应底层 JobId），必填。来源：ListQueryRuns 接口返回的 RunId</p>
                     */
                    std::string m_runId;
                    bool m_runIdHasBeenSet;

                    /**
                     * <p>工作空间ID，必填</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNREQUEST_H_
