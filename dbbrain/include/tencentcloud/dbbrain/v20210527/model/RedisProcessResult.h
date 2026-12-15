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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_REDISPROCESSRESULT_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_REDISPROCESSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/RedisProcessItem.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * Redis 产品的会话列表结果。Proxy 模式返回 Processes + ProxyCount；直连模式返回 Processes + NodeCount。
                */
                class RedisProcessResult : public AbstractModel
                {
                public:
                    RedisProcessResult();
                    ~RedisProcessResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>实时会话详情列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Processes <p>实时会话详情列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<RedisProcessItem> GetProcesses() const;

                    /**
                     * 设置<p>实时会话详情列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _processes <p>实时会话详情列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProcesses(const std::vector<RedisProcessItem>& _processes);

                    /**
                     * 判断参数 Processes 是否已赋值
                     * @return Processes 是否已赋值
                     * 
                     */
                    bool ProcessesHasBeenSet() const;

                    /**
                     * 获取<p>该实例的 Proxy 节点数量，可用于分页查询（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProxyCount <p>该实例的 Proxy 节点数量，可用于分页查询（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetProxyCount() const;

                    /**
                     * 设置<p>该实例的 Proxy 节点数量，可用于分页查询（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _proxyCount <p>该实例的 Proxy 节点数量，可用于分页查询（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProxyCount(const int64_t& _proxyCount);

                    /**
                     * 判断参数 ProxyCount 是否已赋值
                     * @return ProxyCount 是否已赋值
                     * 
                     */
                    bool ProxyCountHasBeenSet() const;

                    /**
                     * 获取<p>该实例的 Node 节点数量，可用于分页查询（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeCount <p>该实例的 Node 节点数量，可用于分页查询（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>该实例的 Node 节点数量，可用于分页查询（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeCount <p>该实例的 Node 节点数量，可用于分页查询（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeCount(const int64_t& _nodeCount);

                    /**
                     * 判断参数 NodeCount 是否已赋值
                     * @return NodeCount 是否已赋值
                     * 
                     */
                    bool NodeCountHasBeenSet() const;

                private:

                    /**
                     * <p>实时会话详情列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<RedisProcessItem> m_processes;
                    bool m_processesHasBeenSet;

                    /**
                     * <p>该实例的 Proxy 节点数量，可用于分页查询（仅在 proxy 模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_proxyCount;
                    bool m_proxyCountHasBeenSet;

                    /**
                     * <p>该实例的 Node 节点数量，可用于分页查询（仅在直连模式下返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_REDISPROCESSRESULT_H_
