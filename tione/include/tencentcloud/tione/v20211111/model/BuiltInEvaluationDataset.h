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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BUILTINEVALUATIONDATASET_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BUILTINEVALUATIONDATASET_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/BuiltInEvaluationDatasetItem.h>
#include <tencentcloud/tione/v20211111/model/MetricIntro.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 内置的评测数据集
                */
                class BuiltInEvaluationDataset : public AbstractModel
                {
                public:
                    BuiltInEvaluationDataset();
                    ~BuiltInEvaluationDataset() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取内置评测集 ID
                     * @return Id 内置评测集 ID
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置内置评测集 ID
                     * @param _id 内置评测集 ID
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取内置评测集名称
                     * @return Name 内置评测集名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置内置评测集名称
                     * @param _name 内置评测集名称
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
                     * 获取内置评测集简介
                     * @return Description 内置评测集简介
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置内置评测集简介
                     * @param _description 内置评测集简介
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取内置评测集样例
                     * @return Samples 内置评测集样例
                     * 
                     */
                    std::vector<BuiltInEvaluationDatasetItem> GetSamples() const;

                    /**
                     * 设置内置评测集样例
                     * @param _samples 内置评测集样例
                     * 
                     */
                    void SetSamples(const std::vector<BuiltInEvaluationDatasetItem>& _samples);

                    /**
                     * 判断参数 Samples 是否已赋值
                     * @return Samples 是否已赋值
                     * 
                     */
                    bool SamplesHasBeenSet() const;

                    /**
                     * 获取评测指标简介
                     * @return MetricIntros 评测指标简介
                     * 
                     */
                    std::vector<MetricIntro> GetMetricIntros() const;

                    /**
                     * 设置评测指标简介
                     * @param _metricIntros 评测指标简介
                     * 
                     */
                    void SetMetricIntros(const std::vector<MetricIntro>& _metricIntros);

                    /**
                     * 判断参数 MetricIntros 是否已赋值
                     * @return MetricIntros 是否已赋值
                     * 
                     */
                    bool MetricIntrosHasBeenSet() const;

                private:

                    /**
                     * 内置评测集 ID
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * 内置评测集名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 内置评测集简介
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 内置评测集样例
                     */
                    std::vector<BuiltInEvaluationDatasetItem> m_samples;
                    bool m_samplesHasBeenSet;

                    /**
                     * 评测指标简介
                     */
                    std::vector<MetricIntro> m_metricIntros;
                    bool m_metricIntrosHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BUILTINEVALUATIONDATASET_H_
