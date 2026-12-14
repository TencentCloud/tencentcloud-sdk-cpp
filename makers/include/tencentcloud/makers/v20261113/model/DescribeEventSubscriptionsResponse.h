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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/EventSubscription.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeEventSubscriptions返回参数结构体
                */
                class DescribeEventSubscriptionsResponse : public AbstractModel
                {
                public:
                    DescribeEventSubscriptionsResponse();
                    ~DescribeEventSubscriptionsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>符合条件的订阅总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TotalCount <p>符合条件的订阅总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>订阅列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubscriptionList <p>订阅列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EventSubscription> GetSubscriptionList() const;

                    /**
                     * 判断参数 SubscriptionList 是否已赋值
                     * @return SubscriptionList 是否已赋值
                     * 
                     */
                    bool SubscriptionListHasBeenSet() const;

                private:

                    /**
                     * <p>符合条件的订阅总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>订阅列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EventSubscription> m_subscriptionList;
                    bool m_subscriptionListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSRESPONSE_H_
