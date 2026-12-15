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

#ifndef TENCENTCLOUD_IOA_V20220601_MODEL_RULEPAYLOADITEM_H_
#define TENCENTCLOUD_IOA_V20220601_MODEL_RULEPAYLOADITEM_H_

#include <string>
#include <vector>
#include <map>
#include <memory>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ioa
    {
        namespace V20220601
        {
            namespace Model
            {
                class RulePayloadItem;
                /**
                * 条件
                */
                class RulePayloadItem : public AbstractModel
                {
                public:
                    RulePayloadItem();
                    ~RulePayloadItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>条件字段名，须为该接口条件字段声明中已注册的 Key；与 Option、Value 组成叶子条件，Groups 为空时生效，未注册会返回字段未注册错误</p>
                     * @return FieldKey <p>条件字段名，须为该接口条件字段声明中已注册的 Key；与 Option、Value 组成叶子条件，Groups 为空时生效，未注册会返回字段未注册错误</p>
                     * 
                     */
                    std::string GetFieldKey() const;

                    /**
                     * 设置<p>条件字段名，须为该接口条件字段声明中已注册的 Key；与 Option、Value 组成叶子条件，Groups 为空时生效，未注册会返回字段未注册错误</p>
                     * @param _fieldKey <p>条件字段名，须为该接口条件字段声明中已注册的 Key；与 Option、Value 组成叶子条件，Groups 为空时生效，未注册会返回字段未注册错误</p>
                     * 
                     */
                    void SetFieldKey(const std::string& _fieldKey);

                    /**
                     * 判断参数 FieldKey 是否已赋值
                     * @return FieldKey 是否已赋值
                     * 
                     */
                    bool FieldKeyHasBeenSet() const;

                    /**
                     * 获取<p>条件操作符。通用取值：eq、neq、like、nlike、ilike（包含文本，不区分大小写）、nilike、gt、lt、egt、elt、any（数组列）；like/ilike 按字面子串匹配，% 与 _ 会转义。具体字段可用操作符以该接口条件字段声明的子集为准，未声明的操作符会被拒绝</p>
                     * @return Option <p>条件操作符。通用取值：eq、neq、like、nlike、ilike（包含文本，不区分大小写）、nilike、gt、lt、egt、elt、any（数组列）；like/ilike 按字面子串匹配，% 与 _ 会转义。具体字段可用操作符以该接口条件字段声明的子集为准，未声明的操作符会被拒绝</p>
                     * 
                     */
                    std::string GetOption() const;

                    /**
                     * 设置<p>条件操作符。通用取值：eq、neq、like、nlike、ilike（包含文本，不区分大小写）、nilike、gt、lt、egt、elt、any（数组列）；like/ilike 按字面子串匹配，% 与 _ 会转义。具体字段可用操作符以该接口条件字段声明的子集为准，未声明的操作符会被拒绝</p>
                     * @param _option <p>条件操作符。通用取值：eq、neq、like、nlike、ilike（包含文本，不区分大小写）、nilike、gt、lt、egt、elt、any（数组列）；like/ilike 按字面子串匹配，% 与 _ 会转义。具体字段可用操作符以该接口条件字段声明的子集为准，未声明的操作符会被拒绝</p>
                     * 
                     */
                    void SetOption(const std::string& _option);

                    /**
                     * 判断参数 Option 是否已赋值
                     * @return Option 是否已赋值
                     * 
                     */
                    bool OptionHasBeenSet() const;

                    /**
                     * 获取<p>条件值列表，同一条件多个值之间按 OR 连接（等价 IN 语义）；为空时该条件被跳过；模糊匹配时自动包裹 % 并转义通配符</p>
                     * @return Value <p>条件值列表，同一条件多个值之间按 OR 连接（等价 IN 语义）；为空时该条件被跳过；模糊匹配时自动包裹 % 并转义通配符</p>
                     * 
                     */
                    std::vector<std::string> GetValue() const;

                    /**
                     * 设置<p>条件值列表，同一条件多个值之间按 OR 连接（等价 IN 语义）；为空时该条件被跳过；模糊匹配时自动包裹 % 并转义通配符</p>
                     * @param _value <p>条件值列表，同一条件多个值之间按 OR 连接（等价 IN 语义）；为空时该条件被跳过；模糊匹配时自动包裹 % 并转义通配符</p>
                     * 
                     */
                    void SetValue(const std::vector<std::string>& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>嵌套条件组，递归引用本结构；非空时本节点为分组节点，组内条件由本节点的 RelateOption 连接，叶子节点传空数组</p>
                     * @return Groups <p>嵌套条件组，递归引用本结构；非空时本节点为分组节点，组内条件由本节点的 RelateOption 连接，叶子节点传空数组</p>
                     * 
                     */
                    std::vector<std::shared_ptr<RulePayloadItem>> GetGroups() const;

                    /**
                     * 设置<p>嵌套条件组，递归引用本结构；非空时本节点为分组节点，组内条件由本节点的 RelateOption 连接，叶子节点传空数组</p>
                     * @param _groups <p>嵌套条件组，递归引用本结构；非空时本节点为分组节点，组内条件由本节点的 RelateOption 连接，叶子节点传空数组</p>
                     * 
                     */
                    void SetGroups(const std::vector<std::shared_ptr<RulePayloadItem>>& _groups);

                    /**
                     * 判断参数 Groups 是否已赋值
                     * @return Groups 是否已赋值
                     * 
                     */
                    bool GroupsHasBeenSet() const;

                    /**
                     * 获取<p>组内条件关系操作符，取值 and 或 or，用于当前节点下多个子条件（含嵌套组）的连接；子条件多于 1 个时必须显式指定</p>
                     * @return RelateOption <p>组内条件关系操作符，取值 and 或 or，用于当前节点下多个子条件（含嵌套组）的连接；子条件多于 1 个时必须显式指定</p>
                     * 
                     */
                    std::string GetRelateOption() const;

                    /**
                     * 设置<p>组内条件关系操作符，取值 and 或 or，用于当前节点下多个子条件（含嵌套组）的连接；子条件多于 1 个时必须显式指定</p>
                     * @param _relateOption <p>组内条件关系操作符，取值 and 或 or，用于当前节点下多个子条件（含嵌套组）的连接；子条件多于 1 个时必须显式指定</p>
                     * 
                     */
                    void SetRelateOption(const std::string& _relateOption);

                    /**
                     * 判断参数 RelateOption 是否已赋值
                     * @return RelateOption 是否已赋值
                     * 
                     */
                    bool RelateOptionHasBeenSet() const;

                    /**
                     * 获取<p>条件值类型，取值 string、int、float、bool、json；用于条件值的校验与转换</p>
                     * @return ValueType <p>条件值类型，取值 string、int、float、bool、json；用于条件值的校验与转换</p>
                     * 
                     */
                    std::string GetValueType() const;

                    /**
                     * 设置<p>条件值类型，取值 string、int、float、bool、json；用于条件值的校验与转换</p>
                     * @param _valueType <p>条件值类型，取值 string、int、float、bool、json；用于条件值的校验与转换</p>
                     * 
                     */
                    void SetValueType(const std::string& _valueType);

                    /**
                     * 判断参数 ValueType 是否已赋值
                     * @return ValueType 是否已赋值
                     * 
                     */
                    bool ValueTypeHasBeenSet() const;

                private:

                    /**
                     * <p>条件字段名，须为该接口条件字段声明中已注册的 Key；与 Option、Value 组成叶子条件，Groups 为空时生效，未注册会返回字段未注册错误</p>
                     */
                    std::string m_fieldKey;
                    bool m_fieldKeyHasBeenSet;

                    /**
                     * <p>条件操作符。通用取值：eq、neq、like、nlike、ilike（包含文本，不区分大小写）、nilike、gt、lt、egt、elt、any（数组列）；like/ilike 按字面子串匹配，% 与 _ 会转义。具体字段可用操作符以该接口条件字段声明的子集为准，未声明的操作符会被拒绝</p>
                     */
                    std::string m_option;
                    bool m_optionHasBeenSet;

                    /**
                     * <p>条件值列表，同一条件多个值之间按 OR 连接（等价 IN 语义）；为空时该条件被跳过；模糊匹配时自动包裹 % 并转义通配符</p>
                     */
                    std::vector<std::string> m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>嵌套条件组，递归引用本结构；非空时本节点为分组节点，组内条件由本节点的 RelateOption 连接，叶子节点传空数组</p>
                     */
                    std::vector<std::shared_ptr<RulePayloadItem>> m_groups;
                    bool m_groupsHasBeenSet;

                    /**
                     * <p>组内条件关系操作符，取值 and 或 or，用于当前节点下多个子条件（含嵌套组）的连接；子条件多于 1 个时必须显式指定</p>
                     */
                    std::string m_relateOption;
                    bool m_relateOptionHasBeenSet;

                    /**
                     * <p>条件值类型，取值 string、int、float、bool、json；用于条件值的校验与转换</p>
                     */
                    std::string m_valueType;
                    bool m_valueTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_IOA_V20220601_MODEL_RULEPAYLOADITEM_H_
