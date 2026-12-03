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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_CONVERSATIONSECUREINPUT_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_CONVERSATIONSECUREINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/adp/v20260520/model/ConversationSecureInputItem.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * 安全输入组件
                */
                class ConversationSecureInput : public AbstractModel
                {
                public:
                    ConversationSecureInput();
                    ~ConversationSecureInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>安全输入组件标题</p>
                     * @return Title <p>安全输入组件标题</p>
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>安全输入组件标题</p>
                     * @param _title <p>安全输入组件标题</p>
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>安全输入项</p>
                     * @return ItemList <p>安全输入项</p>
                     * 
                     */
                    std::vector<ConversationSecureInputItem> GetItemList() const;

                    /**
                     * 设置<p>安全输入项</p>
                     * @param _itemList <p>安全输入项</p>
                     * 
                     */
                    void SetItemList(const std::vector<ConversationSecureInputItem>& _itemList);

                    /**
                     * 判断参数 ItemList 是否已赋值
                     * @return ItemList 是否已赋值
                     * 
                     */
                    bool ItemListHasBeenSet() const;

                private:

                    /**
                     * <p>安全输入组件标题</p>
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>安全输入项</p>
                     */
                    std::vector<ConversationSecureInputItem> m_itemList;
                    bool m_itemListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_CONVERSATIONSECUREINPUT_H_
