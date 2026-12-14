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

#ifndef TENCENTCLOUD_CLS_V20201016_MODEL_APPENDFIELDCONFIGINFO_H_
#define TENCENTCLOUD_CLS_V20201016_MODEL_APPENDFIELDCONFIGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cls/v20201016/model/CustomField.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            namespace Model
            {
                /**
                * 日志附加信息
                */
                class AppendFieldConfigInfo : public AbstractModel
                {
                public:
                    AppendFieldConfigInfo();
                    ~AppendFieldConfigInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>系统来源字段，系统自动获取对应值。可选值：uin、region、topic_id、logset_id</p>
                     * @return SourceFields <p>系统来源字段，系统自动获取对应值。可选值：uin、region、topic_id、logset_id</p>
                     * 
                     */
                    std::vector<std::string> GetSourceFields() const;

                    /**
                     * 设置<p>系统来源字段，系统自动获取对应值。可选值：uin、region、topic_id、logset_id</p>
                     * @param _sourceFields <p>系统来源字段，系统自动获取对应值。可选值：uin、region、topic_id、logset_id</p>
                     * 
                     */
                    void SetSourceFields(const std::vector<std::string>& _sourceFields);

                    /**
                     * 判断参数 SourceFields 是否已赋值
                     * @return SourceFields 是否已赋值
                     * 
                     */
                    bool SourceFieldsHasBeenSet() const;

                    /**
                     * 获取<p>自定义字段键值对。</p><p>入参限制：最多可以创建5个自定义字段键值对；自定义字段名非空、同一任务内不重复、不得与已选来源字段 Key 重复。</p>
                     * @return CustomFields <p>自定义字段键值对。</p><p>入参限制：最多可以创建5个自定义字段键值对；自定义字段名非空、同一任务内不重复、不得与已选来源字段 Key 重复。</p>
                     * 
                     */
                    std::vector<CustomField> GetCustomFields() const;

                    /**
                     * 设置<p>自定义字段键值对。</p><p>入参限制：最多可以创建5个自定义字段键值对；自定义字段名非空、同一任务内不重复、不得与已选来源字段 Key 重复。</p>
                     * @param _customFields <p>自定义字段键值对。</p><p>入参限制：最多可以创建5个自定义字段键值对；自定义字段名非空、同一任务内不重复、不得与已选来源字段 Key 重复。</p>
                     * 
                     */
                    void SetCustomFields(const std::vector<CustomField>& _customFields);

                    /**
                     * 判断参数 CustomFields 是否已赋值
                     * @return CustomFields 是否已赋值
                     * 
                     */
                    bool CustomFieldsHasBeenSet() const;

                private:

                    /**
                     * <p>系统来源字段，系统自动获取对应值。可选值：uin、region、topic_id、logset_id</p>
                     */
                    std::vector<std::string> m_sourceFields;
                    bool m_sourceFieldsHasBeenSet;

                    /**
                     * <p>自定义字段键值对。</p><p>入参限制：最多可以创建5个自定义字段键值对；自定义字段名非空、同一任务内不重复、不得与已选来源字段 Key 重复。</p>
                     */
                    std::vector<CustomField> m_customFields;
                    bool m_customFieldsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_MODEL_APPENDFIELDCONFIGINFO_H_
