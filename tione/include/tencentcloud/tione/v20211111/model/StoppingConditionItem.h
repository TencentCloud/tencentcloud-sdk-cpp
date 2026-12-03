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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_STOPPINGCONDITIONITEM_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_STOPPINGCONDITIONITEM_H_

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
                * 单条终止条件（key-value 结构）
                */
                class StoppingConditionItem : public AbstractModel
                {
                public:
                    StoppingConditionItem();
                    ~StoppingConditionItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取指标名，达到对应 Value 阈值后停止，常见取值： "MaxTTFT":              最大 TTFT（秒） "MaxTPOT":              最大 TPOT（秒） "MaxE2E":               最大 E2E（秒）
                     * @return Key 指标名，达到对应 Value 阈值后停止，常见取值： "MaxTTFT":              最大 TTFT（秒） "MaxTPOT":              最大 TPOT（秒） "MaxE2E":               最大 E2E（秒）
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置指标名，达到对应 Value 阈值后停止，常见取值： "MaxTTFT":              最大 TTFT（秒） "MaxTPOT":              最大 TPOT（秒） "MaxE2E":               最大 E2E（秒）
                     * @param _key 指标名，达到对应 Value 阈值后停止，常见取值： "MaxTTFT":              最大 TTFT（秒） "MaxTPOT":              最大 TPOT（秒） "MaxE2E":               最大 E2E（秒）
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取该指标对应的阈值
                     * @return Value 该指标对应的阈值
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置该指标对应的阈值
                     * @param _value 该指标对应的阈值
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
                     * 指标名，达到对应 Value 阈值后停止，常见取值： "MaxTTFT":              最大 TTFT（秒） "MaxTPOT":              最大 TPOT（秒） "MaxE2E":               最大 E2E（秒）
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * 该指标对应的阈值
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_STOPPINGCONDITIONITEM_H_
