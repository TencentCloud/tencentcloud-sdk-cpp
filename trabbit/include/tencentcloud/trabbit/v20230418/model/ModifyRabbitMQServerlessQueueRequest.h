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

#ifndef TENCENTCLOUD_TRABBIT_V20230418_MODEL_MODIFYRABBITMQSERVERLESSQUEUEREQUEST_H_
#define TENCENTCLOUD_TRABBIT_V20230418_MODEL_MODIFYRABBITMQSERVERLESSQUEUEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trabbit
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyRabbitMQServerlessQueue请求参数结构体
                */
                class ModifyRabbitMQServerlessQueueRequest : public AbstractModel
                {
                public:
                    ModifyRabbitMQServerlessQueueRequest();
                    ~ModifyRabbitMQServerlessQueueRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例Id</p>
                     * @return InstanceId <p>实例Id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例Id</p>
                     * @param _instanceId <p>实例Id</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>Vhost参数</p>
                     * @return VirtualHost <p>Vhost参数</p>
                     * 
                     */
                    std::string GetVirtualHost() const;

                    /**
                     * 设置<p>Vhost参数</p>
                     * @param _virtualHost <p>Vhost参数</p>
                     * 
                     */
                    void SetVirtualHost(const std::string& _virtualHost);

                    /**
                     * 判断参数 VirtualHost 是否已赋值
                     * @return VirtualHost 是否已赋值
                     * 
                     */
                    bool VirtualHostHasBeenSet() const;

                    /**
                     * 获取<p>队列名称</p>
                     * @return QueueName <p>队列名称</p>
                     * 
                     */
                    std::string GetQueueName() const;

                    /**
                     * 设置<p>队列名称</p>
                     * @param _queueName <p>队列名称</p>
                     * 
                     */
                    void SetQueueName(const std::string& _queueName);

                    /**
                     * 判断参数 QueueName 是否已赋值
                     * @return QueueName 是否已赋值
                     * 
                     */
                    bool QueueNameHasBeenSet() const;

                    /**
                     * 获取<p>新修改的备注</p>
                     * @return Remark <p>新修改的备注</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>新修改的备注</p>
                     * @param _remark <p>新修改的备注</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>MessageTTL参数单位ms,classic类型专用</p>
                     * @return MessageTTL <p>MessageTTL参数单位ms,classic类型专用</p>
                     * 
                     */
                    int64_t GetMessageTTL() const;

                    /**
                     * 设置<p>MessageTTL参数单位ms,classic类型专用</p>
                     * @param _messageTTL <p>MessageTTL参数单位ms,classic类型专用</p>
                     * 
                     */
                    void SetMessageTTL(const int64_t& _messageTTL);

                    /**
                     * 判断参数 MessageTTL 是否已赋值
                     * @return MessageTTL 是否已赋值
                     * 
                     */
                    bool MessageTTLHasBeenSet() const;

                    /**
                     * 获取<p>DeadLetterExchange参数。可将过期或被拒绝的消息投往指定的死信 exchange。</p>
                     * @return DeadLetterExchange <p>DeadLetterExchange参数。可将过期或被拒绝的消息投往指定的死信 exchange。</p>
                     * 
                     */
                    std::string GetDeadLetterExchange() const;

                    /**
                     * 设置<p>DeadLetterExchange参数。可将过期或被拒绝的消息投往指定的死信 exchange。</p>
                     * @param _deadLetterExchange <p>DeadLetterExchange参数。可将过期或被拒绝的消息投往指定的死信 exchange。</p>
                     * 
                     */
                    void SetDeadLetterExchange(const std::string& _deadLetterExchange);

                    /**
                     * 判断参数 DeadLetterExchange 是否已赋值
                     * @return DeadLetterExchange 是否已赋值
                     * 
                     */
                    bool DeadLetterExchangeHasBeenSet() const;

                    /**
                     * 获取<p>DeadLetterRoutingKey参数。只能包含字母、数字、&quot;.&quot;、&quot;-&quot;，&quot;@&quot;，&quot;_&quot;</p>
                     * @return DeadLetterRoutingKey <p>DeadLetterRoutingKey参数。只能包含字母、数字、&quot;.&quot;、&quot;-&quot;，&quot;@&quot;，&quot;_&quot;</p>
                     * 
                     */
                    std::string GetDeadLetterRoutingKey() const;

                    /**
                     * 设置<p>DeadLetterRoutingKey参数。只能包含字母、数字、&quot;.&quot;、&quot;-&quot;，&quot;@&quot;，&quot;_&quot;</p>
                     * @param _deadLetterRoutingKey <p>DeadLetterRoutingKey参数。只能包含字母、数字、&quot;.&quot;、&quot;-&quot;，&quot;@&quot;，&quot;_&quot;</p>
                     * 
                     */
                    void SetDeadLetterRoutingKey(const std::string& _deadLetterRoutingKey);

                    /**
                     * 判断参数 DeadLetterRoutingKey 是否已赋值
                     * @return DeadLetterRoutingKey 是否已赋值
                     * 
                     */
                    bool DeadLetterRoutingKeyHasBeenSet() const;

                    /**
                     * 获取<p>投递次数</p><p>取值范围：[1, 16]</p><p>默认值：16</p>
                     * @return DeliveryLimit <p>投递次数</p><p>取值范围：[1, 16]</p><p>默认值：16</p>
                     * 
                     */
                    uint64_t GetDeliveryLimit() const;

                    /**
                     * 设置<p>投递次数</p><p>取值范围：[1, 16]</p><p>默认值：16</p>
                     * @param _deliveryLimit <p>投递次数</p><p>取值范围：[1, 16]</p><p>默认值：16</p>
                     * 
                     */
                    void SetDeliveryLimit(const uint64_t& _deliveryLimit);

                    /**
                     * 判断参数 DeliveryLimit 是否已赋值
                     * @return DeliveryLimit 是否已赋值
                     * 
                     */
                    bool DeliveryLimitHasBeenSet() const;

                    /**
                     * 获取<p>消费超时时间</p><p>取值范围：[30, 720]</p><p>单位：分</p>
                     * @return ConsumerTimeout <p>消费超时时间</p><p>取值范围：[30, 720]</p><p>单位：分</p>
                     * 
                     */
                    uint64_t GetConsumerTimeout() const;

                    /**
                     * 设置<p>消费超时时间</p><p>取值范围：[30, 720]</p><p>单位：分</p>
                     * @param _consumerTimeout <p>消费超时时间</p><p>取值范围：[30, 720]</p><p>单位：分</p>
                     * 
                     */
                    void SetConsumerTimeout(const uint64_t& _consumerTimeout);

                    /**
                     * 判断参数 ConsumerTimeout 是否已赋值
                     * @return ConsumerTimeout 是否已赋值
                     * 
                     */
                    bool ConsumerTimeoutHasBeenSet() const;

                private:

                    /**
                     * <p>实例Id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Vhost参数</p>
                     */
                    std::string m_virtualHost;
                    bool m_virtualHostHasBeenSet;

                    /**
                     * <p>队列名称</p>
                     */
                    std::string m_queueName;
                    bool m_queueNameHasBeenSet;

                    /**
                     * <p>新修改的备注</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>MessageTTL参数单位ms,classic类型专用</p>
                     */
                    int64_t m_messageTTL;
                    bool m_messageTTLHasBeenSet;

                    /**
                     * <p>DeadLetterExchange参数。可将过期或被拒绝的消息投往指定的死信 exchange。</p>
                     */
                    std::string m_deadLetterExchange;
                    bool m_deadLetterExchangeHasBeenSet;

                    /**
                     * <p>DeadLetterRoutingKey参数。只能包含字母、数字、&quot;.&quot;、&quot;-&quot;，&quot;@&quot;，&quot;_&quot;</p>
                     */
                    std::string m_deadLetterRoutingKey;
                    bool m_deadLetterRoutingKeyHasBeenSet;

                    /**
                     * <p>投递次数</p><p>取值范围：[1, 16]</p><p>默认值：16</p>
                     */
                    uint64_t m_deliveryLimit;
                    bool m_deliveryLimitHasBeenSet;

                    /**
                     * <p>消费超时时间</p><p>取值范围：[30, 720]</p><p>单位：分</p>
                     */
                    uint64_t m_consumerTimeout;
                    bool m_consumerTimeoutHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRABBIT_V20230418_MODEL_MODIFYRABBITMQSERVERLESSQUEUEREQUEST_H_
