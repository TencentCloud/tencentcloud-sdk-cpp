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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHTAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHTAGINFO_H_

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
                * 资产级标签打标项（BatchAttachAssetTag 接口 Tags 列表的元素）
                */
                class AttachTagInfo : public AbstractModel
                {
                public:
                    AttachTagInfo();
                    ~AttachTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>标签ID（必填）；来源：ListTags 返回的 Items[].TagId；Type=2（自定义标签）且 CreateCustomTag=true 时可传 0，服务端按 TagName 自动创建</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagId <p>标签ID（必填）；来源：ListTags 返回的 Items[].TagId；Type=2（自定义标签）且 CreateCustomTag=true 时可传 0，服务端按 TagName 自动创建</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTagId() const;

                    /**
                     * 设置<p>标签ID（必填）；来源：ListTags 返回的 Items[].TagId；Type=2（自定义标签）且 CreateCustomTag=true 时可传 0，服务端按 TagName 自动创建</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagId <p>标签ID（必填）；来源：ListTags 返回的 Items[].TagId；Type=2（自定义标签）且 CreateCustomTag=true 时可传 0，服务端按 TagName 自动创建</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>标签名称；Type=2 且 CreateCustomTag=true 时必填，服务端按名称 findOrCreate；其他类型可选，仅用于日志/展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagName <p>标签名称；Type=2 且 CreateCustomTag=true 时必填，服务端按名称 findOrCreate；其他类型可选，仅用于日志/展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置<p>标签名称；Type=2 且 CreateCustomTag=true 时必填，服务端按名称 findOrCreate；其他类型可选，仅用于日志/展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagName <p>标签名称；Type=2 且 CreateCustomTag=true 时必填，服务端按名称 findOrCreate；其他类型可选，仅用于日志/展示</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>标签值ID；来源：ListTags 返回的 Items[].TagValues[].TagValueId；Type=1 必须已存在；Type=2 可传 0（按 TagValue 自动创建，每次只创建一个）；Type=3 可为 0；Type=4 传 0</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagValueId <p>标签值ID；来源：ListTags 返回的 Items[].TagValues[].TagValueId；Type=1 必须已存在；Type=2 可传 0（按 TagValue 自动创建，每次只创建一个）；Type=3 可为 0；Type=4 传 0</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTagValueId() const;

                    /**
                     * 设置<p>标签值ID；来源：ListTags 返回的 Items[].TagValues[].TagValueId；Type=1 必须已存在；Type=2 可传 0（按 TagValue 自动创建，每次只创建一个）；Type=3 可为 0；Type=4 传 0</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagValueId <p>标签值ID；来源：ListTags 返回的 Items[].TagValues[].TagValueId；Type=1 必须已存在；Type=2 可传 0（按 TagValue 自动创建，每次只创建一个）；Type=3 可为 0；Type=4 传 0</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>标签值内容；Type=1 必须已存在；Type=2 非空时自动创建对应标签值；Type=3 可为空；Type=4 留空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagValue <p>标签值内容；Type=1 必须已存在；Type=2 非空时自动创建对应标签值；Type=3 可为空；Type=4 留空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置<p>标签值内容；Type=1 必须已存在；Type=2 非空时自动创建对应标签值；Type=3 可为空；Type=4 留空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagValue <p>标签值内容；Type=1 必须已存在；Type=2 非空时自动创建对应标签值；Type=3 可为空；Type=4 留空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                    /**
                     * 获取<p>标签类型（必填）；枚举值：1-治理标签（标签和标签值必须已存在），2-自定义标签（CreateCustomTag=true 时自动创建），3-属性标签（只校验标签存在），4-脱敏标签（只校验标签存在，无标签值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Type <p>标签类型（必填）；枚举值：1-治理标签（标签和标签值必须已存在），2-自定义标签（CreateCustomTag=true 时自动创建），3-属性标签（只校验标签存在），4-脱敏标签（只校验标签存在，无标签值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>标签类型（必填）；枚举值：1-治理标签（标签和标签值必须已存在），2-自定义标签（CreateCustomTag=true 时自动创建），3-属性标签（只校验标签存在），4-脱敏标签（只校验标签存在，无标签值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _type <p>标签类型（必填）；枚举值：1-治理标签（标签和标签值必须已存在），2-自定义标签（CreateCustomTag=true 时自动创建），3-属性标签（只校验标签存在），4-脱敏标签（只校验标签存在，无标签值）</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>是否自动创建自定义标签（仅 Type=2 有效）；true=TagName 不存在时自动创建，TagValue 非空时自动创建标签值；false=不自动创建，TagId 必须已存在</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateCustomTag <p>是否自动创建自定义标签（仅 Type=2 有效）；true=TagName 不存在时自动创建，TagValue 非空时自动创建标签值；false=不自动创建，TagId 必须已存在</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetCreateCustomTag() const;

                    /**
                     * 设置<p>是否自动创建自定义标签（仅 Type=2 有效）；true=TagName 不存在时自动创建，TagValue 非空时自动创建标签值；false=不自动创建，TagId 必须已存在</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createCustomTag <p>是否自动创建自定义标签（仅 Type=2 有效）；true=TagName 不存在时自动创建，TagValue 非空时自动创建标签值；false=不自动创建，TagId 必须已存在</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateCustomTag(const bool& _createCustomTag);

                    /**
                     * 判断参数 CreateCustomTag 是否已赋值
                     * @return CreateCustomTag 是否已赋值
                     * 
                     */
                    bool CreateCustomTagHasBeenSet() const;

                private:

                    /**
                     * <p>标签ID（必填）；来源：ListTags 返回的 Items[].TagId；Type=2（自定义标签）且 CreateCustomTag=true 时可传 0，服务端按 TagName 自动创建</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * <p>标签名称；Type=2 且 CreateCustomTag=true 时必填，服务端按名称 findOrCreate；其他类型可选，仅用于日志/展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * <p>标签值ID；来源：ListTags 返回的 Items[].TagValues[].TagValueId；Type=1 必须已存在；Type=2 可传 0（按 TagValue 自动创建，每次只创建一个）；Type=3 可为 0；Type=4 传 0</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * <p>标签值内容；Type=1 必须已存在；Type=2 非空时自动创建对应标签值；Type=3 可为空；Type=4 留空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * <p>标签类型（必填）；枚举值：1-治理标签（标签和标签值必须已存在），2-自定义标签（CreateCustomTag=true 时自动创建），3-属性标签（只校验标签存在），4-脱敏标签（只校验标签存在，无标签值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>是否自动创建自定义标签（仅 Type=2 有效）；true=TagName 不存在时自动创建，TagValue 非空时自动创建标签值；false=不自动创建，TagId 必须已存在</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_createCustomTag;
                    bool m_createCustomTagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHTAGINFO_H_
