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

#ifndef TENCENTCLOUD_TROCKET_V20230308_MODEL_DUPLICATEMESSAGEITEM_H_
#define TENCENTCLOUD_TROCKET_V20230308_MODEL_DUPLICATEMESSAGEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trocket
    {
        namespace V20230308
        {
            namespace Model
            {
                /**
                * 同 UniqKey/MsgId 命中的其它消息项
                */
                class DuplicateMessageItem : public AbstractModel
                {
                public:
                    DuplicateMessageItem();
                    ~DuplicateMessageItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取消息体
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Body 消息体
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBody() const;

                    /**
                     * 设置消息体
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _body 消息体
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBody(const std::string& _body);

                    /**
                     * 判断参数 Body 是否已赋值
                     * @return Body 是否已赋值
                     * 
                     */
                    bool BodyHasBeenSet() const;

                    /**
                     * 获取详情参数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Properties 详情参数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProperties() const;

                    /**
                     * 设置详情参数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _properties 详情参数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProperties(const std::string& _properties);

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                    /**
                     * 获取生产时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProduceTime 生产时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProduceTime() const;

                    /**
                     * 设置生产时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _produceTime 生产时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProduceTime(const std::string& _produceTime);

                    /**
                     * 判断参数 ProduceTime 是否已赋值
                     * @return ProduceTime 是否已赋值
                     * 
                     */
                    bool ProduceTimeHasBeenSet() const;

                    /**
                     * 获取消息ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MessageId 消息ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMessageId() const;

                    /**
                     * 设置消息ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _messageId 消息ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMessageId(const std::string& _messageId);

                    /**
                     * 判断参数 MessageId 是否已赋值
                     * @return MessageId 是否已赋值
                     * 
                     */
                    bool MessageIdHasBeenSet() const;

                    /**
                     * 获取生产者地址
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProducerAddr 生产者地址
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProducerAddr() const;

                    /**
                     * 设置生产者地址
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _producerAddr 生产者地址
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProducerAddr(const std::string& _producerAddr);

                    /**
                     * 判断参数 ProducerAddr 是否已赋值
                     * @return ProducerAddr 是否已赋值
                     * 
                     */
                    bool ProducerAddrHasBeenSet() const;

                private:

                    /**
                     * 消息体
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_body;
                    bool m_bodyHasBeenSet;

                    /**
                     * 详情参数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * 生产时间
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_produceTime;
                    bool m_produceTimeHasBeenSet;

                    /**
                     * 消息ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_messageId;
                    bool m_messageIdHasBeenSet;

                    /**
                     * 生产者地址
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_producerAddr;
                    bool m_producerAddrHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TROCKET_V20230308_MODEL_DUPLICATEMESSAGEITEM_H_
