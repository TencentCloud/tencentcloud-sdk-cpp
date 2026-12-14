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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSRESPONSE_H_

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
                * CreateEventSubscriptions返回参数结构体
                */
                class CreateEventSubscriptionsResponse : public AbstractModel
                {
                public:
                    CreateEventSubscriptionsResponse();
                    ~CreateEventSubscriptionsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubscriptionId <p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSubscriptionId() const;

                    /**
                     * 判断参数 SubscriptionId 是否已赋值
                     * @return SubscriptionId 是否已赋值
                     * 
                     */
                    bool SubscriptionIdHasBeenSet() const;

                    /**
                     * 获取<p>Webhook 鉴权 Token。请妥善保存，查询接口不会再返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WebhookToken <p>Webhook 鉴权 Token。请妥善保存，查询接口不会再返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetWebhookToken() const;

                    /**
                     * 判断参数 WebhookToken 是否已赋值
                     * @return WebhookToken 是否已赋值
                     * 
                     */
                    bool WebhookTokenHasBeenSet() const;

                private:

                    /**
                     * <p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_subscriptionId;
                    bool m_subscriptionIdHasBeenSet;

                    /**
                     * <p>Webhook 鉴权 Token。请妥善保存，查询接口不会再返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_webhookToken;
                    bool m_webhookTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSRESPONSE_H_
