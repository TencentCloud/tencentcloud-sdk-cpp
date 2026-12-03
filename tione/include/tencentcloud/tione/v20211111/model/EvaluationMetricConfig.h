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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMETRICCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMETRICCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PipelineItem.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测指标的定义
                */
                class EvaluationMetricConfig : public AbstractModel
                {
                public:
                    EvaluationMetricConfig();
                    ~EvaluationMetricConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取指标名
                     * @return Name 指标名
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置指标名
                     * @param _name 指标名
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取打分节点
                     * @return Pipeline 打分节点
                     * 
                     */
                    std::vector<PipelineItem> GetPipeline() const;

                    /**
                     * 设置打分节点
                     * @param _pipeline 打分节点
                     * 
                     */
                    void SetPipeline(const std::vector<PipelineItem>& _pipeline);

                    /**
                     * 判断参数 Pipeline 是否已赋值
                     * @return Pipeline 是否已赋值
                     * 
                     */
                    bool PipelineHasBeenSet() const;

                private:

                    /**
                     * 指标名
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 打分节点
                     */
                    std::vector<PipelineItem> m_pipeline;
                    bool m_pipelineHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMETRICCONFIG_H_
