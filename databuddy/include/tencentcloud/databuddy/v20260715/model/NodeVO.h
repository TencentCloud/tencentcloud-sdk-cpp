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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/NodeDataVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 节点
                */
                class NodeVO : public AbstractModel
                {
                public:
                    NodeVO();
                    ~NodeVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeId 节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNodeId() const;

                    /**
                     * 设置节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeId 节点ID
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

                    /**
                     * 获取节点类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeType 节点类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNodeType() const;

                    /**
                     * 设置节点类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeType 节点类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeType(const std::string& _nodeType);

                    /**
                     * 判断参数 NodeType 是否已赋值
                     * @return NodeType 是否已赋值
                     * 
                     */
                    bool NodeTypeHasBeenSet() const;

                    /**
                     * 获取节点坐标
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Position 节点坐标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPosition() const;

                    /**
                     * 设置节点坐标
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _position 节点坐标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPosition(const std::string& _position);

                    /**
                     * 判断参数 Position 是否已赋值
                     * @return Position 是否已赋值
                     * 
                     */
                    bool PositionHasBeenSet() const;

                    /**
                     * 获取节点数据
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeData 节点数据
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    NodeDataVO GetNodeData() const;

                    /**
                     * 设置节点数据
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeData 节点数据
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeData(const NodeDataVO& _nodeData);

                    /**
                     * 判断参数 NodeData 是否已赋值
                     * @return NodeData 是否已赋值
                     * 
                     */
                    bool NodeDataHasBeenSet() const;

                private:

                    /**
                     * 节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_nodeId;
                    bool m_nodeIdHasBeenSet;

                    /**
                     * 节点类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_nodeType;
                    bool m_nodeTypeHasBeenSet;

                    /**
                     * 节点坐标
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_position;
                    bool m_positionHasBeenSet;

                    /**
                     * 节点数据
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    NodeDataVO m_nodeData;
                    bool m_nodeDataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEVO_H_
