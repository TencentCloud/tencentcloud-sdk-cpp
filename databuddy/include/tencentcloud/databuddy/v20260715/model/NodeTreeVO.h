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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODETREEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODETREEVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/NodeVO.h>
#include <tencentcloud/databuddy/v20260715/model/EdgeVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 节点树
                */
                class NodeTreeVO : public AbstractModel
                {
                public:
                    NodeTreeVO();
                    ~NodeTreeVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取节点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeList 节点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<NodeVO> GetNodeList() const;

                    /**
                     * 设置节点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeList 节点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeList(const std::vector<NodeVO>& _nodeList);

                    /**
                     * 判断参数 NodeList 是否已赋值
                     * @return NodeList 是否已赋值
                     * 
                     */
                    bool NodeListHasBeenSet() const;

                    /**
                     * 获取连接列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EdgeList 连接列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EdgeVO> GetEdgeList() const;

                    /**
                     * 设置连接列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _edgeList 连接列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEdgeList(const std::vector<EdgeVO>& _edgeList);

                    /**
                     * 判断参数 EdgeList 是否已赋值
                     * @return EdgeList 是否已赋值
                     * 
                     */
                    bool EdgeListHasBeenSet() const;

                private:

                    /**
                     * 节点列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<NodeVO> m_nodeList;
                    bool m_nodeListHasBeenSet;

                    /**
                     * 连接列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EdgeVO> m_edgeList;
                    bool m_edgeListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODETREEVO_H_
