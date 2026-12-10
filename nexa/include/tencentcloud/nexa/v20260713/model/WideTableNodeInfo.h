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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLENODEINFO_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLENODEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>WideTableNodeInfo 宽表数据节点明细，逐节点一行。磁盘为节点配置容量维度，实时用量待存储监控接入</p>
                */
                class WideTableNodeInfo : public AbstractModel
                {
                public:
                    WideTableNodeInfo();
                    ~WideTableNodeInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>节点名（pod 名）</p>
                     * @return NodeName <p>节点名（pod 名）</p>
                     * 
                     */
                    std::string GetNodeName() const;

                    /**
                     * 设置<p>节点名（pod 名）</p>
                     * @param _nodeName <p>节点名（pod 名）</p>
                     * 
                     */
                    void SetNodeName(const std::string& _nodeName);

                    /**
                     * 判断参数 NodeName 是否已赋值
                     * @return NodeName 是否已赋值
                     * 
                     */
                    bool NodeNameHasBeenSet() const;

                    /**
                     * 获取<p>节点 IP 地址</p>
                     * @return Ip <p>节点 IP 地址</p>
                     * 
                     */
                    std::string GetIp() const;

                    /**
                     * 设置<p>节点 IP 地址</p>
                     * @param _ip <p>节点 IP 地址</p>
                     * 
                     */
                    void SetIp(const std::string& _ip);

                    /**
                     * 判断参数 Ip 是否已赋值
                     * @return Ip 是否已赋值
                     * 
                     */
                    bool IpHasBeenSet() const;

                    /**
                     * 获取<p>节点状态（上游视角），如 running</p>
                     * @return NodeStatus <p>节点状态（上游视角），如 running</p>
                     * 
                     */
                    std::string GetNodeStatus() const;

                    /**
                     * 设置<p>节点状态（上游视角），如 running</p>
                     * @param _nodeStatus <p>节点状态（上游视角），如 running</p>
                     * 
                     */
                    void SetNodeStatus(const std::string& _nodeStatus);

                    /**
                     * 判断参数 NodeStatus 是否已赋值
                     * @return NodeStatus 是否已赋值
                     * 
                     */
                    bool NodeStatusHasBeenSet() const;

                    /**
                     * 获取<p>数据盘容量(GB)</p>
                     * @return DataDisk <p>数据盘容量(GB)</p>
                     * 
                     */
                    int64_t GetDataDisk() const;

                    /**
                     * 设置<p>数据盘容量(GB)</p>
                     * @param _dataDisk <p>数据盘容量(GB)</p>
                     * 
                     */
                    void SetDataDisk(const int64_t& _dataDisk);

                    /**
                     * 判断参数 DataDisk 是否已赋值
                     * @return DataDisk 是否已赋值
                     * 
                     */
                    bool DataDiskHasBeenSet() const;

                    /**
                     * 获取<p>日志盘容量(GB)</p>
                     * @return LogDisk <p>日志盘容量(GB)</p>
                     * 
                     */
                    int64_t GetLogDisk() const;

                    /**
                     * 设置<p>日志盘容量(GB)</p>
                     * @param _logDisk <p>日志盘容量(GB)</p>
                     * 
                     */
                    void SetLogDisk(const int64_t& _logDisk);

                    /**
                     * 判断参数 LogDisk 是否已赋值
                     * @return LogDisk 是否已赋值
                     * 
                     */
                    bool LogDiskHasBeenSet() const;

                    /**
                     * 获取<p>节点ID（上游 TDSQL-B 节点标识）</p>
                     * @return NodeId <p>节点ID（上游 TDSQL-B 节点标识）</p>
                     * 
                     */
                    std::string GetNodeId() const;

                    /**
                     * 设置<p>节点ID（上游 TDSQL-B 节点标识）</p>
                     * @param _nodeId <p>节点ID（上游 TDSQL-B 节点标识）</p>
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
                     * <p>节点名（pod 名）</p>
                     */
                    std::string m_nodeName;
                    bool m_nodeNameHasBeenSet;

                    /**
                     * <p>节点 IP 地址</p>
                     */
                    std::string m_ip;
                    bool m_ipHasBeenSet;

                    /**
                     * <p>节点状态（上游视角），如 running</p>
                     */
                    std::string m_nodeStatus;
                    bool m_nodeStatusHasBeenSet;

                    /**
                     * <p>数据盘容量(GB)</p>
                     */
                    int64_t m_dataDisk;
                    bool m_dataDiskHasBeenSet;

                    /**
                     * <p>日志盘容量(GB)</p>
                     */
                    int64_t m_logDisk;
                    bool m_logDiskHasBeenSet;

                    /**
                     * <p>节点ID（上游 TDSQL-B 节点标识）</p>
                     */
                    std::string m_nodeId;
                    bool m_nodeIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLENODEINFO_H_
