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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDMETRIC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDMETRIC_H_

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
                * 指标
                */
                class JudgedMetric : public AbstractModel
                {
                public:
                    JudgedMetric();
                    ~JudgedMetric() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>指标名</p>
                     * @return Name <p>指标名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>指标名</p>
                     * @param _name <p>指标名</p>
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
                     * 获取<p>指标值</p>
                     * @return Value <p>指标值</p>
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置<p>指标值</p>
                     * @param _value <p>指标值</p>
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
                     * 获取<p>值是否无效</p>
                     * @return IsInvalid <p>值是否无效</p>
                     * 
                     */
                    bool GetIsInvalid() const;

                    /**
                     * 设置<p>值是否无效</p>
                     * @param _isInvalid <p>值是否无效</p>
                     * 
                     */
                    void SetIsInvalid(const bool& _isInvalid);

                    /**
                     * 判断参数 IsInvalid 是否已赋值
                     * @return IsInvalid 是否已赋值
                     * 
                     */
                    bool IsInvalidHasBeenSet() const;

                    /**
                     * 获取<p>单位</p>
                     * @return Unit <p>单位</p>
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置<p>单位</p>
                     * @param _unit <p>单位</p>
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
                     * <p>指标名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>指标值</p>
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>值是否无效</p>
                     */
                    bool m_isInvalid;
                    bool m_isInvalidHasBeenSet;

                    /**
                     * <p>单位</p>
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDMETRIC_H_
