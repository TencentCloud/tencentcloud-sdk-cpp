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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINEMETRIC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINEMETRIC_H_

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
                * 基线指标
                */
                class BaselineMetric : public AbstractModel
                {
                public:
                    BaselineMetric();
                    ~BaselineMetric() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取基线指标名，仅支持中英文、数字、下划线、短横，只能以中英文、数字开头，最大长度256
                     * @return Name 基线指标名，仅支持中英文、数字、下划线、短横，只能以中英文、数字开头，最大长度256
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置基线指标名，仅支持中英文、数字、下划线、短横，只能以中英文、数字开头，最大长度256
                     * @param _name 基线指标名，仅支持中英文、数字、下划线、短横，只能以中英文、数字开头，最大长度256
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
                     * @return Value 指标值
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置指标值
                     * @param _value 指标值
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
                     * 获取上偏差
                     * @return UpperDeviation 上偏差
                     * 
                     */
                    double GetUpperDeviation() const;

                    /**
                     * 设置上偏差
                     * @param _upperDeviation 上偏差
                     * 
                     */
                    void SetUpperDeviation(const double& _upperDeviation);

                    /**
                     * 判断参数 UpperDeviation 是否已赋值
                     * @return UpperDeviation 是否已赋值
                     * 
                     */
                    bool UpperDeviationHasBeenSet() const;

                    /**
                     * 获取下偏差
                     * @return LowerDeviation 下偏差
                     * 
                     */
                    double GetLowerDeviation() const;

                    /**
                     * 设置下偏差
                     * @param _lowerDeviation 下偏差
                     * 
                     */
                    void SetLowerDeviation(const double& _lowerDeviation);

                    /**
                     * 判断参数 LowerDeviation 是否已赋值
                     * @return LowerDeviation 是否已赋值
                     * 
                     */
                    bool LowerDeviationHasBeenSet() const;

                private:

                    /**
                     * 基线指标名，仅支持中英文、数字、下划线、短横，只能以中英文、数字开头，最大长度256
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 指标值
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * 上偏差
                     */
                    double m_upperDeviation;
                    bool m_upperDeviationHasBeenSet;

                    /**
                     * 下偏差
                     */
                    double m_lowerDeviation;
                    bool m_lowerDeviationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINEMETRIC_H_
