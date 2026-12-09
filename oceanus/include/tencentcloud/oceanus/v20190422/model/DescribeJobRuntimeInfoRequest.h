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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBRUNTIMEINFOREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBRUNTIMEINFOREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * DescribeJobRuntimeInfo请求参数结构体
                */
                class DescribeJobRuntimeInfoRequest : public AbstractModel
                {
                public:
                    DescribeJobRuntimeInfoRequest();
                    ~DescribeJobRuntimeInfoRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>作业ID</p>
                     * @return JobId <p>作业ID</p>
                     * 
                     */
                    std::string GetJobId() const;

                    /**
                     * 设置<p>作业ID</p>
                     * @param _jobId <p>作业ID</p>
                     * 
                     */
                    void SetJobId(const std::string& _jobId);

                    /**
                     * 判断参数 JobId 是否已赋值
                     * @return JobId 是否已赋值
                     * 
                     */
                    bool JobIdHasBeenSet() const;

                    /**
                     * 获取<p>工作空间ID</p>
                     * @return WorkSpaceId <p>工作空间ID</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间ID</p>
                     * @param _workSpaceId <p>工作空间ID</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>作业运行信息 key</p>
                     * @return IncludeInfo <p>作业运行信息 key</p>
                     * 
                     */
                    std::vector<std::string> GetIncludeInfo() const;

                    /**
                     * 设置<p>作业运行信息 key</p>
                     * @param _includeInfo <p>作业运行信息 key</p>
                     * 
                     */
                    void SetIncludeInfo(const std::vector<std::string>& _includeInfo);

                    /**
                     * 判断参数 IncludeInfo 是否已赋值
                     * @return IncludeInfo 是否已赋值
                     * 
                     */
                    bool IncludeInfoHasBeenSet() const;

                    /**
                     * 获取<p>实例id</p>
                     * @return JobInstanceSerialId <p>实例id</p>
                     * 
                     */
                    std::string GetJobInstanceSerialId() const;

                    /**
                     * 设置<p>实例id</p>
                     * @param _jobInstanceSerialId <p>实例id</p>
                     * 
                     */
                    void SetJobInstanceSerialId(const std::string& _jobInstanceSerialId);

                    /**
                     * 判断参数 JobInstanceSerialId 是否已赋值
                     * @return JobInstanceSerialId 是否已赋值
                     * 
                     */
                    bool JobInstanceSerialIdHasBeenSet() const;

                private:

                    /**
                     * <p>作业ID</p>
                     */
                    std::string m_jobId;
                    bool m_jobIdHasBeenSet;

                    /**
                     * <p>工作空间ID</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                    /**
                     * <p>作业运行信息 key</p>
                     */
                    std::vector<std::string> m_includeInfo;
                    bool m_includeInfoHasBeenSet;

                    /**
                     * <p>实例id</p>
                     */
                    std::string m_jobInstanceSerialId;
                    bool m_jobInstanceSerialIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBRUNTIMEINFOREQUEST_H_
