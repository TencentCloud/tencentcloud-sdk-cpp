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

#ifndef TENCENTCLOUD_TROCKET_V20230308_MODEL_DESCRIBEMESSAGERESPONSE_H_
#define TENCENTCLOUD_TROCKET_V20230308_MODEL_DESCRIBEMESSAGERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/trocket/v20230308/model/MessageTrackItem.h>
#include <tencentcloud/trocket/v20230308/model/DuplicateMessageItem.h>


namespace TencentCloud
{
    namespace Trocket
    {
        namespace V20230308
        {
            namespace Model
            {
                /**
                * DescribeMessage返回参数结构体
                */
                class DescribeMessageResponse : public AbstractModel
                {
                public:
                    DescribeMessageResponse();
                    ~DescribeMessageResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>消息体</p>
                     * @return Body <p>消息体</p>
                     * 
                     */
                    std::string GetBody() const;

                    /**
                     * 判断参数 Body 是否已赋值
                     * @return Body 是否已赋值
                     * 
                     */
                    bool BodyHasBeenSet() const;

                    /**
                     * 获取<p>详情参数</p>
                     * @return Properties <p>详情参数</p>
                     * 
                     */
                    std::string GetProperties() const;

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                    /**
                     * 获取<p>生产时间</p>
                     * @return ProduceTime <p>生产时间</p>
                     * 
                     */
                    std::string GetProduceTime() const;

                    /**
                     * 判断参数 ProduceTime 是否已赋值
                     * @return ProduceTime 是否已赋值
                     * 
                     */
                    bool ProduceTimeHasBeenSet() const;

                    /**
                     * 获取<p>消息ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MessageId <p>消息ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMessageId() const;

                    /**
                     * 判断参数 MessageId 是否已赋值
                     * @return MessageId 是否已赋值
                     * 
                     */
                    bool MessageIdHasBeenSet() const;

                    /**
                     * 获取<p>生产者地址</p>
                     * @return ProducerAddr <p>生产者地址</p>
                     * 
                     */
                    std::string GetProducerAddr() const;

                    /**
                     * 判断参数 ProducerAddr 是否已赋值
                     * @return ProducerAddr 是否已赋值
                     * 
                     */
                    bool ProducerAddrHasBeenSet() const;

                    /**
                     * 获取<p>消息消费情况列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MessageTracks <p>消息消费情况列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MessageTrackItem> GetMessageTracks() const;

                    /**
                     * 判断参数 MessageTracks 是否已赋值
                     * @return MessageTracks 是否已赋值
                     * 
                     */
                    bool MessageTracksHasBeenSet() const;

                    /**
                     * 获取<p>主题名称</p>
                     * @return ShowTopicName <p>主题名称</p>
                     * 
                     */
                    std::string GetShowTopicName() const;

                    /**
                     * 判断参数 ShowTopicName 是否已赋值
                     * @return ShowTopicName 是否已赋值
                     * 
                     */
                    bool ShowTopicNameHasBeenSet() const;

                    /**
                     * 获取<p>轻量主题名称</p>
                     * @return LiteTopic <p>轻量主题名称</p>
                     * 
                     */
                    std::string GetLiteTopic() const;

                    /**
                     * 判断参数 LiteTopic 是否已赋值
                     * @return LiteTopic 是否已赋值
                     * 
                     */
                    bool LiteTopicHasBeenSet() const;

                    /**
                     * 获取<p>消息消费情况列表总条数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MessageTracksCount <p>消息消费情况列表总条数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMessageTracksCount() const;

                    /**
                     * 判断参数 MessageTracksCount 是否已赋值
                     * @return MessageTracksCount 是否已赋值
                     * 
                     */
                    bool MessageTracksCountHasBeenSet() const;

