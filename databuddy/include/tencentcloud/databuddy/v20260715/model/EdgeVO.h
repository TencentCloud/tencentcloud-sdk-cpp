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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGEVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/EdgeRelationVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 节点连接
                */
                class EdgeVO : public AbstractModel
                {
                public:
                    EdgeVO();
                    ~EdgeVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取连接ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EdgeId 连接ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEdgeId() const;

                    /**
                     * 设置连接ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _edgeId 连接ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEdgeId(const std::string& _edgeId);

                    /**
                     * 判断参数 EdgeId 是否已赋值
                     * @return EdgeId 是否已赋值
                     * 
                     */
                    bool EdgeIdHasBeenSet() const;

                    /**
                     * 获取来源节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceNodeId 来源节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSourceNodeId() const;

                    /**
                     * 设置来源节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceNodeId 来源节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceNodeId(const std::string& _sourceNodeId);

                    /**
                     * 判断参数 SourceNodeId 是否已赋值
                     * @return SourceNodeId 是否已赋值
                     * 
                     */
                    bool SourceNodeIdHasBeenSet() const;

                    /**
                     * 获取来源handle
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceHandle 来源handle
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSourceHandle() const;

                    /**
                     * 设置来源handle
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceHandle 来源handle
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceHandle(const std::string& _sourceHandle);

                    /**
                     * 判断参数 SourceHandle 是否已赋值
                     * @return SourceHandle 是否已赋值
                     * 
                     */
                    bool SourceHandleHasBeenSet() const;

                    /**
                     * 获取目标节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TargetNodeId 目标节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTargetNodeId() const;

                    /**
                     * 设置目标节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _targetNodeId 目标节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTargetNodeId(const std::string& _targetNodeId);

                    /**
                     * 判断参数 TargetNodeId 是否已赋值
                     * @return TargetNodeId 是否已赋值
                     * 
                     */
                    bool TargetNodeIdHasBeenSet() const;

                    /**
                     * 获取目标handle
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TargetHandle 目标handle
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTargetHandle() const;

                    /**
                     * 设置目标handle
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _targetHandle 目标handle
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTargetHandle(const std::string& _targetHandle);

                    /**
                     * 判断参数 TargetHandle 是否已赋值
                     * @return TargetHandle 是否已赋值
                     * 
                     */
                    bool TargetHandleHasBeenSet() const;

                    /**
                     * 获取关系列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EdgeRelationList 关系列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EdgeRelationVO> GetEdgeRelationList() const;

                    /**
                     * 设置关系列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _edgeRelationList 关系列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEdgeRelationList(const std::vector<EdgeRelationVO>& _edgeRelationList);

                    /**
                     * 判断参数 EdgeRelationList 是否已赋值
                     * @return EdgeRelationList 是否已赋值
                     * 
                     */
                    bool EdgeRelationListHasBeenSet() const;

                    /**
                     * 获取连接类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EdgeType 连接类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEdgeType() const;

                    /**
                     * 设置连接类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _edgeType 连接类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEdgeType(const std::string& _edgeType);

                    /**
                     * 判断参数 EdgeType 是否已赋值
                     * @return EdgeType 是否已赋值
                     * 
                     */
                    bool EdgeTypeHasBeenSet() const;

                    /**
                     * 获取join别名（YAML模型中joins[].name物化到edge的值；本体关系join_ref.name按此引用。非YAML创建或未命名时为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return JoinName join别名（YAML模型中joins[].name物化到edge的值；本体关系join_ref.name按此引用。非YAML创建或未命名时为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetJoinName() const;

                    /**
                     * 设置join别名（YAML模型中joins[].name物化到edge的值；本体关系join_ref.name按此引用。非YAML创建或未命名时为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _joinName join别名（YAML模型中joins[].name物化到edge的值；本体关系join_ref.name按此引用。非YAML创建或未命名时为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetJoinName(const std::string& _joinName);

                    /**
                     * 判断参数 JoinName 是否已赋值
                     * @return JoinName 是否已赋值
                     * 
                     */
                    bool JoinNameHasBeenSet() const;

                    /**
                     * 获取join描述（YAML模型中joins[].description物化到edge的值，可为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return JoinDescription join描述（YAML模型中joins[].description物化到edge的值，可为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetJoinDescription() const;

                    /**
                     * 设置join描述（YAML模型中joins[].description物化到edge的值，可为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _joinDescription join描述（YAML模型中joins[].description物化到edge的值，可为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetJoinDescription(const std::string& _joinDescription);

                    /**
                     * 判断参数 JoinDescription 是否已赋值
                     * @return JoinDescription 是否已赋值
                     * 
                     */
                    bool JoinDescriptionHasBeenSet() const;

                private:

                    /**
                     * 连接ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_edgeId;
                    bool m_edgeIdHasBeenSet;

                    /**
                     * 来源节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sourceNodeId;
                    bool m_sourceNodeIdHasBeenSet;

                    /**
                     * 来源handle
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sourceHandle;
                    bool m_sourceHandleHasBeenSet;

                    /**
                     * 目标节点ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_targetNodeId;
                    bool m_targetNodeIdHasBeenSet;

                    /**
                     * 目标handle
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_targetHandle;
                    bool m_targetHandleHasBeenSet;

                    /**
                     * 关系列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EdgeRelationVO> m_edgeRelationList;
                    bool m_edgeRelationListHasBeenSet;

                    /**
                     * 连接类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_edgeType;
                    bool m_edgeTypeHasBeenSet;

                    /**
                     * join别名（YAML模型中joins[].name物化到edge的值；本体关系join_ref.name按此引用。非YAML创建或未命名时为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_joinName;
                    bool m_joinNameHasBeenSet;

                    /**
                     * join描述（YAML模型中joins[].description物化到edge的值，可为空串）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_joinDescription;
                    bool m_joinDescriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EDGEVO_H_
