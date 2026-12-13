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

#ifndef TENCENTCLOUD_ES_V20180416_MODEL_GRAYNODESTATE_H_
#define TENCENTCLOUD_ES_V20180416_MODEL_GRAYNODESTATE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Es
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * 单个节点在灰度流程中的灰度状态。
                */
                class GrayNodeState : public AbstractModel
                {
                public:
                    GrayNodeState();
                    ~GrayNodeState() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>节点ID</p>
                     * @return NodeId <p>节点ID</p>
                     * 
                     */
                    std::string GetNodeId() const;

                    /**
                     * 设置<p>节点ID</p>
                     * @param _nodeId <p>节点ID</p>
                     * 
                     */
                    void SetNodeId(const std::string& _nodeId);

                    /**
                     * 判断参数 NodeId 是否已赋值
                     * @return NodeId 是否已赋值
                     * 
                     */
                    bool NodeIdHasBeenSet() const;

                    /**
                     * 获取<p>节点灰度状态</p><p>枚举值：</p><ul><li>todo： 待开始</li><li>running： 进行中</li><li>done： 已完成</li><li>failed： 失败</li></ul>
                     * @return Status <p>节点灰度状态</p><p>枚举值：</p><ul><li>todo： 待开始</li><li>running： 进行中</li><li>done： 已完成</li><li>failed： 失败</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>节点灰度状态</p><p>枚举值：</p><ul><li>todo： 待开始</li><li>running： 进行中</li><li>done： 已完成</li><li>failed： 失败</li></ul>
                     * @param _status <p>节点灰度状态</p><p>枚举值：</p><ul><li>todo： 待开始</li><li>running： 进行中</li><li>done： 已完成</li><li>failed： 失败</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * <p>节点ID</p>
                     */
                    std::string m_nodeId;
                    bool m_nodeIdHasBeenSet;

                    /**
                     * <p>节点灰度状态</p><p>枚举值：</p><ul><li>todo： 待开始</li><li>running： 进行中</li><li>done： 已完成</li><li>failed： 失败</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ES_V20180416_MODEL_GRAYNODESTATE_H_
