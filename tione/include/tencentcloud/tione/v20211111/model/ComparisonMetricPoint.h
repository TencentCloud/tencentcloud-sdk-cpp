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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMETRICPOINT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMETRICPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetKey.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 基线对比的扁平指标点，一条记录表示某基线在某评测项某指标上的取值
                */
                class ComparisonMetricPoint : public AbstractModel
                {
                public:
                    ComparisonMetricPoint();
                    ~ComparisonMetricPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取该指标点来自哪条基线
                     * @return BaselineId 该指标点来自哪条基线
                     * 
                     */
                    std::string GetBaselineId() const;

                    /**
                     * 设置该指标点来自哪条基线
                     * @param _baselineId 该指标点来自哪条基线
                     * 
                     */
                    void SetBaselineId(const std::string& _baselineId);

                    /**
                     * 判断参数 BaselineId 是否已赋值
                     * @return BaselineId 是否已赋值
                     * 
                     */
                    bool BaselineIdHasBeenSet() const;

                    /**
                     * 获取该基线的模型身份
                     * @return Model 该基线的模型身份
                     * 
                     */
                    ComparisonModelIdentity GetModel() const;

                    /**
                     * 设置该基线的模型身份
                     * @param _model 该基线的模型身份
                     * 
                     */
                    void SetModel(const ComparisonModelIdentity& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取该指标点所属的评测项
                     * @return EvaluationSet 该指标点所属的评测项
                     * 
                     */
                    ComparisonEvaluationSetKey GetEvaluationSet() const;

                    /**
                     * 设置该指标点所属的评测项
                     * @param _evaluationSet 该指标点所属的评测项
                     * 
                     */
                    void SetEvaluationSet(const ComparisonEvaluationSetKey& _evaluationSet);

                    /**
                     * 判断参数 EvaluationSet 是否已赋值
                     * @return EvaluationSet 是否已赋值
                     * 
                     */
                    bool EvaluationSetHasBeenSet() const;

                    /**
                     * 获取指标名称
                     * @return MetricName 指标名称
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置指标名称
                     * @param _metricName 指标名称
                     * 
                     */
                    void SetMetricName(const std::string& _metricName);

                    /**
                     * 判断参数 MetricName 是否已赋值
                     * @return MetricName 是否已赋值
                     * 
                     */
                    bool MetricNameHasBeenSet() const;

                    /**
                     * 获取指标值；IsInvalid 为 true 时是零值，不能当作真实值 0
                     * @return Value 指标值；IsInvalid 为 true 时是零值，不能当作真实值 0
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置指标值；IsInvalid 为 true 时是零值，不能当作真实值 0
                     * @param _value 指标值；IsInvalid 为 true 时是零值，不能当作真实值 0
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
                     * 获取指标单位，基线对比中恒为空，单位按既有约定包含在 MetricName 中
                     * @return Unit 指标单位，基线对比中恒为空，单位按既有约定包含在 MetricName 中
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置指标单位，基线对比中恒为空，单位按既有约定包含在 MetricName 中
                     * @param _unit 指标单位，基线对比中恒为空，单位按既有约定包含在 MetricName 中
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取值是否缺失 true: 该基线在这个评测集下没有这个指标，Value 为零值，不能当作真实值 0 false: Value 是基线中保存的真实值
                     * @return IsInvalid 值是否缺失 true: 该基线在这个评测集下没有这个指标，Value 为零值，不能当作真实值 0 false: Value 是基线中保存的真实值
                     * 
                     */
                    bool GetIsInvalid() const;

                    /**
                     * 设置值是否缺失 true: 该基线在这个评测集下没有这个指标，Value 为零值，不能当作真实值 0 false: Value 是基线中保存的真实值
                     * @param _isInvalid 值是否缺失 true: 该基线在这个评测集下没有这个指标，Value 为零值，不能当作真实值 0 false: Value 是基线中保存的真实值
                     * 
                     */
                    void SetIsInvalid(const bool& _isInvalid);

                    /**
                     * 判断参数 IsInvalid 是否已赋值
                     * @return IsInvalid 是否已赋值
                     * 
                     */
                    bool IsInvalidHasBeenSet() const;

                private:

                    /**
                     * 该指标点来自哪条基线
                     */
                    std::string m_baselineId;
                    bool m_baselineIdHasBeenSet;

                    /**
                     * 该基线的模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 该指标点所属的评测项
                     */
                    ComparisonEvaluationSetKey m_evaluationSet;
                    bool m_evaluationSetHasBeenSet;

                    /**
                     * 指标名称
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                    /**
                     * 指标值；IsInvalid 为 true 时是零值，不能当作真实值 0
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * 指标单位，基线对比中恒为空，单位按既有约定包含在 MetricName 中
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * 值是否缺失 true: 该基线在这个评测集下没有这个指标，Value 为零值，不能当作真实值 0 false: Value 是基线中保存的真实值
                     */
                    bool m_isInvalid;
                    bool m_isInvalidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMETRICPOINT_H_
