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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_COMPAREOBJECT_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_COMPAREOBJECT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dts/v20211206/model/CompareObjectItem.h>
#include <tencentcloud/dts/v20211206/model/CompareKeyValuePairOpt.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * 一致性对比对象配置
                */
                class CompareObject : public AbstractModel
                {
                public:
                    CompareObject();
                    ~CompareObject() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>对象模式 整实例-all,部分对象-partial</p>
                     * @return ObjectMode <p>对象模式 整实例-all,部分对象-partial</p>
                     * 
                     */
                    std::string GetObjectMode() const;

                    /**
                     * 设置<p>对象模式 整实例-all,部分对象-partial</p>
                     * @param _objectMode <p>对象模式 整实例-all,部分对象-partial</p>
                     * 
                     */
                    void SetObjectMode(const std::string& _objectMode);

                    /**
                     * 判断参数 ObjectMode 是否已赋值
                     * @return ObjectMode 是否已赋值
                     * 
                     */
                    bool ObjectModeHasBeenSet() const;

                    /**
                     * 获取<p>对象列表</p>
                     * @return ObjectItems <p>对象列表</p>
                     * 
                     */
                    std::vector<CompareObjectItem> GetObjectItems() const;

                    /**
                     * 设置<p>对象列表</p>
                     * @param _objectItems <p>对象列表</p>
                     * 
                     */
                    void SetObjectItems(const std::vector<CompareObjectItem>& _objectItems);

                    /**
                     * 判断参数 ObjectItems 是否已赋值
                     * @return ObjectItems 是否已赋值
                     * 
                     */
                    bool ObjectItemsHasBeenSet() const;

                    /**
                     * 获取<p>高级对象类型，目前只支持mongodb链路。如index(索引),shardkey(片键),schema(库表)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AdvancedObjects <p>高级对象类型，目前只支持mongodb链路。如index(索引),shardkey(片键),schema(库表)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetAdvancedObjects() const;

                    /**
                     * 设置<p>高级对象类型，目前只支持mongodb链路。如index(索引),shardkey(片键),schema(库表)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _advancedObjects <p>高级对象类型，目前只支持mongodb链路。如index(索引),shardkey(片键),schema(库表)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAdvancedObjects(const std::vector<std::string>& _advancedObjects);

                    /**
                     * 判断参数 AdvancedObjects 是否已赋值
                     * @return AdvancedObjects 是否已赋值
                     * 
                     */
                    bool AdvancedObjectsHasBeenSet() const;

                    /**
                     * 获取<p>透传额外参数，支持redis链路在一致性校验时可设置迁移过滤规则的子集。透传示例：<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixCollect&quot;,    //需要校验的key前缀，集合元素必须小于等于配置迁移任务中PrefixCollect元素，若不传默认为PrefixCollect<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2"]&quot;    //key前缀值，值为array字符串<br>},<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixFilter&quot;,    //校验时需要过滤的key前缀，集合元素必须大于等于配置迁移任务中PrefixFilter元素，若不传默认为PrefixFilter<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2","prefix-3","prefix-4"]&quot;    //key前缀值，值为array字符串<br>}</p>
                     * @return ExtraAttr <p>透传额外参数，支持redis链路在一致性校验时可设置迁移过滤规则的子集。透传示例：<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixCollect&quot;,    //需要校验的key前缀，集合元素必须小于等于配置迁移任务中PrefixCollect元素，若不传默认为PrefixCollect<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2"]&quot;    //key前缀值，值为array字符串<br>},<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixFilter&quot;,    //校验时需要过滤的key前缀，集合元素必须大于等于配置迁移任务中PrefixFilter元素，若不传默认为PrefixFilter<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2","prefix-3","prefix-4"]&quot;    //key前缀值，值为array字符串<br>}</p>
                     * 
                     */
                    std::vector<CompareKeyValuePairOpt> GetExtraAttr() const;

                    /**
                     * 设置<p>透传额外参数，支持redis链路在一致性校验时可设置迁移过滤规则的子集。透传示例：<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixCollect&quot;,    //需要校验的key前缀，集合元素必须小于等于配置迁移任务中PrefixCollect元素，若不传默认为PrefixCollect<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2"]&quot;    //key前缀值，值为array字符串<br>},<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixFilter&quot;,    //校验时需要过滤的key前缀，集合元素必须大于等于配置迁移任务中PrefixFilter元素，若不传默认为PrefixFilter<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2","prefix-3","prefix-4"]&quot;    //key前缀值，值为array字符串<br>}</p>
                     * @param _extraAttr <p>透传额外参数，支持redis链路在一致性校验时可设置迁移过滤规则的子集。透传示例：<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixCollect&quot;,    //需要校验的key前缀，集合元素必须小于等于配置迁移任务中PrefixCollect元素，若不传默认为PrefixCollect<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2"]&quot;    //key前缀值，值为array字符串<br>},<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixFilter&quot;,    //校验时需要过滤的key前缀，集合元素必须大于等于配置迁移任务中PrefixFilter元素，若不传默认为PrefixFilter<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2","prefix-3","prefix-4"]&quot;    //key前缀值，值为array字符串<br>}</p>
                     * 
                     */
                    void SetExtraAttr(const std::vector<CompareKeyValuePairOpt>& _extraAttr);

                    /**
                     * 判断参数 ExtraAttr 是否已赋值
                     * @return ExtraAttr 是否已赋值
                     * 
                     */
                    bool ExtraAttrHasBeenSet() const;

                private:

                    /**
                     * <p>对象模式 整实例-all,部分对象-partial</p>
                     */
                    std::string m_objectMode;
                    bool m_objectModeHasBeenSet;

                    /**
                     * <p>对象列表</p>
                     */
                    std::vector<CompareObjectItem> m_objectItems;
                    bool m_objectItemsHasBeenSet;

                    /**
                     * <p>高级对象类型，目前只支持mongodb链路。如index(索引),shardkey(片键),schema(库表)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_advancedObjects;
                    bool m_advancedObjectsHasBeenSet;

                    /**
                     * <p>透传额外参数，支持redis链路在一致性校验时可设置迁移过滤规则的子集。透传示例：<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixCollect&quot;,    //需要校验的key前缀，集合元素必须小于等于配置迁移任务中PrefixCollect元素，若不传默认为PrefixCollect<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2"]&quot;    //key前缀值，值为array字符串<br>},<br>{<br>    &quot;Key&quot;: &quot;ComparePrefixFilter&quot;,    //校验时需要过滤的key前缀，集合元素必须大于等于配置迁移任务中PrefixFilter元素，若不传默认为PrefixFilter<br>    &quot;Value&quot;: &quot;["prefix-1","prefix-2","prefix-3","prefix-4"]&quot;    //key前缀值，值为array字符串<br>}</p>
                     */
                    std::vector<CompareKeyValuePairOpt> m_extraAttr;
                    bool m_extraAttrHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_COMPAREOBJECT_H_
