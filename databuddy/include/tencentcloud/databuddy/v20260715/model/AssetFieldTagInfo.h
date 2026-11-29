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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETFIELDTAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETFIELDTAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 字段级标签打标项
                */
                class AssetFieldTagInfo : public AbstractModel
                {
                public:
                    AssetFieldTagInfo();
                    ~AssetFieldTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签ID；特殊值：-1表示清除标记，服务端清除该FieldName下所有字段标签
                     * @return TagId 标签ID；特殊值：-1表示清除标记，服务端清除该FieldName下所有字段标签
                     * 
                     */
                    int64_t GetTagId() const;

                    /**
                     * 设置标签ID；特殊值：-1表示清除标记，服务端清除该FieldName下所有字段标签
                     * @param _tagId 标签ID；特殊值：-1表示清除标记，服务端清除该FieldName下所有字段标签
                     * 
                     */
                    void SetTagId(const int64_t& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取标签名称
                     * @return TagName 标签名称
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置标签名称
                     * @param _tagName 标签名称
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取标签类型；枚举值：1-治理标签，2-自定义标签，3-属性标签，4-脱敏标签
                     * @return Type 标签类型；枚举值：1-治理标签，2-自定义标签，3-属性标签，4-脱敏标签
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置标签类型；枚举值：1-治理标签，2-自定义标签，3-属性标签，4-脱敏标签
                     * @param _type 标签类型；枚举值：1-治理标签，2-自定义标签，3-属性标签，4-脱敏标签
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取字段名称
                     * @return FieldName 字段名称
                     * 
                     */
                    std::string GetFieldName() const;

                    /**
                     * 设置字段名称
                     * @param _fieldName 字段名称
                     * 
                     */
                    void SetFieldName(const std::string& _fieldName);

                    /**
                     * 判断参数 FieldName 是否已赋值
                     * @return FieldName 是否已赋值
                     * 
                     */
                    bool FieldNameHasBeenSet() const;

                    /**
                     * 获取字段类型，如string、int等
                     * @return FieldType 字段类型，如string、int等
                     * 
                     */
                    std::string GetFieldType() const;

                    /**
                     * 设置字段类型，如string、int等
                     * @param _fieldType 字段类型，如string、int等
                     * 
                     */
                    void SetFieldType(const std::string& _fieldType);

                    /**
                     * 判断参数 FieldType 是否已赋值
                     * @return FieldType 是否已赋值
                     * 
                     */
                    bool FieldTypeHasBeenSet() const;

                    /**
                     * 获取标签值ID；属性标签可为0
                     * @return TagValueId 标签值ID；属性标签可为0
                     * 
                     */
                    int64_t GetTagValueId() const;

                    /**
                     * 设置标签值ID；属性标签可为0
                     * @param _tagValueId 标签值ID；属性标签可为0
                     * 
                     */
                    void SetTagValueId(const int64_t& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取标签值；非脱敏标签必填
                     * @return TagValue 标签值；非脱敏标签必填
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置标签值；非脱敏标签必填
                     * @param _tagValue 标签值；非脱敏标签必填
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                private:

                    /**
                     * 标签ID；特殊值：-1表示清除标记，服务端清除该FieldName下所有字段标签
                     */
                    int64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * 标签名称
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * 标签类型；枚举值：1-治理标签，2-自定义标签，3-属性标签，4-脱敏标签
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 字段名称
                     */
                    std::string m_fieldName;
                    bool m_fieldNameHasBeenSet;

                    /**
                     * 字段类型，如string、int等
                     */
                    std::string m_fieldType;
                    bool m_fieldTypeHasBeenSet;

                    /**
                     * 标签值ID；属性标签可为0
                     */
                    int64_t m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * 标签值；非脱敏标签必填
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETFIELDTAGINFO_H_
