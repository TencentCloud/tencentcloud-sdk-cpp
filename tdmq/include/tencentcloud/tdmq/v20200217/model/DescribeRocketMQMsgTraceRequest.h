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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_DESCRIBEROCKETMQMSGTRACEREQUEST_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_DESCRIBEROCKETMQMSGTRACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tdmq
    {
        namespace V20200217
        {
            namespace Model
            {
                /**
                * DescribeRocketMQMsgTrace请求参数结构体
                */
                class DescribeRocketMQMsgTraceRequest : public AbstractModel
                {
                public:
                    DescribeRocketMQMsgTraceRequest();
                    ~DescribeRocketMQMsgTraceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>集群id</p>
                     * @return ClusterId <p>集群id</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>集群id</p>
                     * @param _clusterId <p>集群id</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * @return EnvironmentId <p>命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * 
                     */
                    std::string GetEnvironmentId() const;

                    /**
                     * 设置<p>命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * @param _environmentId <p>命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * 
                     */
                    void SetEnvironmentId(const std::string& _environmentId);

                    /**
                     * 判断参数 EnvironmentId 是否已赋值
                     * @return EnvironmentId 是否已赋值
                     * 
                     */
                    bool EnvironmentIdHasBeenSet() const;

                    /**
                     * 获取<p>主题，rocketmq查询死信时值为groupId</p>
                     * @return TopicName <p>主题，rocketmq查询死信时值为groupId</p>
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置<p>主题，rocketmq查询死信时值为groupId</p>
                     * @param _topicName <p>主题，rocketmq查询死信时值为groupId</p>
                     * 
                     */
                    void SetTopicName(const std::string& _topicName);

                    /**
                     * 判断参数 TopicName 是否已赋值
                     * @return TopicName 是否已赋值
                     * 
                     */
                    bool TopicNameHasBeenSet() const;

                    /**
                     * 获取<p>消息id</p>
                     * @return MsgId <p>消息id</p>
                     * 
                     */
                    std::string GetMsgId() const;

                    /**
                     * 设置<p>消息id</p>
                     * @param _msgId <p>消息id</p>
                     * 
                     */
                    void SetMsgId(const std::string& _msgId);

                    /**
                     * 判断参数 MsgId 是否已赋值
                     * @return MsgId 是否已赋值
                     * 
                     */
                    bool MsgIdHasBeenSet() const;

                    /**
                     * 获取<p>消费组、订阅</p>
                     * @return GroupName <p>消费组、订阅</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>消费组、订阅</p>
                     * @param _groupName <p>消费组、订阅</p>
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取<p>查询死信时该值为true</p>
                     * @return QueryDLQMsg <p>查询死信时该值为true</p>
                     * @deprecated
                     */
                    bool GetQueryDLQMsg() const;

                    /**
                     * 设置<p>查询死信时该值为true</p>
                     * @param _queryDLQMsg <p>查询死信时该值为true</p>
                     * @deprecated
                     */
                    void SetQueryDLQMsg(const bool& _queryDLQMsg);

                    /**
                     * 判断参数 QueryDLQMsg 是否已赋值
                     * @return QueryDLQMsg 是否已赋值
                     * @deprecated
                     */
                    bool QueryDLQMsgHasBeenSet() const;

                    /**
                     * 获取<p>查询死信时该值为true</p>
                     * @return QueryDeadLetterMessage <p>查询死信时该值为true</p>
                     * 
                     */
                    std::string GetQueryDeadLetterMessage() const;

                    /**
                     * 设置<p>查询死信时该值为true</p>
                     * @param _queryDeadLetterMessage <p>查询死信时该值为true</p>
                     * 
                     */
                    void SetQueryDeadLetterMessage(const std::string& _queryDeadLetterMessage);

                    /**
                     * 判断参数 QueryDeadLetterMessage 是否已赋值
                     * @return QueryDeadLetterMessage 是否已赋值
                     * 
                     */
                    bool QueryDeadLetterMessageHasBeenSet() const;

                    /**
                     * 获取<p>是否在查询延迟消息的轨迹</p><p>枚举值：</p><ul><li>true： 查询延迟消息轨迹</li><li>false： 查询非延迟消息轨迹</li></ul>
                     * @return QueryDelayMessage <p>是否在查询延迟消息的轨迹</p><p>枚举值：</p><ul><li>true： 查询延迟消息轨迹</li><li>false： 查询非延迟消息轨迹</li></ul>
                     * 
                     */
                    bool GetQueryDelayMessage() const;

                    /**
                     * 设置<p>是否在查询延迟消息的轨迹</p><p>枚举值：</p><ul><li>true： 查询延迟消息轨迹</li><li>false： 查询非延迟消息轨迹</li></ul>
                     * @param _queryDelayMessage <p>是否在查询延迟消息的轨迹</p><p>枚举值：</p><ul><li>true： 查询延迟消息轨迹</li><li>false： 查询非延迟消息轨迹</li></ul>
                     * 
                     */
                    void SetQueryDelayMessage(const bool& _queryDelayMessage);

                    /**
                     * 判断参数 QueryDelayMessage 是否已赋值
                     * @return QueryDelayMessage 是否已赋值
                     * 
                     */
                    bool QueryDelayMessageHasBeenSet() const;

                    /**
                     * 获取<p>是否为重试消息</p>
                     * @return QueryRetryMessage <p>是否为重试消息</p>
                     * 
                     */
                    bool GetQueryRetryMessage() const;

                    /**
                     * 设置<p>是否为重试消息</p>
                     * @param _queryRetryMessage <p>是否为重试消息</p>
                     * 
                     */
                    void SetQueryRetryMessage(const bool& _queryRetryMessage);

                    /**
                     * 判断参数 QueryRetryMessage 是否已赋值
                     * @return QueryRetryMessage 是否已赋值
                     * 
                     */
                    bool QueryRetryMessageHasBeenSet() const;

                private:

                    /**
                     * <p>集群id</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     */
                    std::string m_environmentId;
                    bool m_environmentIdHasBeenSet;

                    /**
                     * <p>主题，rocketmq查询死信时值为groupId</p>
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * <p>消息id</p>
                     */
                    std::string m_msgId;
                    bool m_msgIdHasBeenSet;

                    /**
                     * <p>消费组、订阅</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * <p>查询死信时该值为true</p>
                     */
                    bool m_queryDLQMsg;
                    bool m_queryDLQMsgHasBeenSet;

                    /**
                     * <p>查询死信时该值为true</p>
                     */
                    std::string m_queryDeadLetterMessage;
                    bool m_queryDeadLetterMessageHasBeenSet;

                    /**
                     * <p>是否在查询延迟消息的轨迹</p><p>枚举值：</p><ul><li>true： 查询延迟消息轨迹</li><li>false： 查询非延迟消息轨迹</li></ul>
                     */
                    bool m_queryDelayMessage;
                    bool m_queryDelayMessageHasBeenSet;

                    /**
                     * <p>是否为重试消息</p>
                     */
                    bool m_queryRetryMessage;
                    bool m_queryRetryMessageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_DESCRIBEROCKETMQMSGTRACEREQUEST_H_
