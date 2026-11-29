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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFORESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFORESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagValueResultItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * GetTags 出参中标签信息结果
                */
                class TagInfoResult : public AbstractModel
                {
                public:
                    TagInfoResult();
                    ~TagInfoResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签ID；对应 ListTags 返回的 Items[].TagId
                     * @return TagId 标签ID；对应 ListTags 返回的 Items[].TagId
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置标签ID；对应 ListTags 返回的 Items[].TagId
                     * @param _tagId 标签ID；对应 ListTags 返回的 Items[].TagId
                     * 
                     */
                    void SetTagId(const std::string& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取标签名称；对应 ListTags 返回的 Items[].TagName
                     * @return TagName 标签名称；对应 ListTags 返回的 Items[].TagName
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置标签名称；对应 ListTags 返回的 Items[].TagName
                     * @param _tagName 标签名称；对应 ListTags 返回的 Items[].TagName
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
                     * 获取该标签下的标签值结果列表；请求时传了 TagValueIds 则仅返回对应值，未传则返回空列表
                     * @return TagValues 该标签下的标签值结果列表；请求时传了 TagValueIds 则仅返回对应值，未传则返回空列表
                     * 
                     */
                    std::vector<TagValueResultItem> GetTagValues() const;

                    /**
                     * 设置该标签下的标签值结果列表；请求时传了 TagValueIds 则仅返回对应值，未传则返回空列表
                     * @param _tagValues 该标签下的标签值结果列表；请求时传了 TagValueIds 则仅返回对应值，未传则返回空列表
                     * 
                     */
                    void SetTagValues(const std::vector<TagValueResultItem>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                private:

                    /**
                     * 标签ID；对应 ListTags 返回的 Items[].TagId
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * 标签名称；对应 ListTags 返回的 Items[].TagName
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * 该标签下的标签值结果列表；请求时传了 TagValueIds 则仅返回对应值，未传则返回空列表
                     */
                    std::vector<TagValueResultItem> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFORESULT_H_
