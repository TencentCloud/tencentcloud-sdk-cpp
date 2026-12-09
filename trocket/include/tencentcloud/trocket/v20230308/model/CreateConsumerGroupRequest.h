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

#ifndef TENCENTCLOUD_TROCKET_V20230308_MODEL_CREATECONSUMERGROUPREQUEST_H_
#define TENCENTCLOUD_TROCKET_V20230308_MODEL_CREATECONSUMERGROUPREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/trocket/v20230308/model/Tag.h>
#include <tencentcloud/trocket/v20230308/model/RetryPolicy.h>


namespace TencentCloud
{
    namespace Trocket
    {
        namespace V20230308
        {
            namespace Model
            {
                /**
                * CreateConsumerGroup请求参数结构体
                */
                class CreateConsumerGroupRequest : public AbstractModel
                {
                public:
                    CreateConsumerGroupRequest();
                    ~CreateConsumerGroupRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取腾讯云 RocketMQ 实例 ID，从 [DescribeFusionInstanceList](https://cloud.tencent.com/document/api/1493/106745) 接口或控制台获得。
                     * @return InstanceId 腾讯云 RocketMQ 实例 ID，从 [DescribeFusionInstanceList](https://cloud.tencent.com/document/api/1493/106745) 接口或控制台获得。
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置腾讯云 RocketMQ 实例 ID，从 [DescribeFusionInstanceList](https://cloud.tencent.com/document/api/1493/106745) 接口或控制台获得。
                     * @param _instanceId 腾讯云 RocketMQ 实例 ID，从 [DescribeFusionInstanceList](https://cloud.tencent.com/document/api/1493/106745) 接口或控制台获得。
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
                     * 获取<p>最大重试次数，取值范围0～1000</p>
                     * @return MaxRetryTimes <p>最大重试次数，取值范围0～1000</p>
                     * 
                     */
                    int64_t GetMaxRetryTimes() const;

                    /**
                     * 设置<p>最大重试次数，取值范围0～1000</p>
                     * @param _maxRetryTimes <p>最大重试次数，取值范围0～1000</p>
                     * 
                     */
                    void SetMaxRetryTimes(const int64_t& _maxRetryTimes);

                    /**
                     * 判断参数 MaxRetryTimes 是否已赋值
                     * @return MaxRetryTimes 是否已赋值
                     * 
                     */
                    bool MaxRetryTimesHasBeenSet() const;

                    /**
                     * 获取<p>是否开启消费</p>
                     * @return ConsumeEnable <p>是否开启消费</p>
                     * 
                     */
                    bool GetConsumeEnable() const;

                    /**
                     * 设置<p>是否开启消费</p>
                     * @param _consumeEnable <p>是否开启消费</p>
                     * 
                     */
                    void SetConsumeEnable(const bool& _consumeEnable);

                    /**
                     * 判断参数 ConsumeEnable 是否已赋值
                     * @return ConsumeEnable 是否已赋值
                     * 
                     */
                    bool ConsumeEnableHasBeenSet() const;

                    /**
                     * 获取<p>顺序投递：true<br>并发投递：false</p>
                     * @return ConsumeMessageOrderly <p>顺序投递：true<br>并发投递：false</p>
                     * 
                     */
                    bool GetConsumeMessageOrderly() const;

                    /**
                     * 设置<p>顺序投递：true<br>并发投递：false</p>
                     * @param _consumeMessageOrderly <p>顺序投递：true<br>并发投递：false</p>
                     * 
                     */
                    void SetConsumeMessageOrderly(const bool& _consumeMessageOrderly);

                    /**
                     * 判断参数 ConsumeMessageOrderly 是否已赋值
                     * @return ConsumeMessageOrderly 是否已赋值
                     * 
                     */
                    bool ConsumeMessageOrderlyHasBeenSet() const;

                    /**
                     * 获取消费组名称，从 [DescribeConsumerGroupList](https://cloud.tencent.com/document/api/1493/101535) 接口返回的 [ConsumeGroupItem](https://cloud.tencent.com/document/api/1493/96031#ConsumeGroupItem) 或控制台获得。
                     * @return ConsumerGroup 消费组名称，从 [DescribeConsumerGroupList](https://cloud.tencent.com/document/api/1493/101535) 接口返回的 [ConsumeGroupItem](https://cloud.tencent.com/document/api/1493/96031#ConsumeGroupItem) 或控制台获得。
                     * 
                     */
                    std::string GetConsumerGroup() const;

                    /**
                     * 设置消费组名称，从 [DescribeConsumerGroupList](https://cloud.tencent.com/document/api/1493/101535) 接口返回的 [ConsumeGroupItem](https://cloud.tencent.com/document/api/1493/96031#ConsumeGroupItem) 或控制台获得。
                     * @param _consumerGroup 消费组名称，从 [DescribeConsumerGroupList](https://cloud.tencent.com/document/api/1493/101535) 接口返回的 [ConsumeGroupItem](https://cloud.tencent.com/document/api/1493/96031#ConsumeGroupItem) 或控制台获得。
                     * 
                     */
                    void SetConsumerGroup(const std::string& _consumerGroup);

                    /**
                     * 判断参数 ConsumerGroup 是否已赋值
                     * @return ConsumerGroup 是否已赋值
                     * 
                     */
                    bool ConsumerGroupHasBeenSet() const;

                    /**
                     * 获取<p>备注信息，最多 128 个字符</p>
                     * @return Remark <p>备注信息，最多 128 个字符</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>备注信息，最多 128 个字符</p>
                     * @param _remark <p>备注信息，最多 128 个字符</p>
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
                     * 获取<p>标签列表</p>
                     * @return TagList <p>标签列表</p>
                     * 
                     */
                    std::vector<Tag> GetTagList() const;

                    /**
                     * 设置<p>标签列表</p>
                     * @param _tagList <p>标签列表</p>
                     * 
                     */
                    void SetTagList(const std::vector<Tag>& _tagList);

                    /**
                     * 判断参数 TagList 是否已赋值
                     * @return TagList 是否已赋值
                     * 
                     */
                    bool TagListHasBeenSet() const;

                    /**
                     * 获取<p>重试策略</p>
                     * @return RetryPolicy <p>重试策略</p>
                     * 
                     */
                    RetryPolicy GetRetryPolicy() const;

                    /**
                     * 设置<p>重试策略</p>
                     * @param _retryPolicy <p>重试策略</p>
                     * 
                     */
                    void SetRetryPolicy(const RetryPolicy& _retryPolicy);

                    /**
                     * 判断参数 RetryPolicy 是否已赋值
                     * @return RetryPolicy 是否已赋值
                     * 
                     */
                    bool RetryPolicyHasBeenSet() const;

                    /**
                     * 获取<p>轻量主题</p>
                     * @return LiteTopic <p>轻量主题</p>
                     * 
                     */
                    std::string GetLiteTopic() const;

                    /**
                     * 设置<p>轻量主题</p>
                     * @param _liteTopic <p>轻量主题</p>
                     * 
                     */
                    void SetLiteTopic(const std::string& _liteTopic);

                    /**
                     * 判断参数 LiteTopic 是否已赋值
                     * @return LiteTopic 是否已赋值
                     * 
                     */
                    bool LiteTopicHasBeenSet() const;

                    /**
                     * 获取<p>自定义死信 Topic</p><p>非必选，死信消息默认投递到系统死信 Topic</p>
                     * @return DeadLetterTargetTopic <p>自定义死信 Topic</p><p>非必选，死信消息默认投递到系统死信 Topic</p>
                     * 
                     */
                    std::string GetDeadLetterTargetTopic() const;

                    /**
                     * 设置<p>自定义死信 Topic</p><p>非必选，死信消息默认投递到系统死信 Topic</p>
                     * @param _deadLetterTargetTopic <p>自定义死信 Topic</p><p>非必选，死信消息默认投递到系统死信 Topic</p>
                     * 
                     */
                    void SetDeadLetterTargetTopic(const std::string& _deadLetterTargetTopic);

                    /**
                     * 判断参数 DeadLetterTargetTopic 是否已赋值
                     * @return DeadLetterTargetTopic 是否已赋值
                     * 
                     */
                    bool DeadLetterTargetTopicHasBeenSet() const;

                    /**
                     * 获取<p>是否开启通配符订阅</p><p>默认值：false</p>
                     * @return LiteSubWildcard <p>是否开启通配符订阅</p><p>默认值：false</p>
                     * 
                     */
                    bool GetLiteSubWildcard() const;

                    /**
                     * 设置<p>是否开启通配符订阅</p><p>默认值：false</p>
                     * @param _liteSubWildcard <p>是否开启通配符订阅</p><p>默认值：false</p>
                     * 
                     */
                    void SetLiteSubWildcard(const bool& _liteSubWildcard);

                    /**
                     * 判断参数 LiteSubWildcard 是否已赋值
                     * @return LiteSubWildcard 是否已赋值
                     * 
                     */
                    bool LiteSubWildcardHasBeenSet() const;

                    /**
                     * 获取<p>轻量消息的订阅模式</p><p>枚举值：</p><ul><li>Shared： 共享模式</li><li>Exclusive： 排他模式</li></ul><p>默认值：Shared</p>
                     * @return LiteSubModel <p>轻量消息的订阅模式</p><p>枚举值：</p><ul><li>Shared： 共享模式</li><li>Exclusive： 排他模式</li></ul><p>默认值：Shared</p>
                     * 
                     */
                    std::string GetLiteSubModel() const;

                    /**
                     * 设置<p>轻量消息的订阅模式</p><p>枚举值：</p><ul><li>Shared： 共享模式</li><li>Exclusive： 排他模式</li></ul><p>默认值：Shared</p>
                     * @param _liteSubModel <p>轻量消息的订阅模式</p><p>枚举值：</p><ul><li>Shared： 共享模式</li><li>Exclusive： 排他模式</li></ul><p>默认值：Shared</p>
                     * 
                     */
                    void SetLiteSubModel(const std::string& _liteSubModel);

                    /**
                     * 判断参数 LiteSubModel 是否已赋值
                     * @return LiteSubModel 是否已赋值
                     * 
                     */
                    bool LiteSubModelHasBeenSet() const;

                private:

                    /**
                     * 腾讯云 RocketMQ 实例 ID，从 [DescribeFusionInstanceList](https://cloud.tencent.com/document/api/1493/106745) 接口或控制台获得。
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>最大重试次数，取值范围0～1000</p>
                     */
                    int64_t m_maxRetryTimes;
                    bool m_maxRetryTimesHasBeenSet;

                    /**
                     * <p>是否开启消费</p>
                     */
                    bool m_consumeEnable;
                    bool m_consumeEnableHasBeenSet;

                    /**
                     * <p>顺序投递：true<br>并发投递：false</p>
                     */
                    bool m_consumeMessageOrderly;
                    bool m_consumeMessageOrderlyHasBeenSet;

                    /**
                     * 消费组名称，从 [DescribeConsumerGroupList](https://cloud.tencent.com/document/api/1493/101535) 接口返回的 [ConsumeGroupItem](https://cloud.tencent.com/document/api/1493/96031#ConsumeGroupItem) 或控制台获得。
                     */
                    std::string m_consumerGroup;
                    bool m_consumerGroupHasBeenSet;

                    /**
                     * <p>备注信息，最多 128 个字符</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>标签列表</p>
                     */
                    std::vector<Tag> m_tagList;
                    bool m_tagListHasBeenSet;

                    /**
                     * <p>重试策略</p>
                     */
                    RetryPolicy m_retryPolicy;
                    bool m_retryPolicyHasBeenSet;

                    /**
                     * <p>轻量主题</p>
                     */
                    std::string m_liteTopic;
                    bool m_liteTopicHasBeenSet;

                    /**
                     * <p>自定义死信 Topic</p><p>非必选，死信消息默认投递到系统死信 Topic</p>
                     */
                    std::string m_deadLetterTargetTopic;
                    bool m_deadLetterTargetTopicHasBeenSet;

                    /**
                     * <p>是否开启通配符订阅</p><p>默认值：false</p>
                     */
                    bool m_liteSubWildcard;
                    bool m_liteSubWildcardHasBeenSet;

                    /**
                     * <p>轻量消息的订阅模式</p><p>枚举值：</p><ul><li>Shared： 共享模式</li><li>Exclusive： 排他模式</li></ul><p>默认值：Shared</p>
                     */
                    std::string m_liteSubModel;
                    bool m_liteSubModelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TROCKET_V20230308_MODEL_CREATECONSUMERGROUPREQUEST_H_
