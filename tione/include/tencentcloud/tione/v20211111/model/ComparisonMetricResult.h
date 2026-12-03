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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMETRICRESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMETRICRESULT_H_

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
                * 单个指标的对比取值；缺失时 IsInvalid 为 true 且取值为零值
                */
                class ComparisonMetricResult : public AbstractModel
                {
                public:
                    ComparisonMetricResult();
                    ~ComparisonMetricResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取指标单位；性能指标按既有约定含在指标名中，此时为空
                     * @return Unit 指标单位；性能指标按既有约定含在指标名中，此时为空
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置指标单位；性能指标按既有约定含在指标名中，此时为空
                     * @param _unit 指标单位；性能指标按既有约定含在指标名中，此时为空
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
                     * 获取值是否缺失 true: 请求的指标在结果中不存在，或性能结果文件缺失，Value 为零值 false: Value 是结果中的真实值
                     * @return IsInvalid 值是否缺失 true: 请求的指标在结果中不存在，或性能结果文件缺失，Value 为零值 false: Value 是结果中的真实值
                     * 
                     */
                    bool GetIsInvalid() const;

                    /**
                     * 设置值是否缺失 true: 请求的指标在结果中不存在，或性能结果文件缺失，Value 为零值 false: Value 是结果中的真实值
                     * @param _isInvalid 值是否缺失 true: 请求的指标在结果中不存在，或性能结果文件缺失，Value 为零值 false: Value 是结果中的真实值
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
                     * 指标单位；性能指标按既有约定含在指标名中，此时为空
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * 值是否缺失 true: 请求的指标在结果中不存在，或性能结果文件缺失，Value 为零值 false: Value 是结果中的真实值
                     */
                    bool m_isInvalid;
                    bool m_isInvalidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMETRICRESULT_H_
