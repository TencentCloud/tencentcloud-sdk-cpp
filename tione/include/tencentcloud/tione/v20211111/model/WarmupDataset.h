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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_WARMUPDATASET_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_WARMUPDATASET_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSet.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测预热数据集
                */
                class WarmupDataset : public AbstractModel
                {
                public:
                    WarmupDataset();
                    ~WarmupDataset() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取预热数据来源，`INPUT` 使用 Dataset 字段，`EVALUATION_SET` 使用 EvaluationSet 字段，`RANDOM` 使用随机数据
                     * @return Source 预热数据来源，`INPUT` 使用 Dataset 字段，`EVALUATION_SET` 使用 EvaluationSet 字段，`RANDOM` 使用随机数据
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置预热数据来源，`INPUT` 使用 Dataset 字段，`EVALUATION_SET` 使用 EvaluationSet 字段，`RANDOM` 使用随机数据
                     * @param _source 预热数据来源，`INPUT` 使用 Dataset 字段，`EVALUATION_SET` 使用 EvaluationSet 字段，`RANDOM` 使用随机数据
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取预热数据集输入，Source 为 `INPUT` 时填写
                     * @return Dataset 预热数据集输入，Source 为 `INPUT` 时填写
                     * 
                     */
                    SimpleCFSConfig GetDataset() const;

                    /**
                     * 设置预热数据集输入，Source 为 `INPUT` 时填写
                     * @param _dataset 预热数据集输入，Source 为 `INPUT` 时填写
                     * 
                     */
                    void SetDataset(const SimpleCFSConfig& _dataset);

                    /**
                     * 判断参数 Dataset 是否已赋值
                     * @return Dataset 是否已赋值
                     * 
                     */
                    bool DatasetHasBeenSet() const;

                    /**
                     * 获取预热使用的评测项，Source 为 `EVALUATION_SET` 时填写
                     * @return EvaluationSet 预热使用的评测项，Source 为 `EVALUATION_SET` 时填写
                     * 
                     */
                    EvaluationSet GetEvaluationSet() const;

                    /**
                     * 设置预热使用的评测项，Source 为 `EVALUATION_SET` 时填写
                     * @param _evaluationSet 预热使用的评测项，Source 为 `EVALUATION_SET` 时填写
                     * 
                     */
                    void SetEvaluationSet(const EvaluationSet& _evaluationSet);

                    /**
                     * 判断参数 EvaluationSet 是否已赋值
                     * @return EvaluationSet 是否已赋值
                     * 
                     */
                    bool EvaluationSetHasBeenSet() const;

                private:

                    /**
                     * 预热数据来源，`INPUT` 使用 Dataset 字段，`EVALUATION_SET` 使用 EvaluationSet 字段，`RANDOM` 使用随机数据
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * 预热数据集输入，Source 为 `INPUT` 时填写
                     */
                    SimpleCFSConfig m_dataset;
                    bool m_datasetHasBeenSet;

                    /**
                     * 预热使用的评测项，Source 为 `EVALUATION_SET` 时填写
                     */
                    EvaluationSet m_evaluationSet;
                    bool m_evaluationSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_WARMUPDATASET_H_
