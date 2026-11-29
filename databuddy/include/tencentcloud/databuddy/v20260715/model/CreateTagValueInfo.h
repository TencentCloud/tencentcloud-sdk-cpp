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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUEINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUEINFO_H_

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
                * 创建标签值入参（CreateTagValues 接口 TagValues 列表的元素）
                */
                class CreateTagValueInfo : public AbstractModel
                {
                public:
                    CreateTagValueInfo();
                    ~CreateTagValueInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签值内容（必填）
                     * @return TagValue 标签值内容（必填）
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置标签值内容（必填）
                     * @param _tagValue 标签值内容（必填）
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
                     * 获取标签值权重（可选，正整数，默认为 1）；值越小排序越靠前；不传或传入小于等于 0 的值时自动取默认值 1
                     * @return Weight 标签值权重（可选，正整数，默认为 1）；值越小排序越靠前；不传或传入小于等于 0 的值时自动取默认值 1
                     * 
                     */
                    int64_t GetWeight() const;

                    /**
                     * 设置标签值权重（可选，正整数，默认为 1）；值越小排序越靠前；不传或传入小于等于 0 的值时自动取默认值 1
                     * @param _weight 标签值权重（可选，正整数，默认为 1）；值越小排序越靠前；不传或传入小于等于 0 的值时自动取默认值 1
                     * 
                     */
                    void SetWeight(const int64_t& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                private:

                    /**
                     * 标签值内容（必填）
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * 标签值权重（可选，正整数，默认为 1）；值越小排序越靠前；不传或传入小于等于 0 的值时自动取默认值 1
                     */
                    int64_t m_weight;
                    bool m_weightHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUEINFO_H_
