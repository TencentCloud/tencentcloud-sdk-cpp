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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBDETAILREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBDETAILREQUEST_H_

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
                * DescribeJobDetail请求参数结构体
                */
                class DescribeJobDetailRequest : public AbstractModel
                {
                public:
                    DescribeJobDetailRequest();
                    ~DescribeJobDetailRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>flink rest api 路径</p>
                     * @return Path <p>flink rest api 路径</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>flink rest api 路径</p>
                     * @param _path <p>flink rest api 路径</p>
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
                     * 获取<p>作业id</p>
                     * @return JobSerialId <p>作业id</p>
                     * 
                     */
                    std::string GetJobSerialId() const;

                    /**
                     * 设置<p>作业id</p>
                     * @param _jobSerialId <p>作业id</p>
                     * 
                     */
                    void SetJobSerialId(const std::string& _jobSerialId);

                    /**
                     * 判断参数 JobSerialId 是否已赋值
                     * @return JobSerialId 是否已赋值
                     * 
                     */
                    bool JobSerialIdHasBeenSet() const;

                    /**
                     * 获取<p>请求rest api 方法</p>
                     * @return Method <p>请求rest api 方法</p>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置<p>请求rest api 方法</p>
                     * @param _method <p>请求rest api 方法</p>
                     * 
                     */
                    void SetMethod(const std::string& _method);

                    /**
                     * 判断参数 Method 是否已赋值
                     * @return Method 是否已赋值
                     * 
                     */
                    bool MethodHasBeenSet() const;

                    /**
                     * 获取<p>作业实例id</p>
                     * @return JobInstanceSerialId <p>作业实例id</p>
                     * 
                     */
                    std::string GetJobInstanceSerialId() const;

                    /**
                     * 设置<p>作业实例id</p>
                     * @param _jobInstanceSerialId <p>作业实例id</p>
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
                     * <p>flink rest api 路径</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>作业id</p>
                     */
                    std::string m_jobSerialId;
                    bool m_jobSerialIdHasBeenSet;

                    /**
                     * <p>请求rest api 方法</p>
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * <p>作业实例id</p>
                     */
                    std::string m_jobInstanceSerialId;
                    bool m_jobInstanceSerialIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBDETAILREQUEST_H_
