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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACELISTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACELISTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AnalysisAgentHealth.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 分析空间列表项（精简视图；详情请调 GetAnalysisSpace）
                */
                class AnalysisSpaceListItem : public AbstractModel
                {
                public:
                    AnalysisSpaceListItem();
                    ~AnalysisSpaceListItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>分析空间唯一标识。由 CreateAnalysisSpace 创建成功后返回；也可从 ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * @return AnalysisSpaceId <p>分析空间唯一标识。由 CreateAnalysisSpace 创建成功后返回；也可从 ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>分析空间唯一标识。由 CreateAnalysisSpace 创建成功后返回；也可从 ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * @param _analysisSpaceId <p>分析空间唯一标识。由 CreateAnalysisSpace 创建成功后返回；也可从 ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * 
                     */
                    void SetAnalysisSpaceId(const std::string& _analysisSpaceId);

                    /**
                     * 判断参数 AnalysisSpaceId 是否已赋值
                     * @return AnalysisSpaceId 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>分析空间名称</p>
                     * @return Name <p>分析空间名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>分析空间名称</p>
                     * @param _name <p>分析空间名称</p>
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
                     * 获取<p>分析空间描述</p>
                     * @return Description <p>分析空间描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>分析空间描述</p>
                     * @param _description <p>分析空间描述</p>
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
                     * 获取<p>创建人 UIN</p>
                     * @return CreateUserUin <p>创建人 UIN</p>
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置<p>创建人 UIN</p>
                     * @param _createUserUin <p>创建人 UIN</p>
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>创建时间，毫秒级 Unix 时间戳</p>
                     * @return CreateTime <p>创建时间，毫秒级 Unix 时间戳</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间，毫秒级 Unix 时间戳</p>
                     * @param _createTime <p>创建时间，毫秒级 Unix 时间戳</p>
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
                     * 获取<p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     * @return SpaceType <p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     * 
                     */
                    int64_t GetSpaceType() const;

                    /**
                     * 设置<p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     * @param _spaceType <p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     * 
                     */
                    void SetSpaceType(const int64_t& _spaceType);

                    /**
                     * 判断参数 SpaceType 是否已赋值
                     * @return SpaceType 是否已赋值
                     * 
                     */
                    bool SpaceTypeHasBeenSet() const;

                    /**
                     * 获取<p>分析空间绑定计算资源id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ComputeResourceId <p>分析空间绑定计算资源id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>分析空间绑定计算资源id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _computeResourceId <p>分析空间绑定计算资源id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetComputeResourceId(const std::string& _computeResourceId);

                    /**
                     * 判断参数 ComputeResourceId 是否已赋值
                     * @return ComputeResourceId 是否已赋值
                     * 
                     */
                    bool ComputeResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>分析空间绑定计算资源类型标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ClusterType <p>分析空间绑定计算资源类型标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>分析空间绑定计算资源类型标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _clusterType <p>分析空间绑定计算资源类型标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetClusterType(const std::string& _clusterType);

                    /**
                     * 判断参数 ClusterType 是否已赋值
                     * @return ClusterType 是否已赋值
                     * 
                     */
                    bool ClusterTypeHasBeenSet() const;

                    /**
                     * 获取<p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerName <p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerName() const;

                    /**
                     * 设置<p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerName <p>负责人名称</p>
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
                     * 获取<p>用户头像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Avatar <p>用户头像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAvatar() const;

                    /**
                     * 设置<p>用户头像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _avatar <p>用户头像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAvatar(const std::string& _avatar);

                    /**
                     * 判断参数 Avatar 是否已赋值
                     * @return Avatar 是否已赋值
                     * 
                     */
                    bool AvatarHasBeenSet() const;

                    /**
                     * 获取<p>最新更新人uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateUserUin <p>最新更新人uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>最新更新人uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateUserUin <p>最新更新人uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>最新更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModifyTime <p>最新更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>最新更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _modifyTime <p>最新更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>健康度汇总（2026-11），用于列表页健康状态标签。</p>
                     * @return Health <p>健康度汇总（2026-11），用于列表页健康状态标签。</p>
                     * 
                     */
                    AnalysisAgentHealth GetHealth() const;

                    /**
                     * 设置<p>健康度汇总（2026-11），用于列表页健康状态标签。</p>
                     * @param _health <p>健康度汇总（2026-11），用于列表页健康状态标签。</p>
                     * 
                     */
                    void SetHealth(const AnalysisAgentHealth& _health);

                    /**
                     * 判断参数 Health 是否已赋值
                     * @return Health 是否已赋值
                     * 
                     */
                    bool HealthHasBeenSet() const;

                    /**
                     * 获取<p>数据资产准备状态：READY / PREPARING / FAILED；PREPARING 时前端应禁用对话等入口</p>
                     * @return PrepareStatus <p>数据资产准备状态：READY / PREPARING / FAILED；PREPARING 时前端应禁用对话等入口</p>
                     * 
                     */
                    std::string GetPrepareStatus() const;

                    /**
                     * 设置<p>数据资产准备状态：READY / PREPARING / FAILED；PREPARING 时前端应禁用对话等入口</p>
                     * @param _prepareStatus <p>数据资产准备状态：READY / PREPARING / FAILED；PREPARING 时前端应禁用对话等入口</p>
                     * 
                     */
                    void SetPrepareStatus(const std::string& _prepareStatus);

                    /**
                     * 判断参数 PrepareStatus 是否已赋值
                     * @return PrepareStatus 是否已赋值
                     * 
                     */
                    bool PrepareStatusHasBeenSet() const;

                    /**
                     * 获取<p>最近一次准备失败的原因，仅 FAILED 时有值</p>
                     * @return PrepareError <p>最近一次准备失败的原因，仅 FAILED 时有值</p>
                     * 
                     */
                    std::string GetPrepareError() const;

                    /**
                     * 设置<p>最近一次准备失败的原因，仅 FAILED 时有值</p>
                     * @param _prepareError <p>最近一次准备失败的原因，仅 FAILED 时有值</p>
                     * 
                     */
                    void SetPrepareError(const std::string& _prepareError);

                    /**
                     * 判断参数 PrepareError 是否已赋值
                     * @return PrepareError 是否已赋值
                     * 
                     */
                    bool PrepareErrorHasBeenSet() const;

                    /**
                     * 获取<p>分析智能体绑定知识库id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return KbId <p>分析智能体绑定知识库id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetKbId() const;

                    /**
                     * 设置<p>分析智能体绑定知识库id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _kbId <p>分析智能体绑定知识库id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetKbId(const std::string& _kbId);

                    /**
                     * 判断参数 KbId 是否已赋值
                     * @return KbId 是否已赋值
                     * 
                     */
                    bool KbIdHasBeenSet() const;

                private:

                    /**
                     * <p>分析空间唯一标识。由 CreateAnalysisSpace 创建成功后返回；也可从 ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>分析空间名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>分析空间描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>创建人 UIN</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>创建时间，毫秒级 Unix 时间戳</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>分析空间绑定计算资源id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>分析空间绑定计算资源类型标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>负责人名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerName;
                    bool m_ownerNameHasBeenSet;

                    /**
                     * <p>用户头像</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                    /**
                     * <p>最新更新人uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>最新更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>健康度汇总（2026-11），用于列表页健康状态标签。</p>
                     */
                    AnalysisAgentHealth m_health;
                    bool m_healthHasBeenSet;

                    /**
                     * <p>数据资产准备状态：READY / PREPARING / FAILED；PREPARING 时前端应禁用对话等入口</p>
                     */
                    std::string m_prepareStatus;
                    bool m_prepareStatusHasBeenSet;

                    /**
                     * <p>最近一次准备失败的原因，仅 FAILED 时有值</p>
                     */
                    std::string m_prepareError;
                    bool m_prepareErrorHasBeenSet;

                    /**
                     * <p>分析智能体绑定知识库id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_kbId;
                    bool m_kbIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACELISTITEM_H_
