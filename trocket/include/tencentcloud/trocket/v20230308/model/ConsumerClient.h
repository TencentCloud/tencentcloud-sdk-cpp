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

#ifndef TENCENTCLOUD_TROCKET_V20230308_MODEL_CONSUMERCLIENT_H_
#define TENCENTCLOUD_TROCKET_V20230308_MODEL_CONSUMERCLIENT_H_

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
                * 消费者客户端
                */
                class ConsumerClient : public AbstractModel
                {
                public:
                    ConsumerClient();
                    ~ConsumerClient() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>客户端ID</p>
                     * @return ClientId <p>客户端ID</p>
                     * 
                     */
                    std::string GetClientId() const;

                    /**
                     * 设置<p>客户端ID</p>
                     * @param _clientId <p>客户端ID</p>
                     * 
                     */
                    void SetClientId(const std::string& _clientId);

                    /**
                     * 判断参数 ClientId 是否已赋值
                     * @return ClientId 是否已赋值
                     * 
                     */
                    bool ClientIdHasBeenSet() const;

                    /**
                     * 获取<p>客户端地址</p>
                     * @return ClientAddr <p>客户端地址</p>
                     * 
                     */
                    std::string GetClientAddr() const;

                    /**
                     * 设置<p>客户端地址</p>
                     * @param _clientAddr <p>客户端地址</p>
                     * 
                     */
                    void SetClientAddr(const std::string& _clientAddr);

                    /**
                     * 判断参数 ClientAddr 是否已赋值
                     * @return ClientAddr 是否已赋值
                     * 
                     */
                    bool ClientAddrHasBeenSet() const;

                    /**
                     * 获取<p>客户端SDK语言</p>
                     * @return Language <p>客户端SDK语言</p>
                     * 
                     */
                    std::string GetLanguage() const;

                    /**
                     * 设置<p>客户端SDK语言</p>
                     * @param _language <p>客户端SDK语言</p>
                     * 
                     */
                    void SetLanguage(const std::string& _language);

                    /**
                     * 判断参数 Language 是否已赋值
                     * @return Language 是否已赋值
                     * 
                     */
                    bool LanguageHasBeenSet() const;

                    /**
                     * 获取<p>客户端SDK版本</p>
                     * @return Version <p>客户端SDK版本</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>客户端SDK版本</p>
                     * @param _version <p>客户端SDK版本</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>客户端消费堆积</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConsumerLag <p>客户端消费堆积</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetConsumerLag() const;

                    /**
                     * 设置<p>客户端消费堆积</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _consumerLag <p>客户端消费堆积</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConsumerLag(const int64_t& _consumerLag);

                    /**
                     * 判断参数 ConsumerLag 是否已赋值
                     * @return ConsumerLag 是否已赋值
                     * 
                     */
                    bool ConsumerLagHasBeenSet() const;

                    /**
                     * 获取<p>消费者客户端类型，枚举值如下：</p><ul><li>grpc：GRPC协议</li><li>remoting：Remoting协议</li><li>http：HTTP协议</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ChannelProtocol <p>消费者客户端类型，枚举值如下：</p><ul><li>grpc：GRPC协议</li><li>remoting：Remoting协议</li><li>http：HTTP协议</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetChannelProtocol() const;

                    /**
                     * 设置<p>消费者客户端类型，枚举值如下：</p><ul><li>grpc：GRPC协议</li><li>remoting：Remoting协议</li><li>http：HTTP协议</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _channelProtocol <p>消费者客户端类型，枚举值如下：</p><ul><li>grpc：GRPC协议</li><li>remoting：Remoting协议</li><li>http：HTTP协议</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetChannelProtocol(const std::string& _channelProtocol);

                    /**
                     * 判断参数 ChannelProtocol 是否已赋值
                     * @return ChannelProtocol 是否已赋值
                     * 
                     */
                    bool ChannelProtocolHasBeenSet() const;

                    /**
                     * 获取<p>开启灰度消费特性后，此值为消费者实例的灰度标签</p><p>参数格式：gray-label</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConsumerLabel <p>开启灰度消费特性后，此值为消费者实例的灰度标签</p><p>参数格式：gray-label</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConsumerLabel() const;

                    /**
                     * 设置<p>开启灰度消费特性后，此值为消费者实例的灰度标签</p><p>参数格式：gray-label</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _consumerLabel <p>开启灰度消费特性后，此值为消费者实例的灰度标签</p><p>参数格式：gray-label</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConsumerLabel(const std::string& _consumerLabel);

                    /**
                     * 判断参数 ConsumerLabel 是否已赋值
                     * @return ConsumerLabel 是否已赋值
                     * 
                     */
                    bool ConsumerLabelHasBeenSet() const;

                private:

                    /**
                     * <p>客户端ID</p>
                     */
                    std::string m_clientId;
                    bool m_clientIdHasBeenSet;

                    /**
                     * <p>客户端地址</p>
                     */
                    std::string m_clientAddr;
                    bool m_clientAddrHasBeenSet;

                    /**
                     * <p>客户端SDK语言</p>
                     */
                    std::string m_language;
                    bool m_languageHasBeenSet;

                    /**
                     * <p>客户端SDK版本</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>客户端消费堆积</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_consumerLag;
                    bool m_consumerLagHasBeenSet;

                    /**
                     * <p>消费者客户端类型，枚举值如下：</p><ul><li>grpc：GRPC协议</li><li>remoting：Remoting协议</li><li>http：HTTP协议</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_channelProtocol;
                    bool m_channelProtocolHasBeenSet;

                    /**
                     * <p>开启灰度消费特性后，此值为消费者实例的灰度标签</p><p>参数格式：gray-label</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_consumerLabel;
                    bool m_consumerLabelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TROCKET_V20230308_MODEL_CONSUMERCLIENT_H_
