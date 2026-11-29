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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagIdRelation.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagResultItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 创建标签响应
                */
                class CreateTagsRsp : public AbstractModel
                {
                public:
                    CreateTagsRsp();
                    ~CreateTagsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取响应消息
                     * @return Message 响应消息
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置响应消息
                     * @param _message 响应消息
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取创建成功的标签ID列表
                     * @return TagIds 创建成功的标签ID列表
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置创建成功的标签ID列表
                     * @param _tagIds 创建成功的标签ID列表
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取标签与标签值的关联关系列表
                     * @return Tags 标签与标签值的关联关系列表
                     * 
                     */
                    std::vector<TagIdRelation> GetTags() const;

                    /**
                     * 设置标签与标签值的关联关系列表
                     * @param _tags 标签与标签值的关联关系列表
                     * 
                     */
                    void SetTags(const std::vector<TagIdRelation>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取每个标签的创建结果（顺序与请求 Tags[] 一一对应）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Items 每个标签的创建结果（顺序与请求 Tags[] 一一对应）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CreateTagResultItem> GetItems() const;

                    /**
                     * 设置每个标签的创建结果（顺序与请求 Tags[] 一一对应）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _items 每个标签的创建结果（顺序与请求 Tags[] 一一对应）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetItems(const std::vector<CreateTagResultItem>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * 响应消息
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * 创建成功的标签ID列表
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * 标签与标签值的关联关系列表
                     */
                    std::vector<TagIdRelation> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 每个标签的创建结果（顺序与请求 Tags[] 一一对应）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CreateTagResultItem> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSRSP_H_
