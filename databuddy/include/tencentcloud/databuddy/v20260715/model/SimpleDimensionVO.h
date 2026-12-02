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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEDIMENSIONVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEDIMENSIONVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DimensionTypeParamVO.h>
#include <tencentcloud/databuddy/v20260715/model/SourceVO.h>
#include <tencentcloud/databuddy/v20260715/model/DimensionSourceVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 维度简要信息
                */
                class SimpleDimensionVO : public AbstractModel
                {
                public:
                    SimpleDimensionVO();
                    ~SimpleDimensionVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>维度ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Id <p>维度ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>维度ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _id <p>维度ID</p>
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
                     * 获取<p>维度标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name <p>维度标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>维度标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name <p>维度标识</p>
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
                     * 获取<p>维度标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Label <p>维度标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置<p>维度标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _label <p>维度标签</p>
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
                     * 获取<p>维度类型: 0-普通维度 1-时间维度 2-字典维度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Type <p>维度类型: 0-普通维度 1-时间维度 2-字典维度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>维度类型: 0-普通维度 1-时间维度 2-字典维度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _type <p>维度类型: 0-普通维度 1-时间维度 2-字典维度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>维度描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description <p>维度描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>维度描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description <p>维度描述</p>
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
                     * 获取<p>维度字段名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColName <p>维度字段名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColName() const;

                    /**
                     * 设置<p>维度字段名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colName <p>维度字段名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColName(const std::string& _colName);

                    /**
                     * 判断参数 ColName 是否已赋值
                     * @return ColName 是否已赋值
                     * 
                     */
                    bool ColNameHasBeenSet() const;

                    /**
                     * 获取<p>维度参数JSON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TypeParam <p>维度参数JSON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    DimensionTypeParamVO GetTypeParam() const;

                    /**
                     * 设置<p>维度参数JSON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _typeParam <p>维度参数JSON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTypeParam(const DimensionTypeParamVO& _typeParam);

                    /**
                     * 判断参数 TypeParam 是否已赋值
                     * @return TypeParam 是否已赋值
                     * 
                     */
                    bool TypeParamHasBeenSet() const;

                    /**
                     * 获取<p>字典编码ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DictCodeId <p>字典编码ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置<p>字典编码ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dictCodeId <p>字典编码ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取<p>来源ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceId <p>来源ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>来源ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceId <p>来源ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取<p>来源表信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Source <p>来源表信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SourceVO GetSource() const;

                    /**
                     * 设置<p>来源表信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _source <p>来源表信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSource(const SourceVO& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerId <p>负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerId() const;

                    /**
                     * 设置<p>负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerId <p>负责人ID</p>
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
                     * 获取<p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Owner <p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwner() const;

                    /**
                     * 设置<p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _owner <p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOwner(const std::string& _owner);

                    /**
                     * 判断参数 Owner 是否已赋值
                     * @return Owner 是否已赋值
                     * 
                     */
                    bool OwnerHasBeenSet() const;

                    /**
                     * 获取<p>更新时间（毫秒时间戳）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateTime <p>更新时间（毫秒时间戳）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间（毫秒时间戳）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateTime <p>更新时间（毫秒时间戳）</p>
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
                     * 获取<p>逻辑视图ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewId <p>逻辑视图ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置<p>逻辑视图ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewId <p>逻辑视图ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLogicalViewId(const std::string& _logicalViewId);

                    /**
                     * 判断参数 LogicalViewId 是否已赋值
                     * @return LogicalViewId 是否已赋值
                     * 
                     */
                    bool LogicalViewIdHasBeenSet() const;

                    /**
                     * 获取<p>逻辑视图名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewName <p>逻辑视图名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLogicalViewName() const;

                    /**
                     * 设置<p>逻辑视图名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewName <p>逻辑视图名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLogicalViewName(const std::string& _logicalViewName);

                    /**
                     * 判断参数 LogicalViewName 是否已赋值
                     * @return LogicalViewName 是否已赋值
                     * 
                     */
                    bool LogicalViewNameHasBeenSet() const;

                    /**
                     * 获取<p>来源类型: 0-数据表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceCategory <p>来源类型: 0-数据表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置<p>来源类型: 0-数据表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceCategory <p>来源类型: 0-数据表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceCategory(const int64_t& _sourceCategory);

                    /**
                     * 判断参数 SourceCategory 是否已赋值
                     * @return SourceCategory 是否已赋值
                     * 
                     */
                    bool SourceCategoryHasBeenSet() const;

                    /**
                     * 获取<p>是否有该维度的查询权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HasColumnPermission <p>是否有该维度的查询权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetHasColumnPermission() const;

                    /**
                     * 设置<p>是否有该维度的查询权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hasColumnPermission <p>是否有该维度的查询权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHasColumnPermission(const bool& _hasColumnPermission);

                    /**
                     * 判断参数 HasColumnPermission 是否已赋值
                     * @return HasColumnPermission 是否已赋值
                     * 
                     */
                    bool HasColumnPermissionHasBeenSet() const;

                    /**
                     * 获取维度关联的全部来源字段（指标详情/模型详情的维度展示用），物理表和逻辑视图均支持多个、可混合
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceList 维度关联的全部来源字段（指标详情/模型详情的维度展示用），物理表和逻辑视图均支持多个、可混合
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DimensionSourceVO> GetSourceList() const;

                    /**
                     * 设置维度关联的全部来源字段（指标详情/模型详情的维度展示用），物理表和逻辑视图均支持多个、可混合
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceList 维度关联的全部来源字段（指标详情/模型详情的维度展示用），物理表和逻辑视图均支持多个、可混合
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceList(const std::vector<DimensionSourceVO>& _sourceList);

                    /**
                     * 判断参数 SourceList 是否已赋值
                     * @return SourceList 是否已赋值
                     * 
                     */
                    bool SourceListHasBeenSet() const;

                    /**
                     * 获取关联来源数量（= SourceList 长度，单来源维度为 1）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceCount 关联来源数量（= SourceList 长度，单来源维度为 1）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSourceCount() const;

                    /**
                     * 设置关联来源数量（= SourceList 长度，单来源维度为 1）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceCount 关联来源数量（= SourceList 长度，单来源维度为 1）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceCount(const int64_t& _sourceCount);

                    /**
                     * 判断参数 SourceCount 是否已赋值
                     * @return SourceCount 是否已赋值
                     * 
                     */
                    bool SourceCountHasBeenSet() const;

                private:

                    /**
                     * <p>维度ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>维度标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>维度标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * <p>维度类型: 0-普通维度 1-时间维度 2-字典维度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>维度描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>维度字段名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * <p>维度参数JSON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    DimensionTypeParamVO m_typeParam;
                    bool m_typeParamHasBeenSet;

                    /**
                     * <p>字典编码ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * <p>来源ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>来源表信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SourceVO m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerId;
                    bool m_ownerIdHasBeenSet;

                    /**
                     * <p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_owner;
                    bool m_ownerHasBeenSet;

                    /**
                     * <p>更新时间（毫秒时间戳）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>逻辑视图ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                    /**
                     * <p>逻辑视图名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_logicalViewName;
                    bool m_logicalViewNameHasBeenSet;

                    /**
                     * <p>来源类型: 0-数据表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * <p>是否有该维度的查询权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_hasColumnPermission;
                    bool m_hasColumnPermissionHasBeenSet;

                    /**
                     * 维度关联的全部来源字段（指标详情/模型详情的维度展示用），物理表和逻辑视图均支持多个、可混合
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DimensionSourceVO> m_sourceList;
                    bool m_sourceListHasBeenSet;

                    /**
                     * 关联来源数量（= SourceList 长度，单来源维度为 1）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_sourceCount;
                    bool m_sourceCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEDIMENSIONVO_H_
