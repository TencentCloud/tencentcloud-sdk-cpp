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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_CREATEJOBFROMDEFINITIONREQUEST_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_CREATEJOBFROMDEFINITIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * CreateJobFromDefinition请求参数结构体
                */
                class CreateJobFromDefinitionRequest : public AbstractModel
                {
                public:
                    CreateJobFromDefinitionRequest();
                    ~CreateJobFromDefinitionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>作业定义 ID（由 CreateJobDefinition 返回）。必填。</p>
                     * @return JobDefinitionId <p>作业定义 ID（由 CreateJobDefinition 返回）。必填。</p>
                     * 
                     */
                    std::string GetJobDefinitionId() const;

                    /**
                     * 设置<p>作业定义 ID（由 CreateJobDefinition 返回）。必填。</p>
                     * @param _jobDefinitionId <p>作业定义 ID（由 CreateJobDefinition 返回）。必填。</p>
                     * 
                     */
                    void SetJobDefinitionId(const std::string& _jobDefinitionId);

                    /**
                     * 判断参数 JobDefinitionId 是否已赋值
                     * @return JobDefinitionId 是否已赋值
                     * 
                     */
                    bool JobDefinitionIdHasBeenSet() const;

                    /**
                     * 获取<p>任务渠道标签：非空则覆盖定义上的渠道，否则继承定义值。</p>
                     * @return JobSource <p>任务渠道标签：非空则覆盖定义上的渠道，否则继承定义值。</p>
                     * 
                     */
                    std::string GetJobSource() const;

                    /**
                     * 设置<p>任务渠道标签：非空则覆盖定义上的渠道，否则继承定义值。</p>
                     * @param _jobSource <p>任务渠道标签：非空则覆盖定义上的渠道，否则继承定义值。</p>
                     * 
                     */
                    void SetJobSource(const std::string& _jobSource);

                    /**
                     * 判断参数 JobSource 是否已赋值
                     * @return JobSource 是否已赋值
                     * 
                     */
                    bool JobSourceHasBeenSet() const;

                    /**
                     * 获取<p>任务子渠道标签：非空则覆盖定义上的子渠道，否则继承定义值。</p>
                     * @return SourceExtra <p>任务子渠道标签：非空则覆盖定义上的子渠道，否则继承定义值。</p>
                     * 
                     */
                    std::string GetSourceExtra() const;

                    /**
                     * 设置<p>任务子渠道标签：非空则覆盖定义上的子渠道，否则继承定义值。</p>
                     * @param _sourceExtra <p>任务子渠道标签：非空则覆盖定义上的子渠道，否则继承定义值。</p>
                     * 
                     */
                    void SetSourceExtra(const std::string& _sourceExtra);

                    /**
                     * 判断参数 SourceExtra 是否已赋值
                     * @return SourceExtra 是否已赋值
                     * 
                     */
                    bool SourceExtraHasBeenSet() const;

                private:

                    /**
                     * <p>作业定义 ID（由 CreateJobDefinition 返回）。必填。</p>
                     */
                    std::string m_jobDefinitionId;
                    bool m_jobDefinitionIdHasBeenSet;

                    /**
                     * <p>任务渠道标签：非空则覆盖定义上的渠道，否则继承定义值。</p>
                     */
                    std::string m_jobSource;
                    bool m_jobSourceHasBeenSet;

                    /**
                     * <p>任务子渠道标签：非空则覆盖定义上的子渠道，否则继承定义值。</p>
                     */
                    std::string m_sourceExtra;
                    bool m_sourceExtraHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_CREATEJOBFROMDEFINITIONREQUEST_H_
