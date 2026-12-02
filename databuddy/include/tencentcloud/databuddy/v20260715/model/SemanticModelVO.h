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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICMODELVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICMODELVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SimpleMetricVO.h>
#include <tencentcloud/databuddy/v20260715/model/SourceVO.h>
#include <tencentcloud/databuddy/v20260715/model/NodeTreeVO.h>
#include <tencentcloud/databuddy/v20260715/model/SimpleDimensionVO.h>
#include <tencentcloud/databuddy/v20260715/model/TagRefVO.h>
#include <tencentcloud/databuddy/v20260715/model/SimpleLogicalViewVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 语义模型
                */
                class SemanticModelVO : public AbstractModel
                {
                public:
                    SemanticModelVO();
                    ~SemanticModelVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Id ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _id ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取标识
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name 标识
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置标识
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name 标识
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
                     * 获取描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description 描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description 描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Label 名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _label 名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取元数据状态: 3-草稿 1-已发布 2-已下线
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetadataStatus 元数据状态: 3-草稿 1-已发布 2-已下线
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMetadataStatus() const;

                    /**
                     * 设置元数据状态: 3-草稿 1-已发布 2-已下线
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metadataStatus 元数据状态: 3-草稿 1-已发布 2-已下线
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetadataStatus(const int64_t& _metadataStatus);

                    /**
                     * 判断参数 MetadataStatus 是否已赋值
                     * @return MetadataStatus 是否已赋值
                     * 
                     */
                    bool MetadataStatusHasBeenSet() const;

                    /**
                     * 获取负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerId 负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerId() const;

                    /**
                     * 设置负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerId 负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOwnerId(const std::string& _ownerId);

                    /**
                     * 判断参数 OwnerId 是否已赋值
                     * @return OwnerId 是否已赋值
                     * 
                     */
                    bool OwnerIdHasBeenSet() const;

                    /**
                     * 获取负责人
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerName 负责人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerName() const;

                    /**
                     * 设置负责人
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerName 负责人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOwnerName(const std::string& _ownerName);

                    /**
                     * 判断参数 OwnerName 是否已赋值
                     * @return OwnerName 是否已赋值
                     * 
                     */
                    bool OwnerNameHasBeenSet() const;

                    /**
                     * 获取关联指标ID列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RelatedMetricIdList 关联指标ID列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetRelatedMetricIdList() const;

                    /**
                     * 设置关联指标ID列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _relatedMetricIdList 关联指标ID列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRelatedMetricIdList(const std::vector<std::string>& _relatedMetricIdList);

                    /**
                     * 判断参数 RelatedMetricIdList 是否已赋值
                     * @return RelatedMetricIdList 是否已赋值
                     * 
                     */
                    bool RelatedMetricIdListHasBeenSet() const;

                    /**
                     * 获取关联指标列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RelatedMetricList 关联指标列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SimpleMetricVO> GetRelatedMetricList() const;

                    /**
                     * 设置关联指标列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _relatedMetricList 关联指标列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRelatedMetricList(const std::vector<SimpleMetricVO>& _relatedMetricList);

                    /**
                     * 判断参数 RelatedMetricList 是否已赋值
                     * @return RelatedMetricList 是否已赋值
                     * 
                     */
                    bool RelatedMetricListHasBeenSet() const;

                    /**
                     * 获取主节点
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MainNode 主节点
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SourceVO GetMainNode() const;

                    /**
                     * 设置主节点
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _mainNode 主节点
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMainNode(const SourceVO& _mainNode);

                    /**
                     * 判断参数 MainNode 是否已赋值
                     * @return MainNode 是否已赋值
                     * 
                     */
                    bool MainNodeHasBeenSet() const;

                    /**
                     * 获取节点树
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeTree 节点树
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    NodeTreeVO GetNodeTree() const;

                    /**
                     * 设置节点树
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeTree 节点树
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeTree(const NodeTreeVO& _nodeTree);

                    /**
                     * 判断参数 NodeTree 是否已赋值
                     * @return NodeTree 是否已赋值
                     * 
                     */
                    bool NodeTreeHasBeenSet() const;

                    /**
                     * 获取发布人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishUserId 发布人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublishUserId() const;

                    /**
                     * 设置发布人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publishUserId 发布人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublishUserId(const std::string& _publishUserId);

                    /**
                     * 判断参数 PublishUserId 是否已赋值
                     * @return PublishUserId 是否已赋值
                     * 
                     */
                    bool PublishUserIdHasBeenSet() const;

                    /**
                     * 获取发布人
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishUserName 发布人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublishUserName() const;

                    /**
                     * 设置发布人
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publishUserName 发布人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublishUserName(const std::string& _publishUserName);

                    /**
                     * 判断参数 PublishUserName 是否已赋值
                     * @return PublishUserName 是否已赋值
                     * 
                     */
                    bool PublishUserNameHasBeenSet() const;

                    /**
                     * 获取发布时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishTime 发布时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublishTime() const;

                    /**
                     * 设置发布时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publishTime 发布时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublishTime(const std::string& _publishTime);

                    /**
                     * 判断参数 PublishTime 是否已赋值
                     * @return PublishTime 是否已赋值
                     * 
                     */
                    bool PublishTimeHasBeenSet() const;

                    /**
                     * 获取应用ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TenantId 应用ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTenantId() const;

                    /**
                     * 设置应用ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tenantId 应用ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTenantId(const std::string& _tenantId);

                    /**
                     * 判断参数 TenantId 是否已赋值
                     * @return TenantId 是否已赋值
                     * 
                     */
                    bool TenantIdHasBeenSet() const;

                    /**
                     * 获取主账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerUserId 主账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerUserId() const;

                    /**
                     * 设置主账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerUserId 主账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOwnerUserId(const std::string& _ownerUserId);

                    /**
                     * 判断参数 OwnerUserId 是否已赋值
                     * @return OwnerUserId 是否已赋值
                     * 
                     */
                    bool OwnerUserIdHasBeenSet() const;

                    /**
                     * 获取子账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserId 子账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置子账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userId 子账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                    /**
                     * 获取唯一ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UniqueId 唯一ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUniqueId() const;

                    /**
                     * 设置唯一ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _uniqueId 唯一ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUniqueId(const std::string& _uniqueId);

                    /**
                     * 判断参数 UniqueId 是否已赋值
                     * @return UniqueId 是否已赋值
                     * 
                     */
                    bool UniqueIdHasBeenSet() const;

                    /**
                     * 获取读写权限: 0-只读 1-可读写
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PermissionStatus 读写权限: 0-只读 1-可读写
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetPermissionStatus() const;

                    /**
                     * 设置读写权限: 0-只读 1-可读写
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _permissionStatus 读写权限: 0-只读 1-可读写
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPermissionStatus(const int64_t& _permissionStatus);

                    /**
                     * 判断参数 PermissionStatus 是否已赋值
                     * @return PermissionStatus 是否已赋值
                     * 
                     */
                    bool PermissionStatusHasBeenSet() const;

                    /**
                     * 获取表列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableList 表列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SourceVO> GetTableList() const;

                    /**
                     * 设置表列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableList 表列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableList(const std::vector<SourceVO>& _tableList);

                    /**
                     * 判断参数 TableList 是否已赋值
                     * @return TableList 是否已赋值
                     * 
                     */
                    bool TableListHasBeenSet() const;

                    /**
                     * 获取YAML ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return YamlId YAML ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetYamlId() const;

                    /**
                     * 设置YAML ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _yamlId YAML ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetYamlId(const std::string& _yamlId);

                    /**
                     * 判断参数 YamlId 是否已赋值
                     * @return YamlId 是否已赋值
                     * 
                     */
                    bool YamlIdHasBeenSet() const;

                    /**
                     * 获取创建来源类型: 0-表单创建 1-YAML创建
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateSourceType 创建来源类型: 0-表单创建 1-YAML创建
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCreateSourceType() const;

                    /**
                     * 设置创建来源类型: 0-表单创建 1-YAML创建
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createSourceType 创建来源类型: 0-表单创建 1-YAML创建
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateSourceType(const int64_t& _createSourceType);

                    /**
                     * 判断参数 CreateSourceType 是否已赋值
                     * @return CreateSourceType 是否已赋值
                     * 
                     */
                    bool CreateSourceTypeHasBeenSet() const;

                    /**
                     * 获取创建人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateUserId 创建人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateUserId() const;

                    /**
                     * 设置创建人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createUserId 创建人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateUserId(const std::string& _createUserId);

                    /**
                     * 判断参数 CreateUserId 是否已赋值
                     * @return CreateUserId 是否已赋值
                     * 
                     */
                    bool CreateUserIdHasBeenSet() const;

                    /**
                     * 获取创建人
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateUserName 创建人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateUserName() const;

                    /**
                     * 设置创建人
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createUserName 创建人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateUserName(const std::string& _createUserName);

                    /**
                     * 判断参数 CreateUserName 是否已赋值
                     * @return CreateUserName 是否已赋值
                     * 
                     */
                    bool CreateUserNameHasBeenSet() const;

                    /**
                     * 获取创建时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateTime 创建时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createTime 创建时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取更新人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateUserId 更新人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateUserId() const;

                    /**
                     * 设置更新人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateUserId 更新人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateUserId(const std::string& _updateUserId);

                    /**
                     * 判断参数 UpdateUserId 是否已赋值
                     * @return UpdateUserId 是否已赋值
                     * 
                     */
                    bool UpdateUserIdHasBeenSet() const;

                    /**
                     * 获取更新人
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateUserName 更新人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateUserName() const;

                    /**
                     * 设置更新人
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateUserName 更新人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateUserName(const std::string& _updateUserName);

                    /**
                     * 判断参数 UpdateUserName 是否已赋值
                     * @return UpdateUserName 是否已赋值
                     * 
                     */
                    bool UpdateUserNameHasBeenSet() const;

                    /**
                     * 获取更新时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateTime 更新时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置更新时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateTime 更新时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取工作空间ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WorkspaceId 工作空间ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置工作空间ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _workspaceId 工作空间ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取工作空间名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WorkspaceName 工作空间名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetWorkspaceName() const;

                    /**
                     * 设置工作空间名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _workspaceName 工作空间名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetWorkspaceName(const std::string& _workspaceName);

                    /**
                     * 判断参数 WorkspaceName 是否已赋值
                     * @return WorkspaceName 是否已赋值
                     * 
                     */
                    bool WorkspaceNameHasBeenSet() const;

                    /**
                     * 获取目录ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CatalogId 目录ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置目录ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _catalogId 目录ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取目录名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CatalogName 目录名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置目录名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _catalogName 目录名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCatalogName(const std::string& _catalogName);

                    /**
                     * 判断参数 CatalogName 是否已赋值
                     * @return CatalogName 是否已赋值
                     * 
                     */
                    bool CatalogNameHasBeenSet() const;

                    /**
                     * 获取权限点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PermissionPoints 权限点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<int64_t> GetPermissionPoints() const;

                    /**
                     * 设置权限点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _permissionPoints 权限点列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPermissionPoints(const std::vector<int64_t>& _permissionPoints);

                    /**
                     * 判断参数 PermissionPoints 是否已赋值
                     * @return PermissionPoints 是否已赋值
                     * 
                     */
                    bool PermissionPointsHasBeenSet() const;

                    /**
                     * 获取关联维度列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RelatedDimensionList 关联维度列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SimpleDimensionVO> GetRelatedDimensionList() const;

                    /**
                     * 设置关联维度列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _relatedDimensionList 关联维度列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRelatedDimensionList(const std::vector<SimpleDimensionVO>& _relatedDimensionList);

                    /**
                     * 判断参数 RelatedDimensionList 是否已赋值
                     * @return RelatedDimensionList 是否已赋值
                     * 
                     */
                    bool RelatedDimensionListHasBeenSet() const;

                    /**
                     * 获取标签列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tags 标签列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<TagRefVO> GetTags() const;

                    /**
                     * 设置标签列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tags 标签列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTags(const std::vector<TagRefVO>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取逻辑视图列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewList 逻辑视图列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SimpleLogicalViewVO> GetLogicalViewList() const;

                    /**
                     * 设置逻辑视图列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewList 逻辑视图列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLogicalViewList(const std::vector<SimpleLogicalViewVO>& _logicalViewList);

                    /**
                     * 判断参数 LogicalViewList 是否已赋值
                     * @return LogicalViewList 是否已赋值
                     * 
                     */
                    bool LogicalViewListHasBeenSet() const;

                    /**
                     * 获取<p>目录来源：TCC / SETATS；直连场景为空串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CatalogSource <p>目录来源：TCC / SETATS；直连场景为空串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>目录来源：TCC / SETATS；直连场景为空串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _catalogSource <p>目录来源：TCC / SETATS；直连场景为空串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                    /**
                     * 获取主表数据源类型：主表直连时为主表数据源类型（如 MYSQL / DORIS）；主表为逻辑视图时取主逻辑视图的数据源类型；平台接入（METALAKE / SETATS）或无主表时为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceType 主表数据源类型：主表直连时为主表数据源类型（如 MYSQL / DORIS）；主表为逻辑视图时取主逻辑视图的数据源类型；平台接入（METALAKE / SETATS）或无主表时为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasourceType() const;

                    /**
                     * 设置主表数据源类型：主表直连时为主表数据源类型（如 MYSQL / DORIS）；主表为逻辑视图时取主逻辑视图的数据源类型；平台接入（METALAKE / SETATS）或无主表时为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceType 主表数据源类型：主表直连时为主表数据源类型（如 MYSQL / DORIS）；主表为逻辑视图时取主逻辑视图的数据源类型；平台接入（METALAKE / SETATS）或无主表时为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasourceType(const std::string& _datasourceType);

                    /**
                     * 判断参数 DatasourceType 是否已赋值
                     * @return DatasourceType 是否已赋值
                     * 
                     */
                    bool DatasourceTypeHasBeenSet() const;

                private:

                    /**
                     * ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * 标识
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 描述
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * 元数据状态: 3-草稿 1-已发布 2-已下线
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_metadataStatus;
                    bool m_metadataStatusHasBeenSet;

                    /**
                     * 负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerId;
                    bool m_ownerIdHasBeenSet;

                    /**
                     * 负责人
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerName;
                    bool m_ownerNameHasBeenSet;

                    /**
                     * 关联指标ID列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_relatedMetricIdList;
                    bool m_relatedMetricIdListHasBeenSet;

                    /**
                     * 关联指标列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SimpleMetricVO> m_relatedMetricList;
                    bool m_relatedMetricListHasBeenSet;

                    /**
                     * 主节点
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SourceVO m_mainNode;
                    bool m_mainNodeHasBeenSet;

                    /**
                     * 节点树
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    NodeTreeVO m_nodeTree;
                    bool m_nodeTreeHasBeenSet;

                    /**
                     * 发布人ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publishUserId;
                    bool m_publishUserIdHasBeenSet;

                    /**
                     * 发布人
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publishUserName;
                    bool m_publishUserNameHasBeenSet;

                    /**
                     * 发布时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publishTime;
                    bool m_publishTimeHasBeenSet;

                    /**
                     * 应用ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tenantId;
                    bool m_tenantIdHasBeenSet;

                    /**
                     * 主账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerUserId;
                    bool m_ownerUserIdHasBeenSet;

                    /**
                     * 子账号ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                    /**
                     * 唯一ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_uniqueId;
                    bool m_uniqueIdHasBeenSet;

                    /**
                     * 读写权限: 0-只读 1-可读写
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_permissionStatus;
                    bool m_permissionStatusHasBeenSet;

                    /**
                     * 表列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SourceVO> m_tableList;
                    bool m_tableListHasBeenSet;

                    /**
                     * YAML ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_yamlId;
                    bool m_yamlIdHasBeenSet;

                    /**
                     * 创建来源类型: 0-表单创建 1-YAML创建
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_createSourceType;
                    bool m_createSourceTypeHasBeenSet;

                    /**
                     * 创建人ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createUserId;
                    bool m_createUserIdHasBeenSet;

                    /**
                     * 创建人
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createUserName;
                    bool m_createUserNameHasBeenSet;

                    /**
                     * 创建时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 更新人ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateUserId;
                    bool m_updateUserIdHasBeenSet;

                    /**
                     * 更新人
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateUserName;
                    bool m_updateUserNameHasBeenSet;

                    /**
                     * 更新时间（毫秒时间戳）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * 工作空间ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * 工作空间名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_workspaceName;
                    bool m_workspaceNameHasBeenSet;

                    /**
                     * 目录ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * 目录名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * 权限点列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<int64_t> m_permissionPoints;
                    bool m_permissionPointsHasBeenSet;

                    /**
                     * 关联维度列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SimpleDimensionVO> m_relatedDimensionList;
                    bool m_relatedDimensionListHasBeenSet;

                    /**
                     * 标签列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<TagRefVO> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 逻辑视图列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SimpleLogicalViewVO> m_logicalViewList;
                    bool m_logicalViewListHasBeenSet;

                    /**
                     * <p>目录来源：TCC / SETATS；直连场景为空串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                    /**
                     * 主表数据源类型：主表直连时为主表数据源类型（如 MYSQL / DORIS）；主表为逻辑视图时取主逻辑视图的数据源类型；平台接入（METALAKE / SETATS）或无主表时为空串
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasourceType;
                    bool m_datasourceTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICMODELVO_H_
