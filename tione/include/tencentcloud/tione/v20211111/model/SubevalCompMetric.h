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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SUBEVALCOMPMETRIC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SUBEVALCOMPMETRIC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 主观评测对比表格数据点
                */
                class SubevalCompMetric : public AbstractModel
                {
                public:
                    SubevalCompMetric();
                    ~SubevalCompMetric() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取当前数据是哪个任务评出来的（ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskId 当前数据是哪个任务评出来的（ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置当前数据是哪个任务评出来的（ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskId 当前数据是哪个任务评出来的（ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取当前数据是哪个任务评出来的（任务名）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskName 当前数据是哪个任务评出来的（任务名）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置当前数据是哪个任务评出来的（任务名）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskName 当前数据是哪个任务评出来的（任务名）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskName(const std::string& _taskName);

                    /**
                     * 判断参数 TaskName 是否已赋值
                     * @return TaskName 是否已赋值
                     * 
                     */
                    bool TaskNameHasBeenSet() const;

                    /**
                     * 获取当前数据是任务的哪个模型评出来的：行名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Model 当前数据是任务的哪个模型评出来的：行名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    EvalModel GetModel() const;

                    /**
                     * 设置当前数据是任务的哪个模型评出来的：行名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _model 当前数据是任务的哪个模型评出来的：行名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModel(const EvalModel& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取当前数据是任务的哪个CFS的数据集评出来的：列名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Dataset 当前数据是任务的哪个CFS的数据集评出来的：列名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SimpleCFSConfig GetDataset() const;

                    /**
                     * 设置当前数据是任务的哪个CFS的数据集评出来的：列名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataset 当前数据是任务的哪个CFS的数据集评出来的：列名
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取当前数据的值
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Value 当前数据的值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置当前数据的值
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _value 当前数据的值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetValue(const double& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * 当前数据是哪个任务评出来的（ID）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 当前数据是哪个任务评出来的（任务名）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * 当前数据是任务的哪个模型评出来的：行名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    EvalModel m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 当前数据是任务的哪个CFS的数据集评出来的：列名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SimpleCFSConfig m_dataset;
                    bool m_datasetHasBeenSet;

                    /**
                     * 当前数据的值
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SUBEVALCOMPMETRIC_H_
