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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEMETRIC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEMETRIC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * ObjectiveMetric
                */
                class ObjectiveMetric : public AbstractModel
                {
                public:
                    ObjectiveMetric();
                    ~ObjectiveMetric() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取数据集文件路径
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasetFilepath 数据集文件路径
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasetFilepath() const;

                    /**
                     * 设置数据集文件路径
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasetFilepath 数据集文件路径
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasetFilepath(const std::string& _datasetFilepath);

                    /**
                     * 判断参数 DatasetFilepath 是否已赋值
                     * @return DatasetFilepath 是否已赋值
                     * 
                     */
                    bool DatasetFilepathHasBeenSet() const;

                    /**
                     * 获取指标名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name 指标名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置指标名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name 指标名称
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取指标值
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Value 指标值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置指标值
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _value 指标值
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

                    /**
                     * 获取客观评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationSuite 客观评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEvaluationSuite() const;

                    /**
                     * 设置客观评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evaluationSuite 客观评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEvaluationSuite(const std::string& _evaluationSuite);

                    /**
                     * 判断参数 EvaluationSuite 是否已赋值
                     * @return EvaluationSuite 是否已赋值
                     * 
                     */
                    bool EvaluationSuiteHasBeenSet() const;

                    /**
                     * 获取指标单位
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Unit 指标单位
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置指标单位
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _unit 指标单位
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                private:

                    /**
                     * 数据集文件路径
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasetFilepath;
                    bool m_datasetFilepathHasBeenSet;

                    /**
                     * 指标名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 指标值
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * 客观评测集
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_evaluationSuite;
                    bool m_evaluationSuiteHasBeenSet;

                    /**
                     * 指标单位
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEMETRIC_H_
