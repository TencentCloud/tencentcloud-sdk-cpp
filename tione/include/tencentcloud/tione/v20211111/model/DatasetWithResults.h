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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETWITHRESULTS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETWITHRESULTS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationOutput.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DatasetWithResults
                */
                class DatasetWithResults : public AbstractModel
                {
                public:
                    DatasetWithResults();
                    ~DatasetWithResults() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测集路径信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasetCFSConfig 评测集路径信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SimpleCFSConfig GetDatasetCFSConfig() const;

                    /**
                     * 设置评测集路径信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasetCFSConfig 评测集路径信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasetCFSConfig(const SimpleCFSConfig& _datasetCFSConfig);

                    /**
                     * 判断参数 DatasetCFSConfig 是否已赋值
                     * @return DatasetCFSConfig 是否已赋值
                     * 
                     */
                    bool DatasetCFSConfigHasBeenSet() const;

                    /**
                     * 获取评测输出配置
                     * @return Outputs 评测输出配置
                     * 
                     */
                    std::vector<EvaluationOutput> GetOutputs() const;

                    /**
                     * 设置评测输出配置
                     * @param _outputs 评测输出配置
                     * 
                     */
                    void SetOutputs(const std::vector<EvaluationOutput>& _outputs);

                    /**
                     * 判断参数 Outputs 是否已赋值
                     * @return Outputs 是否已赋值
                     * 
                     */
                    bool OutputsHasBeenSet() const;

                private:

                    /**
                     * 评测集路径信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SimpleCFSConfig m_datasetCFSConfig;
                    bool m_datasetCFSConfigHasBeenSet;

                    /**
                     * 评测输出配置
                     */
                    std::vector<EvaluationOutput> m_outputs;
                    bool m_outputsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETWITHRESULTS_H_