                    /**
                     * 获取<p>5.x 时间轮定时消息状态，仅在查询定时消息（命中 RMQ_SYS_WHEEL_TIMER）时返回。枚举值：PENDING（未到期）、DELIVERED（已到期投递）、RECALLED（已撤回）、NOT_FOUND（消息不存在）、UNSUPPORTED（该消息类型不支持状态查询，如 4.x DelayLevel 延迟消息）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DelayMessageStatus <p>5.x 时间轮定时消息状态，仅在查询定时消息（命中 RMQ_SYS_WHEEL_TIMER）时返回。枚举值：PENDING（未到期）、DELIVERED（已到期投递）、RECALLED（已撤回）、NOT_FOUND（消息不存在）、UNSUPPORTED（该消息类型不支持状态查询，如 4.x DelayLevel 延迟消息）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDelayMessageStatus() const;

                    /**
                     * 判断参数 DelayMessageStatus 是否已赋值
                     * @return DelayMessageStatus 是否已赋值
                     * 
                     */
                    bool DelayMessageStatusHasBeenSet() const;

                    /**
                     * 获取<p>同 UniqKey/MsgId 命中的消息总条数，为 0 时表示没有重复消息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DuplicateMessagesCount <p>同 UniqKey/MsgId 命中的消息总条数，为 0 时表示没有重复消息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetDuplicateMessagesCount() const;

                    /**
                     * 判断参数 DuplicateMessagesCount 是否已赋值
                     * @return DuplicateMessagesCount 是否已赋值
                     * 
                     */
                    bool DuplicateMessagesCountHasBeenSet() const;

                    /**
                     * 获取<p>同 UniqKey/MsgId 命中的其它消息列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DuplicateMessages <p>同 UniqKey/MsgId 命中的其它消息列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DuplicateMessageItem> GetDuplicateMessages() const;

                    /**
                     * 判断参数 DuplicateMessages 是否已赋值
                     * @return DuplicateMessages 是否已赋值
                     * 
                     */
                    bool DuplicateMessagesHasBeenSet() const;

                private:

                    /**
                     * <p>消息体</p>
                     */
                    std::string m_body;
                    bool m_bodyHasBeenSet;

                    /**
                     * <p>详情参数</p>
                     */
                    std::string m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * <p>生产时间</p>
                     */
                    std::string m_produceTime;
                    bool m_produceTimeHasBeenSet;

                    /**
                     * <p>消息ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_messageId;
                    bool m_messageIdHasBeenSet;

                    /**
                     * <p>生产者地址</p>
                     */
                    std::string m_producerAddr;
                    bool m_producerAddrHasBeenSet;

                    /**
                     * <p>消息消费情况列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MessageTrackItem> m_messageTracks;
                    bool m_messageTracksHasBeenSet;

                    /**
                     * <p>主题名称</p>
                     */
                    std::string m_showTopicName;
                    bool m_showTopicNameHasBeenSet;

                    /**
                     * <p>轻量主题名称</p>
                     */
                    std::string m_liteTopic;
                    bool m_liteTopicHasBeenSet;

                    /**
                     * <p>消息消费情况列表总条数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_messageTracksCount;
                    bool m_messageTracksCountHasBeenSet;

                    /**
                     * <p>5.x 时间轮定时消息状态，仅在查询定时消息（命中 RMQ_SYS_WHEEL_TIMER）时返回。枚举值：PENDING（未到期）、DELIVERED（已到期投递）、RECALLED（已撤回）、NOT_FOUND（消息不存在）、UNSUPPORTED（该消息类型不支持状态查询，如 4.x DelayLevel 延迟消息）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_delayMessageStatus;
                    bool m_delayMessageStatusHasBeenSet;

                    /**
                     * <p>同 UniqKey/MsgId 命中的消息总条数，为 0 时表示没有重复消息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_duplicateMessagesCount;
                    bool m_duplicateMessagesCountHasBeenSet;

                    /**
                     * <p>同 UniqKey/MsgId 命中的其它消息列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DuplicateMessageItem> m_duplicateMessages;
                    bool m_duplicateMessagesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TROCKET_V20230308_MODEL_DESCRIBEMESSAGERESPONSE_H_
