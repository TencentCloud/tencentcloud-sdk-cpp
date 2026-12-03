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

#ifndef TENCENTCLOUD_TRABBIT_V20230418_MODEL_DESCRIBERABBITMQSERVERLESSQUEUEDETAILRESPONSE_H_
#define TENCENTCLOUD_TRABBIT_V20230418_MODEL_DESCRIBERABBITMQSERVERLESSQUEUEDETAILRESPONSE_H_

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
                * DescribeRabbitMQServerlessQueueDetail返回参数结构体
                */
                class DescribeRabbitMQServerlessQueueDetailResponse : public AbstractModel
                {
                public:
                    DescribeRabbitMQServerlessQueueDetailResponse();
                    ~DescribeRabbitMQServerlessQueueDetailResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例id</p>
                     * @return InstanceId <p>实例id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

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
                     * 判断参数 QueueName 是否已赋值
                     * @return QueueName 是否已赋值
                     * 
                     */
                    bool QueueNameHasBeenSet() const;

                    /**
                     * 获取<p>队列类型,取值classic或quorum</p>
                     * @return QueueType <p>队列类型,取值classic或quorum</p>
                     * 
                     */
                    std::string GetQueueType() const;

                    /**
                     * 判断参数 QueueType 是否已赋值
                     * @return QueueType 是否已赋值
                     * 
                     */
                    bool QueueTypeHasBeenSet() const;

                    /**
                     * 获取<p>在线消费者数量</p>
                     * @return Consumers <p>在线消费者数量</p>
                     * 
                     */
                    int64_t GetConsumers() const;

                    /**
                     * 判断参数 Consumers 是否已赋值
                     * @return Consumers 是否已赋值
                     * 
                     */
                    bool ConsumersHasBeenSet() const;

                    /**
                     * 获取<p>持久标记</p>
                     * @return Durable <p>持久标记</p>
                     * 
                     */
                    bool GetDurable() const;

                    /**
                     * 判断参数 Durable 是否已赋值
                     * @return Durable 是否已赋值
                     * 
                     */
                    bool DurableHasBeenSet() const;

                    /**
                     * 获取<p>自动清除</p>
                     * @return AutoDelete <p>自动清除</p>
                     * 
                     */
                    bool GetAutoDelete() const;

                    /**
                     * 判断参数 AutoDelete 是否已赋值
                     * @return AutoDelete 是否已赋值
                     * 
                     */
                    bool AutoDeleteHasBeenSet() const;

                    /**
                     * 获取<p>备注</p>
                     * @return Remark <p>备注</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>MessageTTL参数,classic类型专用</p>
                     * @return MessageTTL <p>MessageTTL参数,classic类型专用</p>
                     * 
                     */
                    int64_t GetMessageTTL() const;

                    /**
                     * 判断参数 MessageTTL 是否已赋值
                     * @return MessageTTL 是否已赋值
                     * 
                     */
                    bool MessageTTLHasBeenSet() const;

                    /**
                     * 获取<p>AutoExpire参数</p>
                     * @return AutoExpire <p>AutoExpire参数</p>
                     * 
                     */
                    int64_t GetAutoExpire() const;

                    /**
                     * 判断参数 AutoExpire 是否已赋值
                     * @return AutoExpire 是否已赋值
                     * 
                     */
                    bool AutoExpireHasBeenSet() const;

                    /**
                     * 获取<p>MaxLength参数</p>
                     * @return MaxLength <p>MaxLength参数</p>
                     * 
                     */
                    int64_t GetMaxLength() const;

                    /**
                     * 判断参数 MaxLength 是否已赋值
                     * @return MaxLength 是否已赋值
                     * 
                     */
                    bool MaxLengthHasBeenSet() const;

                    /**
                     * 获取<p>MaxLengthBytes参数</p>
                     * @return MaxLengthBytes <p>MaxLengthBytes参数</p>
                     * 
                     */
                    int64_t GetMaxLengthBytes() const;

                    /**
                     * 判断参数 MaxLengthBytes 是否已赋值
                     * @return MaxLengthBytes 是否已赋值
                     * 
                     */
                    bool MaxLengthBytesHasBeenSet() const;

                    /**
                     * 获取<p>DeliveryLimit参数,quorum类型专用</p>
                     * @return DeliveryLimit <p>DeliveryLimit参数,quorum类型专用</p>
                     * 
                     */
                    int64_t GetDeliveryLimit() const;

                    /**
                     * 判断参数 DeliveryLimit 是否已赋值
                     * @return DeliveryLimit 是否已赋值
                     * 
                     */
                    bool DeliveryLimitHasBeenSet() const;

                    /**
                     * 获取<p>OverflowBehaviour参数,取值为drop-head, reject-publish或reject-publish-dlx</p>
                     * @return OverflowBehaviour <p>OverflowBehaviour参数,取值为drop-head, reject-publish或reject-publish-dlx</p>
                     * 
                     */
                    std::string GetOverflowBehaviour() const;

                    /**
                     * 判断参数 OverflowBehaviour 是否已赋值
                     * @return OverflowBehaviour 是否已赋值
                     * 
                     */
                    bool OverflowBehaviourHasBeenSet() const;

                    /**
                     * 获取<p>DeadLetterExchange参数</p>
                     * @return DeadLetterExchange <p>DeadLetterExchange参数</p>
                     * 
                     */
                    std::string GetDeadLetterExchange() const;

                    /**
                     * 判断参数 DeadLetterExchange 是否已赋值
                     * @return DeadLetterExchange 是否已赋值
                     * 
                     */
                    bool DeadLetterExchangeHasBeenSet() const;

                    /**
                     * 获取<p>DeadLetterRoutingKey参数</p>
                     * @return DeadLetterRoutingKey <p>DeadLetterRoutingKey参数</p>
                     * 
                     */
                    std::string GetDeadLetterRoutingKey() const;

                    /**
                     * 判断参数 DeadLetterRoutingKey 是否已赋值
                     * @return DeadLetterRoutingKey 是否已赋值
                     * 
                     */
                    bool DeadLetterRoutingKeyHasBeenSet() const;

                    /**
                     * 获取<p>SingleActiveConsumer参数</p>
                     * @return SingleActiveConsumer <p>SingleActiveConsumer参数</p>
                     * 
                     */
                    bool GetSingleActiveConsumer() const;

                    /**
                     * 判断参数 SingleActiveConsumer 是否已赋值
                     * @return SingleActiveConsumer 是否已赋值
                     * 
                     */
                    bool SingleActiveConsumerHasBeenSet() const;

                    /**
                     * 获取<p>MaximumPriority参数,classic类型专用</p>
                     * @return MaximumPriority <p>MaximumPriority参数,classic类型专用</p>
                     * 
                     */
                    int64_t GetMaximumPriority() const;

                    /**
                     * 判断参数 MaximumPriority 是否已赋值
                     * @return MaximumPriority 是否已赋值
                     * 
                     */
                    bool MaximumPriorityHasBeenSet() const;

                    /**
                     * 获取<p>LazyMode参数,classic类型专用</p>
                     * @return LazyMode <p>LazyMode参数,classic类型专用</p>
                     * 
                     */
                    bool GetLazyMode() const;

                    /**
                     * 判断参数 LazyMode 是否已赋值
                     * @return LazyMode 是否已赋值
                     * 
                     */
                    bool LazyModeHasBeenSet() const;

                    /**
                     * 获取<p>MasterLocator参数,classic类型专用</p>
                     * @return MasterLocator <p>MasterLocator参数,classic类型专用</p>
                     * 
                     */
                    std::string GetMasterLocator() const;

                    /**
                     * 判断参数 MasterLocator 是否已赋值
                     * @return MasterLocator 是否已赋值
                     * 
                     */
                    bool MasterLocatorHasBeenSet() const;

                    /**
                     * 获取<p>MaxInMemoryLength参数,quorum类型专用</p>
                     * @return MaxInMemoryLength <p>MaxInMemoryLength参数,quorum类型专用</p>
                     * 
                     */
                    int64_t GetMaxInMemoryLength() const;

                    /**
                     * 判断参数 MaxInMemoryLength 是否已赋值
                     * @return MaxInMemoryLength 是否已赋值
                     * 
                     */
                    bool MaxInMemoryLengthHasBeenSet() const;

                    /**
                     * 获取<p>MaxInMemoryBytes参数,quorum类型专用</p>
                     * @return MaxInMemoryBytes <p>MaxInMemoryBytes参数,quorum类型专用</p>
                     * 
                     */
                    int64_t GetMaxInMemoryBytes() const;

                    /**
                     * 判断参数 MaxInMemoryBytes 是否已赋值
                     * @return MaxInMemoryBytes 是否已赋值
                     * 
                     */
                    bool MaxInMemoryBytesHasBeenSet() const;

                    /**
                     * 获取<p>创建时间戳,单位秒</p>
                     * @return CreateTime <p>创建时间戳,单位秒</p>
                     * 
                     */
                    int64_t GetCreateTime() const;

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>节点</p>
                     * @return Node <p>节点</p>
                     * 
                     */
                    std::string GetNode() const;

                    /**
                     * 判断参数 Node 是否已赋值
                     * @return Node 是否已赋值
                     * 
                     */
                    bool NodeHasBeenSet() const;

                    /**
                     * 获取<p>仲裁队列死信一致性策略</p>
                     * @return DeadLetterStrategy <p>仲裁队列死信一致性策略</p>
                     * 
                     */
                    std::string GetDeadLetterStrategy() const;

                    /**
                     * 判断参数 DeadLetterStrategy 是否已赋值
                     * @return DeadLetterStrategy 是否已赋值
                     * 
                     */
                    bool DeadLetterStrategyHasBeenSet() const;

                    /**
                     * 获取<p>仲裁队列的领导者选举策略</p>
                     * @return QueueLeaderLocator <p>仲裁队列的领导者选举策略</p>
                     * 
                     */
                    std::string GetQueueLeaderLocator() const;

                    /**
                     * 判断参数 QueueLeaderLocator 是否已赋值
                     * @return QueueLeaderLocator 是否已赋值
                     * 
                     */
                    bool QueueLeaderLocatorHasBeenSet() const;

                    /**
                     * 获取<p>仲裁队列的初始副本组大小</p>
                     * @return QuorumInitialGroupSize <p>仲裁队列的初始副本组大小</p>
                     * 
                     */
                    int64_t GetQuorumInitialGroupSize() const;

                    /**
                     * 判断参数 QuorumInitialGroupSize 是否已赋值
                     * @return QuorumInitialGroupSize 是否已赋值
                     * 
                     */
                    bool QuorumInitialGroupSizeHasBeenSet() const;

                    /**
                     * 获取<p>是否为独占队列</p>
                     * @return Exclusive <p>是否为独占队列</p>
                     * 
                     */
                    bool GetExclusive() const;

                    /**
                     * 判断参数 Exclusive 是否已赋值
                     * @return Exclusive 是否已赋值
                     * 
                     */
                    bool ExclusiveHasBeenSet() const;

                    /**
                     * 获取<p>生效的策略名</p>
                     * @return Policy <p>生效的策略名</p>
                     * 
                     */
                    std::string GetPolicy() const;

                    /**
                     * 判断参数 Policy 是否已赋值
                     * @return Policy 是否已赋值
                     * 
                     */
                    bool PolicyHasBeenSet() const;

                    /**
                     * 获取<p>扩展参数 key-value</p>
                     * @return Arguments <p>扩展参数 key-value</p>
                     * 
                     */
                    std::string GetArguments() const;

                    /**
                     * 判断参数 Arguments 是否已赋值
                     * @return Arguments 是否已赋值
                     * 
                     */
                    bool ArgumentsHasBeenSet() const;

                    /**
                     * 获取<p>消费超时时间</p><p>单位：分</p><p>默认值：30</p>
                     * @return ConsumerTimeout <p>消费超时时间</p><p>单位：分</p><p>默认值：30</p>
                     * 
                     */
                    int64_t GetConsumerTimeout() const;

                    /**
                     * 判断参数 ConsumerTimeout 是否已赋值
                     * @return ConsumerTimeout 是否已赋值
                     * 
                     */
                    bool ConsumerTimeoutHasBeenSet() const;

                private:

                    /**
                     * <p>实例id</p>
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
                     * <p>队列类型,取值classic或quorum</p>
                     */
                    std::string m_queueType;
                    bool m_queueTypeHasBeenSet;

                    /**
                     * <p>在线消费者数量</p>
                     */
                    int64_t m_consumers;
                    bool m_consumersHasBeenSet;

                    /**
                     * <p>持久标记</p>
                     */
                    bool m_durable;
                    bool m_durableHasBeenSet;

                    /**
                     * <p>自动清除</p>
                     */
                    bool m_autoDelete;
                    bool m_autoDeleteHasBeenSet;

                    /**
                     * <p>备注</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>MessageTTL参数,classic类型专用</p>
                     */
                    int64_t m_messageTTL;
                    bool m_messageTTLHasBeenSet;

                    /**
                     * <p>AutoExpire参数</p>
                     */
                    int64_t m_autoExpire;
                    bool m_autoExpireHasBeenSet;

                    /**
                     * <p>MaxLength参数</p>
                     */
                    int64_t m_maxLength;
                    bool m_maxLengthHasBeenSet;

                    /**
                     * <p>MaxLengthBytes参数</p>
                     */
                    int64_t m_maxLengthBytes;
                    bool m_maxLengthBytesHasBeenSet;

                    /**
                     * <p>DeliveryLimit参数,quorum类型专用</p>
                     */
                    int64_t m_deliveryLimit;
                    bool m_deliveryLimitHasBeenSet;

                    /**
                     * <p>OverflowBehaviour参数,取值为drop-head, reject-publish或reject-publish-dlx</p>
                     */
                    std::string m_overflowBehaviour;
                    bool m_overflowBehaviourHasBeenSet;

                    /**
                     * <p>DeadLetterExchange参数</p>
                     */
                    std::string m_deadLetterExchange;
                    bool m_deadLetterExchangeHasBeenSet;

                    /**
                     * <p>DeadLetterRoutingKey参数</p>
                     */
                    std::string m_deadLetterRoutingKey;
                    bool m_deadLetterRoutingKeyHasBeenSet;

                    /**
                     * <p>SingleActiveConsumer参数</p>
                     */
                    bool m_singleActiveConsumer;
                    bool m_singleActiveConsumerHasBeenSet;

                    /**
                     * <p>MaximumPriority参数,classic类型专用</p>
                     */
                    int64_t m_maximumPriority;
                    bool m_maximumPriorityHasBeenSet;

                    /**
                     * <p>LazyMode参数,classic类型专用</p>
                     */
                    bool m_lazyMode;
                    bool m_lazyModeHasBeenSet;

                    /**
                     * <p>MasterLocator参数,classic类型专用</p>
                     */
                    std::string m_masterLocator;
                    bool m_masterLocatorHasBeenSet;

                    /**
                     * <p>MaxInMemoryLength参数,quorum类型专用</p>
                     */
                    int64_t m_maxInMemoryLength;
                    bool m_maxInMemoryLengthHasBeenSet;

                    /**
                     * <p>MaxInMemoryBytes参数,quorum类型专用</p>
                     */
                    int64_t m_maxInMemoryBytes;
                    bool m_maxInMemoryBytesHasBeenSet;

                    /**
                     * <p>创建时间戳,单位秒</p>
                     */
                    int64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>节点</p>
                     */
                    std::string m_node;
                    bool m_nodeHasBeenSet;

                    /**
                     * <p>仲裁队列死信一致性策略</p>
                     */
                    std::string m_deadLetterStrategy;
                    bool m_deadLetterStrategyHasBeenSet;

                    /**
                     * <p>仲裁队列的领导者选举策略</p>
                     */
                    std::string m_queueLeaderLocator;
                    bool m_queueLeaderLocatorHasBeenSet;

                    /**
                     * <p>仲裁队列的初始副本组大小</p>
                     */
                    int64_t m_quorumInitialGroupSize;
                    bool m_quorumInitialGroupSizeHasBeenSet;

                    /**
                     * <p>是否为独占队列</p>
                     */
                    bool m_exclusive;
                    bool m_exclusiveHasBeenSet;

                    /**
                     * <p>生效的策略名</p>
                     */
                    std::string m_policy;
                    bool m_policyHasBeenSet;

                    /**
                     * <p>扩展参数 key-value</p>
                     */
                    std::string m_arguments;
                    bool m_argumentsHasBeenSet;

                    /**
                     * <p>消费超时时间</p><p>单位：分</p><p>默认值：30</p>
                     */
                    int64_t m_consumerTimeout;
                    bool m_consumerTimeoutHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRABBIT_V20230418_MODEL_DESCRIBERABBITMQSERVERLESSQUEUEDETAILRESPONSE_H_
