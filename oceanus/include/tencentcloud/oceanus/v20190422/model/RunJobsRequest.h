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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_RUNJOBSREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_RUNJOBSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/RunJobDescription.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * RunJobs请求参数结构体
                */
                class RunJobsRequest : public AbstractModel
                {
                public:
                    RunJobsRequest();
                    ~RunJobsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>批量启动作业的描述信息</p>
                     * @return RunJobDescriptions <p>批量启动作业的描述信息</p>
                     * 
                     */
                    std::vector<RunJobDescription> GetRunJobDescriptions() const;

                    /**
                     * 设置<p>批量启动作业的描述信息</p>
                     * @param _runJobDescriptions <p>批量启动作业的描述信息</p>
                     * 
                     */
                    void SetRunJobDescriptions(const std::vector<RunJobDescription>& _runJobDescriptions);

                    /**
                     * 判断参数 RunJobDescriptions 是否已赋值
                     * @return RunJobDescriptions 是否已赋值
                     * 
                     */
                    bool RunJobDescriptionsHasBeenSet() const;

                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return WorkSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _workSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>批量启动作业的描述信息</p>
                     */
                    std::vector<RunJobDescription> m_runJobDescriptions;
                    bool m_runJobDescriptionsHasBeenSet;

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_RUNJOBSREQUEST_H_
