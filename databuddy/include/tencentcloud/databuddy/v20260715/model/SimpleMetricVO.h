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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEMETRICVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEMETRICVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/OffsetWindowVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 简要指标
                */
                class SimpleMetricVO : public AbstractModel
                {
                public:
                    SimpleMetricVO();
                    ~SimpleMetricVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取指标ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Id 指标ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置指标ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _id 指标ID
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
                     * 获取指标英文名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name 指标英文名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置指标英文名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name 指标英文名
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
                     * 获取指标标签
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Label 指标标签
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置指标标签
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _label 指标标签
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
                     * 获取指标业务口径
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description 指标业务口径
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置指标业务口径
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description 指标业务口径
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
                     * 获取指标技术口径
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CalculateDescription 指标技术口径
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCalculateDescription() const;

                    /**
                     * 设置指标技术口径
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _calculateDescription 指标技术口径
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCalculateDescription(const std::string& _calculateDescription);

                    /**
                     * 判断参数 CalculateDescription 是否已赋值
                     * @return CalculateDescription 是否已赋值
                     * 
                     */
                    bool CalculateDescriptionHasBeenSet() const;

                    /**
                     * 获取指标备注
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Note 指标备注
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNote() const;

                    /**
                     * 设置指标备注
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _note 指标备注
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNote(const std::string& _note);

                    /**
                     * 判断参数 Note 是否已赋值
                     * @return Note 是否已赋值
                     * 
                     */
                    bool NoteHasBeenSet() const;

                    /**
                     * 获取指标等级: 0-未定义 1-T1 2-T2 3-T3
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricLevel 指标等级: 0-未定义 1-T1 2-T2 3-T3
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMetricLevel() const;

                    /**
                     * 设置指标等级: 0-未定义 1-T1 2-T2 3-T3
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metricLevel 指标等级: 0-未定义 1-T1 2-T2 3-T3
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetricLevel(const int64_t& _metricLevel);

                    /**
                     * 判断参数 MetricLevel 是否已赋值
                     * @return MetricLevel 是否已赋值
                     * 
                     */
                    bool MetricLevelHasBeenSet() const;

                    /**
                     * 获取指标类型: 0-简单指标 1-派生指标 2-转化指标 3-比例指标 4-累积指标等
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Type 指标类型: 0-简单指标 1-派生指标 2-转化指标 3-比例指标 4-累积指标等
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置指标类型: 0-简单指标 1-派生指标 2-转化指标 3-比例指标 4-累积指标等
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _type 指标类型: 0-简单指标 1-派生指标 2-转化指标 3-比例指标 4-累积指标等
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
                     * 获取技术负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DevelopOwnerId 技术负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDevelopOwnerId() const;

                    /**
                     * 设置技术负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _developOwnerId 技术负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDevelopOwnerId(const std::string& _developOwnerId);

                    /**
                     * 判断参数 DevelopOwnerId 是否已赋值
                     * @return DevelopOwnerId 是否已赋值
                     * 
                     */
                    bool DevelopOwnerIdHasBeenSet() const;

                    /**
                     * 获取技术负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DevelopOwnerName 技术负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDevelopOwnerName() const;

                    /**
                     * 设置技术负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _developOwnerName 技术负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDevelopOwnerName(const std::string& _developOwnerName);

                    /**
                     * 判断参数 DevelopOwnerName 是否已赋值
                     * @return DevelopOwnerName 是否已赋值
                     * 
                     */
                    bool DevelopOwnerNameHasBeenSet() const;

                    /**
                     * 获取业务负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BusinessOwnerId 业务负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBusinessOwnerId() const;

                    /**
                     * 设置业务负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _businessOwnerId 业务负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBusinessOwnerId(const std::string& _businessOwnerId);

                    /**
                     * 判断参数 BusinessOwnerId 是否已赋值
                     * @return BusinessOwnerId 是否已赋值
                     * 
                     */
                    bool BusinessOwnerIdHasBeenSet() const;

                    /**
                     * 获取业务负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BusinessOwnerName 业务负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBusinessOwnerName() const;

                    /**
                     * 设置业务负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _businessOwnerName 业务负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBusinessOwnerName(const std::string& _businessOwnerName);

                    /**
                     * 判断参数 BusinessOwnerName 是否已赋值
                     * @return BusinessOwnerName 是否已赋值
                     * 
                     */
                    bool BusinessOwnerNameHasBeenSet() const;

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
                     * 获取指标首字母索引
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Index 指标首字母索引
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIndex() const;

                    /**
                     * 设置指标首字母索引
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _index 指标首字母索引
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIndex(const std::string& _index);

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                    /**
                     * 获取偏移窗口
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OffsetWindow 偏移窗口
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    OffsetWindowVO GetOffsetWindow() const;

                    /**
                     * 设置偏移窗口
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _offsetWindow 偏移窗口
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOffsetWindow(const OffsetWindowVO& _offsetWindow);

                    /**
                     * 判断参数 OffsetWindow 是否已赋值
                     * @return OffsetWindow 是否已赋值
                     * 
                     */
                    bool OffsetWindowHasBeenSet() const;

                    /**
                     * 获取指标过滤条件
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Filter 指标过滤条件
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFilter() const;

                    /**
                     * 设置指标过滤条件
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _filter 指标过滤条件
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFilter(const std::string& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                    /**
                     * 获取来源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceId 来源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置来源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceId 来源ID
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
                     * 获取依赖指标SourceId列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RelatedSourceIdList 依赖指标SourceId列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetRelatedSourceIdList() const;

                    /**
                     * 设置依赖指标SourceId列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _relatedSourceIdList 依赖指标SourceId列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRelatedSourceIdList(const std::vector<std::string>& _relatedSourceIdList);

                    /**
                     * 判断参数 RelatedSourceIdList 是否已赋值
                     * @return RelatedSourceIdList 是否已赋值
                     * 
                     */
                    bool RelatedSourceIdListHasBeenSet() const;

                    /**
                     * 获取<p>逻辑视图 ID（与 SourceId 二选一，SourceCategory=1 时有值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewId <p>逻辑视图 ID（与 SourceId 二选一，SourceCategory=1 时有值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置<p>逻辑视图 ID（与 SourceId 二选一，SourceCategory=1 时有值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewId <p>逻辑视图 ID（与 SourceId 二选一，SourceCategory=1 时有值）</p>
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
                     * 获取<p>来源类型：0-数据源表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceCategory <p>来源类型：0-数据源表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置<p>来源类型：0-数据源表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceCategory <p>来源类型：0-数据源表 1-逻辑视图</p>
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
                     * 获取<p>依赖的简单指标的 LogicalViewId 列表（仅衍生指标有值，与 RelatedSourceIdList 互补：衍生指标可同时依赖数据表指标和逻辑视图指标，前端需两个列表都读取才能拿到完整的依赖来源集合）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RelatedLogicalViewIdList <p>依赖的简单指标的 LogicalViewId 列表（仅衍生指标有值，与 RelatedSourceIdList 互补：衍生指标可同时依赖数据表指标和逻辑视图指标，前端需两个列表都读取才能拿到完整的依赖来源集合）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetRelatedLogicalViewIdList() const;

                    /**
                     * 设置<p>依赖的简单指标的 LogicalViewId 列表（仅衍生指标有值，与 RelatedSourceIdList 互补：衍生指标可同时依赖数据表指标和逻辑视图指标，前端需两个列表都读取才能拿到完整的依赖来源集合）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _relatedLogicalViewIdList <p>依赖的简单指标的 LogicalViewId 列表（仅衍生指标有值，与 RelatedSourceIdList 互补：衍生指标可同时依赖数据表指标和逻辑视图指标，前端需两个列表都读取才能拿到完整的依赖来源集合）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRelatedLogicalViewIdList(const std::vector<std::string>& _relatedLogicalViewIdList);

                    /**
                     * 判断参数 RelatedLogicalViewIdList 是否已赋值
                     * @return RelatedLogicalViewIdList 是否已赋值
                     * 
                     */
                    bool RelatedLogicalViewIdListHasBeenSet() const;

                private:

                    /**
                     * 指标ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * 指标英文名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 指标标签
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * 指标业务口径
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 指标技术口径
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_calculateDescription;
                    bool m_calculateDescriptionHasBeenSet;

                    /**
                     * 指标备注
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_note;
                    bool m_noteHasBeenSet;

                    /**
                     * 指标等级: 0-未定义 1-T1 2-T2 3-T3
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_metricLevel;
                    bool m_metricLevelHasBeenSet;

                    /**
                     * 指标类型: 0-简单指标 1-派生指标 2-转化指标 3-比例指标 4-累积指标等
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 技术负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_developOwnerId;
                    bool m_developOwnerIdHasBeenSet;

                    /**
                     * 技术负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_developOwnerName;
                    bool m_developOwnerNameHasBeenSet;

                    /**
                     * 业务负责人ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_businessOwnerId;
                    bool m_businessOwnerIdHasBeenSet;

                    /**
                     * 业务负责人名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_businessOwnerName;
                    bool m_businessOwnerNameHasBeenSet;

                    /**
                     * 元数据状态: 3-草稿 1-已发布 2-已下线
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_metadataStatus;
                    bool m_metadataStatusHasBeenSet;

                    /**
                     * 指标首字母索引
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * 偏移窗口
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    OffsetWindowVO m_offsetWindow;
                    bool m_offsetWindowHasBeenSet;

                    /**
                     * 指标过滤条件
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_filter;
                    bool m_filterHasBeenSet;

                    /**
                     * 来源ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * 依赖指标SourceId列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_relatedSourceIdList;
                    bool m_relatedSourceIdListHasBeenSet;

                    /**
                     * <p>逻辑视图 ID（与 SourceId 二选一，SourceCategory=1 时有值）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                    /**
                     * <p>来源类型：0-数据源表 1-逻辑视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * <p>依赖的简单指标的 LogicalViewId 列表（仅衍生指标有值，与 RelatedSourceIdList 互补：衍生指标可同时依赖数据表指标和逻辑视图指标，前端需两个列表都读取才能拿到完整的依赖来源集合）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_relatedLogicalViewIdList;
                    bool m_relatedLogicalViewIdListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEMETRICVO_H_
