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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICSKIPPEDOFFLINEITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICSKIPPEDOFFLINEITEM_H_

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
                * Force级联下线时因无权限等原因被跳过下线的对象明细（design §3.6）
                */
                class SemanticSkippedOfflineItem : public AbstractModel
                {
                public:
                    SemanticSkippedOfflineItem();
                    ~SemanticSkippedOfflineItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>对象类型：METRIC / MODEL / DIMENSION / ENTITY</p>
                     * @return ItemType <p>对象类型：METRIC / MODEL / DIMENSION / ENTITY</p>
                     * 
                     */
                    std::string GetItemType() const;

                    /**
                     * 设置<p>对象类型：METRIC / MODEL / DIMENSION / ENTITY</p>
                     * @param _itemType <p>对象类型：METRIC / MODEL / DIMENSION / ENTITY</p>
                     * 
                     */
                    void SetItemType(const std::string& _itemType);

                    /**
                     * 判断参数 ItemType 是否已赋值
                     * @return ItemType 是否已赋值
                     * 
                     */
                    bool ItemTypeHasBeenSet() const;

                    /**
                     * 获取<p>对象ID</p>
                     * @return ItemId <p>对象ID</p>
                     * 
                     */
                    int64_t GetItemId() const;

                    /**
                     * 设置<p>对象ID</p>
                     * @param _itemId <p>对象ID</p>
                     * 
                     */
                    void SetItemId(const int64_t& _itemId);

                    /**
                     * 判断参数 ItemId 是否已赋值
                     * @return ItemId 是否已赋值
                     * 
                     */
                    bool ItemIdHasBeenSet() const;

                    /**
                     * 获取<p>对象名称（label优先，name兜底），用于前端展示</p>
                     * @return ItemName <p>对象名称（label优先，name兜底），用于前端展示</p>
                     * 
                     */
                    std::string GetItemName() const;

                    /**
                     * 设置<p>对象名称（label优先，name兜底），用于前端展示</p>
                     * @param _itemName <p>对象名称（label优先，name兜底），用于前端展示</p>
                     * 
                     */
                    void SetItemName(const std::string& _itemName);

                    /**
                     * 判断参数 ItemName 是否已赋值
                     * @return ItemName 是否已赋值
                     * 
                     */
                    bool ItemNameHasBeenSet() const;

                    /**
                     * 获取<p>跳过原因（如「当前用户没有该指标的Manage权限，已跳过下线」），面向前端提示的可读文案</p>
                     * @return Reason <p>跳过原因（如「当前用户没有该指标的Manage权限，已跳过下线」），面向前端提示的可读文案</p>
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置<p>跳过原因（如「当前用户没有该指标的Manage权限，已跳过下线」），面向前端提示的可读文案</p>
                     * @param _reason <p>跳过原因（如「当前用户没有该指标的Manage权限，已跳过下线」），面向前端提示的可读文案</p>
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                private:

                    /**
                     * <p>对象类型：METRIC / MODEL / DIMENSION / ENTITY</p>
                     */
                    std::string m_itemType;
                    bool m_itemTypeHasBeenSet;

                    /**
                     * <p>对象ID</p>
                     */
                    int64_t m_itemId;
                    bool m_itemIdHasBeenSet;

                    /**
                     * <p>对象名称（label优先，name兜底），用于前端展示</p>
                     */
                    std::string m_itemName;
                    bool m_itemNameHasBeenSet;

                    /**
                     * <p>跳过原因（如「当前用户没有该指标的Manage权限，已跳过下线」），面向前端提示的可读文案</p>
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICSKIPPEDOFFLINEITEM_H_
