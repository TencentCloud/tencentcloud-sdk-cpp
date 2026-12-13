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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_EXPORTROCKETMQMESSAGEDETAILREQUEST_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_EXPORTROCKETMQMESSAGEDETAILREQUEST_H_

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
                * ExportRocketMQMessageDetail请求参数结构体
                */
                class ExportRocketMQMessageDetailRequest : public AbstractModel
                {
                public:
                    ExportRocketMQMessageDetailRequest();
                    ~ExportRocketMQMessageDetailRequest() = default;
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
                     * 获取<p>应用命名空间</p>
                     * @return EnvironmentId <p>应用命名空间</p>
                     * 
                     */
                    std::string GetEnvironmentId() const;

                    /**
                     * 设置<p>应用命名空间</p>
                     * @param _environmentId <p>应用命名空间</p>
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
                     * 获取<p>Topic名称<br>如果是死信消息 isDlqMsg=true</p>
                     * @return TopicName <p>Topic名称<br>如果是死信消息 isDlqMsg=true</p>
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置<p>Topic名称<br>如果是死信消息 isDlqMsg=true</p>
                     * @param _topicName <p>Topic名称<br>如果是死信消息 isDlqMsg=true</p>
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
                     * 获取<p>是否包含消息体</p>
                     * @return IncludeMsgBody <p>是否包含消息体</p>
                     * 
                     */
                    bool GetIncludeMsgBody() const;

                    /**
                     * 设置<p>是否包含消息体</p>
                     * @param _includeMsgBody <p>是否包含消息体</p>
                     * 
                     */
                    void SetIncludeMsgBody(const bool& _includeMsgBody);

                    /**
                     * 判断参数 IncludeMsgBody 是否已赋值
                     * @return IncludeMsgBody 是否已赋值
                     * 
                     */
                    bool IncludeMsgBodyHasBeenSet() const;

                    /**
                     * 获取<p>是否死信消息</p>
                     * @return DeadLetterMsg <p>是否死信消息</p>
                     * 
                     */
                    bool GetDeadLetterMsg() const;

                    /**
                     * 设置<p>是否死信消息</p>
                     * @param _deadLetterMsg <p>是否死信消息</p>
                     * 
                     */
                    void SetDeadLetterMsg(const bool& _deadLetterMsg);

                    /**
                     * 判断参数 DeadLetterMsg 是否已赋值
                     * @return DeadLetterMsg 是否已赋值
                     * 
                     */
                    bool DeadLetterMsgHasBeenSet() const;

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

                    /**
                     * 获取<p>导出重试消息时，对应的消费组名称</p>
                     * @return GroupId <p>导出重试消息时，对应的消费组名称</p>
                     * 
                     */
                    std::string GetGroupId() const;

                    /**
                     * 设置<p>导出重试消息时，对应的消费组名称</p>
                     * @param _groupId <p>导出重试消息时，对应的消费组名称</p>
                     * 
                     */
                    void SetGroupId(const std::string& _groupId);

                    /**
                     * 判断参数 GroupId 是否已赋值
                     * @return GroupId 是否已赋值
                     * 
                     */
                    bool GroupIdHasBeenSet() const;

                private:

                    /**
                     * <p>集群id</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>应用命名空间</p>
                     */
                    std::string m_environmentId;
                    bool m_environmentIdHasBeenSet;

                    /**
                     * <p>Topic名称<br>如果是死信消息 isDlqMsg=true</p>
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * <p>消息id</p>
                     */
                    std::string m_msgId;
                    bool m_msgIdHasBeenSet;

                    /**
                     * <p>是否包含消息体</p>
                     */
                    bool m_includeMsgBody;
                    bool m_includeMsgBodyHasBeenSet;

                    /**
                     * <p>是否死信消息</p>
                     */
                    bool m_deadLetterMsg;
                    bool m_deadLetterMsgHasBeenSet;

                    /**
                     * <p>是否为重试消息</p>
                     */
                    bool m_queryRetryMessage;
                    bool m_queryRetryMessageHasBeenSet;

                    /**
                     * <p>导出重试消息时，对应的消费组名称</p>
                     */
                    std::string m_groupId;
                    bool m_groupIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_EXPORTROCKETMQMESSAGEDETAILREQUEST_H_
