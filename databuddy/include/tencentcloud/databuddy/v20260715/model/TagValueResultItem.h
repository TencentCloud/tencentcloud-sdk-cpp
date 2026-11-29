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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUERESULTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUERESULTITEM_H_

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
                * GetTags 出参中标签值结果项
                */
                class TagValueResultItem : public AbstractModel
                {
                public:
                    TagValueResultItem();
                    ~TagValueResultItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签值ID；对应 ListTags 返回的 Items[].TagValues[].TagValueId
                     * @return TagValueId 标签值ID；对应 ListTags 返回的 Items[].TagValues[].TagValueId
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置标签值ID；对应 ListTags 返回的 Items[].TagValues[].TagValueId
                     * @param _tagValueId 标签值ID；对应 ListTags 返回的 Items[].TagValues[].TagValueId
                     * 
                     */
                    void SetTagValueId(const std::string& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取标签值内容；对应 ListTags 返回的 Items[].TagValues[].TagValue
                     * @return TagValue 标签值内容；对应 ListTags 返回的 Items[].TagValues[].TagValue
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置标签值内容；对应 ListTags 返回的 Items[].TagValues[].TagValue
                     * @param _tagValue 标签值内容；对应 ListTags 返回的 Items[].TagValues[].TagValue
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
                     * 标签值ID；对应 ListTags 返回的 Items[].TagValues[].TagValueId
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * 标签值内容；对应 ListTags 返回的 Items[].TagValues[].TagValue
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUERESULTITEM_H_
