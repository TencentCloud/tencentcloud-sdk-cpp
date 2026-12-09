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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_ANALYSISFILTER_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_ANALYSISFILTER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 分析查询过滤条件
                */
                class AnalysisFilter : public AbstractModel
                {
                public:
                    AnalysisFilter();
                    ~AnalysisFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>过滤字段名，如 domain、host、functionName</p>
                     * @return Key <p>过滤字段名，如 domain、host、functionName</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>过滤字段名，如 domain、host、functionName</p>
                     * @param _key <p>过滤字段名，如 domain、host、functionName</p>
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
                     * 获取<p>运算符：equals、notEquals、include、notInclude、startWith、notStartWith、endWith、notEndWith</p>
                     * @return Operator <p>运算符：equals、notEquals、include、notInclude、startWith、notStartWith、endWith、notEndWith</p>
                     * 
                     */
                    std::string GetOperator() const;

                    /**
                     * 设置<p>运算符：equals、notEquals、include、notInclude、startWith、notStartWith、endWith、notEndWith</p>
                     * @param _operator <p>运算符：equals、notEquals、include、notInclude、startWith、notStartWith、endWith、notEndWith</p>
                     * 
                     */
                    void SetOperator(const std::string& _operator);

                    /**
                     * 判断参数 Operator 是否已赋值
                     * @return Operator 是否已赋值
                     * 
                     */
                    bool OperatorHasBeenSet() const;

                    /**
                     * 获取<p>过滤值列表</p>
                     * @return Value <p>过滤值列表</p>
                     * 
                     */
                    std::vector<std::string> GetValue() const;

                    /**
                     * 设置<p>过滤值列表</p>
                     * @param _value <p>过滤值列表</p>
                     * 
                     */
                    void SetValue(const std::vector<std::string>& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * <p>过滤字段名，如 domain、host、functionName</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>运算符：equals、notEquals、include、notInclude、startWith、notStartWith、endWith、notEndWith</p>
                     */
                    std::string m_operator;
                    bool m_operatorHasBeenSet;

                    /**
                     * <p>过滤值列表</p>
                     */
                    std::vector<std::string> m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_ANALYSISFILTER_H_
