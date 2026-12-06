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

#ifndef TENCENTCLOUD_TCR_V20190924_MODEL_REPLICATIONPOLICYINFO_H_
#define TENCENTCLOUD_TCR_V20190924_MODEL_REPLICATIONPOLICYINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcr/v20190924/model/PolicyFilter.h>


namespace TencentCloud
{
    namespace Tcr
    {
        namespace V20190924
        {
            namespace Model
            {
                /**
                * 实例复制/实例同步策略信息ID
                */
                class ReplicationPolicyInfo : public AbstractModel
                {
                public:
                    ReplicationPolicyInfo();
                    ~ReplicationPolicyInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>策略ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ID <p>策略ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetID() const;

                    /**
                     * 设置<p>策略ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _iD <p>策略ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetID(const int64_t& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取<p>策略名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name <p>策略名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>策略名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name <p>策略名字</p>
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
                     * 获取<p>策略描述信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description <p>策略描述信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>策略描述信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description <p>策略描述信息</p>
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
                     * 获取<p>策略过滤条件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Filters <p>策略过滤条件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<PolicyFilter> GetFilters() const;

                    /**
                     * 设置<p>策略过滤条件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _filters <p>策略过滤条件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFilters(const std::vector<PolicyFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>是否覆盖对端同名镜像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Override <p>是否覆盖对端同名镜像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetOverride() const;

                    /**
                     * 设置<p>是否覆盖对端同名镜像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _override <p>是否覆盖对端同名镜像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOverride(const bool& _override);

                    /**
                     * 判断参数 Override 是否已赋值
                     * @return Override 是否已赋值
                     * 
                     */
                    bool OverrideHasBeenSet() const;

                    /**
                     * 获取<p>是否删除对端同名镜像</p>
                     * @return Deletion <p>是否删除对端同名镜像</p>
                     * 
                     */
                    bool GetDeletion() const;

                    /**
                     * 设置<p>是否删除对端同名镜像</p>
                     * @param _deletion <p>是否删除对端同名镜像</p>
                     * 
                     */
                    void SetDeletion(const bool& _deletion);

                    /**
                     * 判断参数 Deletion 是否已赋值
                     * @return Deletion 是否已赋值
                     * 
                     */
                    bool DeletionHasBeenSet() const;

                    /**
                     * 获取<p>是否开启</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Enabled <p>是否开启</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>是否开启</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _enabled <p>是否开启</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>源信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SrcResource <p>源信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSrcResource() const;

                    /**
                     * 设置<p>源信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _srcResource <p>源信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSrcResource(const std::string& _srcResource);

                    /**
                     * 判断参数 SrcResource 是否已赋值
                     * @return SrcResource 是否已赋值
                     * 
                     */
                    bool SrcResourceHasBeenSet() const;

                    /**
                     * 获取<p>目的资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DestResource <p>目的资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDestResource() const;

                    /**
                     * 设置<p>目的资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _destResource <p>目的资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDestResource(const std::string& _destResource);

                    /**
                     * 判断参数 DestResource 是否已赋值
                     * @return DestResource 是否已赋值
                     * 
                     */
                    bool DestResourceHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreationTime <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreationTime() const;

                    /**
                     * 设置<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _creationTime <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreationTime(const std::string& _creationTime);

                    /**
                     * 判断参数 CreationTime 是否已赋值
                     * @return CreationTime 是否已赋值
                     * 
                     */
                    bool CreationTimeHasBeenSet() const;

                    /**
                     * 获取<p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateTime <p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateTime <p>更新时间</p>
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

                private:

                    /**
                     * <p>策略ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>策略名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>策略描述信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>策略过滤条件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<PolicyFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>是否覆盖对端同名镜像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_override;
                    bool m_overrideHasBeenSet;

                    /**
                     * <p>是否删除对端同名镜像</p>
                     */
                    bool m_deletion;
                    bool m_deletionHasBeenSet;

                    /**
                     * <p>是否开启</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>源信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_srcResource;
                    bool m_srcResourceHasBeenSet;

                    /**
                     * <p>目的资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_destResource;
                    bool m_destResourceHasBeenSet;

                    /**
                     * <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_creationTime;
                    bool m_creationTimeHasBeenSet;

                    /**
                     * <p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCR_V20190924_MODEL_REPLICATIONPOLICYINFO_H_
