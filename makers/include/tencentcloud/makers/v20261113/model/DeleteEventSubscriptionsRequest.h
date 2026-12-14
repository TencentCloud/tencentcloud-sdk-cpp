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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEEVENTSUBSCRIPTIONSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEEVENTSUBSCRIPTIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DeleteEventSubscriptions请求参数结构体
                */
                class DeleteEventSubscriptionsRequest : public AbstractModel
                {
                public:
                    DeleteEventSubscriptionsRequest();
                    ~DeleteEventSubscriptionsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>要删除的订阅 ID 列表，每项为数字字符串，最多 100 个</p>
                     * @return SubscriptionIds <p>要删除的订阅 ID 列表，每项为数字字符串，最多 100 个</p>
                     * 
                     */
                    std::vector<std::string> GetSubscriptionIds() const;

                    /**
                     * 设置<p>要删除的订阅 ID 列表，每项为数字字符串，最多 100 个</p>
                     * @param _subscriptionIds <p>要删除的订阅 ID 列表，每项为数字字符串，最多 100 个</p>
                     * 
                     */
                    void SetSubscriptionIds(const std::vector<std::string>& _subscriptionIds);

                    /**
                     * 判断参数 SubscriptionIds 是否已赋值
                     * @return SubscriptionIds 是否已赋值
                     * 
                     */
                    bool SubscriptionIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>要删除的订阅 ID 列表，每项为数字字符串，最多 100 个</p>
                     */
                    std::vector<std::string> m_subscriptionIds;
                    bool m_subscriptionIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEEVENTSUBSCRIPTIONSREQUEST_H_
