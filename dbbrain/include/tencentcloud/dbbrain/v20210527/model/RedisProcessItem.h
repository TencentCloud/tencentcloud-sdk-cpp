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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_REDISPROCESSITEM_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_REDISPROCESSITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * Redis 单个会话详情。ProxyId 与 NodeId 二选一：proxy 模式下返回 ProxyId，直连模式下返回 NodeId。
                */
                class RedisProcessItem : public AbstractModel
                {
                public:
                    RedisProcessItem();
                    ~RedisProcessItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>会话 ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Id <p>会话 ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>会话 ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _id <p>会话 ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>访问来源，IP 地址和端口号。格式：IP:Port。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Address <p>访问来源，IP 地址和端口号。格式：IP:Port。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAddress() const;

                    /**
                     * 设置<p>访问来源，IP 地址和端口号。格式：IP:Port。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _address <p>访问来源，IP 地址和端口号。格式：IP:Port。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAddress(const std::string& _address);

                    /**
                     * 判断参数 Address 是否已赋值
                     * @return Address 是否已赋值
                     * 
                     */
                    bool AddressHasBeenSet() const;

                    /**
                     * 获取<p>文件描述符。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FileDescriptor <p>文件描述符。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetFileDescriptor() const;

                    /**
                     * 设置<p>文件描述符。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fileDescriptor <p>文件描述符。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFileDescriptor(const int64_t& _fileDescriptor);

                    /**
                     * 判断参数 FileDescriptor 是否已赋值
                     * @return FileDescriptor 是否已赋值
                     * 
                     */
                    bool FileDescriptorHasBeenSet() const;

                    /**
                     * 获取<p>会话名称，使用 CLIENT SETNAME 命令设置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name <p>会话名称，使用 CLIENT SETNAME 命令设置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>会话名称，使用 CLIENT SETNAME 命令设置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name <p>会话名称，使用 CLIENT SETNAME 命令设置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>最后一次执行的命令。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LastCommand <p>最后一次执行的命令。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLastCommand() const;

                    /**
                     * 设置<p>最后一次执行的命令。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _lastCommand <p>最后一次执行的命令。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLastCommand(const std::string& _lastCommand);

                    /**
                     * 判断参数 LastCommand 是否已赋值
                     * @return LastCommand 是否已赋值
                     * 
                     */
                    bool LastCommandHasBeenSet() const;

                    /**
                     * 获取<p>会话存活时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Age <p>会话存活时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAge() const;

                    /**
                     * 设置<p>会话存活时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _age <p>会话存活时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAge(const int64_t& _age);

                    /**
                     * 判断参数 Age 是否已赋值
                     * @return Age 是否已赋值
                     * 
                     */
                    bool AgeHasBeenSet() const;

                    /**
                     * 获取<p>最后一次执行命令后空闲的时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Idle <p>最后一次执行命令后空闲的时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetIdle() const;

                    /**
                     * 设置<p>最后一次执行命令后空闲的时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _idle <p>最后一次执行命令后空闲的时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIdle(const int64_t& _idle);

                    /**
                     * 判断参数 Idle 是否已赋值
                     * @return Idle 是否已赋值
                     * 
                     */
                    bool IdleHasBeenSet() const;

                    /**
                     * 获取<p>会话所属的 Proxy 节点 ID（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProxyId <p>会话所属的 Proxy 节点 ID（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProxyId() const;

                    /**
                     * 设置<p>会话所属的 Proxy 节点 ID（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _proxyId <p>会话所属的 Proxy 节点 ID（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProxyId(const std::string& _proxyId);

                    /**
                     * 判断参数 ProxyId 是否已赋值
                     * @return ProxyId 是否已赋值
                     * 
                     */
                    bool ProxyIdHasBeenSet() const;

                    /**
                     * 获取<p>会话所属的 Node 节点 ID（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeId <p>会话所属的 Node 节点 ID（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNodeId() const;

                    /**
                     * 设置<p>会话所属的 Node 节点 ID（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeId <p>会话所属的 Node 节点 ID（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeId(const std::string& _nodeId);

                    /**
                     * 判断参数 NodeId 是否已赋值
                     * @return NodeId 是否已赋值
                     * 
                     */
                    bool NodeIdHasBeenSet() const;

                private:

                    /**
                     * <p>会话 ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>访问来源，IP 地址和端口号。格式：IP:Port。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_address;
                    bool m_addressHasBeenSet;

                    /**
                     * <p>文件描述符。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_fileDescriptor;
                    bool m_fileDescriptorHasBeenSet;

                    /**
                     * <p>会话名称，使用 CLIENT SETNAME 命令设置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>最后一次执行的命令。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_lastCommand;
                    bool m_lastCommandHasBeenSet;

                    /**
                     * <p>会话存活时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_age;
                    bool m_ageHasBeenSet;

                    /**
                     * <p>最后一次执行命令后空闲的时间，单位：秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_idle;
                    bool m_idleHasBeenSet;

                    /**
                     * <p>会话所属的 Proxy 节点 ID（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_proxyId;
                    bool m_proxyIdHasBeenSet;

                    /**
                     * <p>会话所属的 Node 节点 ID（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_nodeId;
                    bool m_nodeIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_REDISPROCESSITEM_H_
