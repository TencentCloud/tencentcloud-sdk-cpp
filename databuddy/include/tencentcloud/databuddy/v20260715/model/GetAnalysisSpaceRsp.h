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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACERSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AnalysisSpacePermissionInfo.h>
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
                * 获取分析空间详情响应（仅基础信息，不含资源列表）。资源列表请调 ListAnalysisSpaceResources。
                */
                class GetAnalysisSpaceRsp : public AbstractModel
                {
                public:
                    GetAnalysisSpaceRsp();
                    ~GetAnalysisSpaceRsp() = default;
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
                     * 获取<p>分析空间描述（可能为空串）</p>
                     * @return Description <p>分析空间描述（可能为空串）</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>分析空间描述（可能为空串）</p>
                     * @param _description <p>分析空间描述（可能为空串）</p>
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
                     * 获取<p>创建时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     * @return CreateTime <p>创建时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     * @param _createTime <p>创建时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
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
                     * 获取<p>最近修改人 UIN</p>
                     * @return UpdateUserUin <p>最近修改人 UIN</p>
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>最近修改人 UIN</p>
                     * @param _updateUserUin <p>最近修改人 UIN</p>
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
                     * 获取<p>最近修改时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     * @return ModifyTime <p>最近修改时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>最近修改时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     * @param _modifyTime <p>最近修改时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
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
                     * 获取<p>示例问题列表（无示例问题时为空数组 []）</p>
                     * @return ExampleQuestions <p>示例问题列表（无示例问题时为空数组 []）</p>
                     * 
                     */
                    std::vector<std::string> GetExampleQuestions() const;

                    /**
                     * 设置<p>示例问题列表（无示例问题时为空数组 []）</p>
                     * @param _exampleQuestions <p>示例问题列表（无示例问题时为空数组 []）</p>
                     * 
                     */
                    void SetExampleQuestions(const std::vector<std::string>& _exampleQuestions);

                    /**
                     * 判断参数 ExampleQuestions 是否已赋值
                     * @return ExampleQuestions 是否已赋值
                     * 
                     */
                    bool ExampleQuestionsHasBeenSet() const;

                    /**
                     * 获取<p>当前用户对该分析空间的权限信息（仅供 UI 展示，非鉴权依据）。权限服务异常时为 null，前端应按最小权限兜底</p>
                     * @return PermissionInfo <p>当前用户对该分析空间的权限信息（仅供 UI 展示，非鉴权依据）。权限服务异常时为 null，前端应按最小权限兜底</p>
                     * 
                     */
                    AnalysisSpacePermissionInfo GetPermissionInfo() const;

                    /**
                     * 设置<p>当前用户对该分析空间的权限信息（仅供 UI 展示，非鉴权依据）。权限服务异常时为 null，前端应按最小权限兜底</p>
                     * @param _permissionInfo <p>当前用户对该分析空间的权限信息（仅供 UI 展示，非鉴权依据）。权限服务异常时为 null，前端应按最小权限兜底</p>
                     * 
                     */
                    void SetPermissionInfo(const AnalysisSpacePermissionInfo& _permissionInfo);

                    /**
                     * 判断参数 PermissionInfo 是否已赋值
                     * @return PermissionInfo 是否已赋值
                     * 
                     */
                    bool PermissionInfoHasBeenSet() const;

                    /**
                     * 获取<p>绑定的私有知识库 ID（只要分析空间存在，此字段一定非空）</p>
                     * @return KbId <p>绑定的私有知识库 ID（只要分析空间存在，此字段一定非空）</p>
                     * 
                     */
                    std::string GetKbId() const;

                    /**
                     * 设置<p>绑定的私有知识库 ID（只要分析空间存在，此字段一定非空）</p>
                     * @param _kbId <p>绑定的私有知识库 ID（只要分析空间存在，此字段一定非空）</p>
                     * 
                     */
                    void SetKbId(const std::string& _kbId);

                    /**
                     * 判断参数 KbId 是否已赋值
                     * @return KbId 是否已赋值
                     * 
                     */
                    bool KbIdHasBeenSet() const;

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
                     * 获取<p>计算资源id</p>
                     * @return ComputeResourceId <p>计算资源id</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>计算资源id</p>
                     * @param _computeResourceId <p>计算资源id</p>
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
                     * 获取<p>计算资源id类型（SPARK/DORIS）</p>
                     * @return ClusterType <p>计算资源id类型（SPARK/DORIS）</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>计算资源id类型（SPARK/DORIS）</p>
                     * @param _clusterType <p>计算资源id类型（SPARK/DORIS）</p>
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
                     * 获取<p>嵌出页首页图片 URL（华莱士嵌出界面优化需求）；空串表示未设置。DB 直读，展示在嵌出页首页中部品牌图区。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HomepageImage <p>嵌出页首页图片 URL（华莱士嵌出界面优化需求）；空串表示未设置。DB 直读，展示在嵌出页首页中部品牌图区。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetHomepageImage() const;

                    /**
                     * 设置<p>嵌出页首页图片 URL（华莱士嵌出界面优化需求）；空串表示未设置。DB 直读，展示在嵌出页首页中部品牌图区。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _homepageImage <p>嵌出页首页图片 URL（华莱士嵌出界面优化需求）；空串表示未设置。DB 直读，展示在嵌出页首页中部品牌图区。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHomepageImage(const std::string& _homepageImage);

                    /**
                     * 判断参数 HomepageImage 是否已赋值
                     * @return HomepageImage 是否已赋值
                     * 
                     */
                    bool HomepageImageHasBeenSet() const;

                    /**
                     * 获取<p>嵌出页首页欢迎语（华莱士嵌出界面优化需求）；空串表示未设置（首页不展示）。DB 直读，展示在嵌出页首页顶部标题下方；建议 ≤ 30 字。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WelcomeMessage <p>嵌出页首页欢迎语（华莱士嵌出界面优化需求）；空串表示未设置（首页不展示）。DB 直读，展示在嵌出页首页顶部标题下方；建议 ≤ 30 字。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetWelcomeMessage() const;

                    /**
                     * 设置<p>嵌出页首页欢迎语（华莱士嵌出界面优化需求）；空串表示未设置（首页不展示）。DB 直读，展示在嵌出页首页顶部标题下方；建议 ≤ 30 字。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _welcomeMessage <p>嵌出页首页欢迎语（华莱士嵌出界面优化需求）；空串表示未设置（首页不展示）。DB 直读，展示在嵌出页首页顶部标题下方；建议 ≤ 30 字。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetWelcomeMessage(const std::string& _welcomeMessage);

                    /**
                     * 判断参数 WelcomeMessage 是否已赋值
                     * @return WelcomeMessage 是否已赋值
                     * 
                     */
                    bool WelcomeMessageHasBeenSet() const;

                    /**
                     * 获取<p>sql是否展示（1-展示，0-不展示），默认1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ShowSql <p>sql是否展示（1-展示，0-不展示），默认1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetShowSql() const;

                    /**
                     * 设置<p>sql是否展示（1-展示，0-不展示），默认1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _showSql <p>sql是否展示（1-展示，0-不展示），默认1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetShowSql(const int64_t& _showSql);

                    /**
                     * 判断参数 ShowSql 是否已赋值
                     * @return ShowSql 是否已赋值
                     * 
                     */
                    bool ShowSqlHasBeenSet() const;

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
                     * 获取健康度汇总（2026-11）；HealthStatus=UNCHECKED 表示从未成功检查过或结果已过期。
                     * @return Health 健康度汇总（2026-11）；HealthStatus=UNCHECKED 表示从未成功检查过或结果已过期。
                     * 
                     */
                    AnalysisAgentHealth GetHealth() const;

                    /**
                     * 设置健康度汇总（2026-11）；HealthStatus=UNCHECKED 表示从未成功检查过或结果已过期。
                     * @param _health 健康度汇总（2026-11）；HealthStatus=UNCHECKED 表示从未成功检查过或结果已过期。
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
                     * 获取<p>数据资产准备状态：READY（就绪）/ PREPARING（准备中，不能对话、不能再次编辑资源）/ FAILED（准备失败，资源已回滚到提交前）</p>
                     * @return PrepareStatus <p>数据资产准备状态：READY（就绪）/ PREPARING（准备中，不能对话、不能再次编辑资源）/ FAILED（准备失败，资源已回滚到提交前）</p>
                     * 
                     */
                    std::string GetPrepareStatus() const;

                    /**
                     * 设置<p>数据资产准备状态：READY（就绪）/ PREPARING（准备中，不能对话、不能再次编辑资源）/ FAILED（准备失败，资源已回滚到提交前）</p>
                     * @param _prepareStatus <p>数据资产准备状态：READY（就绪）/ PREPARING（准备中，不能对话、不能再次编辑资源）/ FAILED（准备失败，资源已回滚到提交前）</p>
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
                     * 获取<p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。</p>
                     * @return ReportStyle <p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。</p>
                     * 
                     */
                    std::string GetReportStyle() const;

                    /**
                     * 设置<p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。</p>
                     * @param _reportStyle <p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。</p>
                     * 
                     */
                    void SetReportStyle(const std::string& _reportStyle);

                    /**
                     * 判断参数 ReportStyle 是否已赋值
                     * @return ReportStyle 是否已赋值
                     * 
                     */
                    bool ReportStyleHasBeenSet() const;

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
                     * <p>分析空间描述（可能为空串）</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>创建人 UIN</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>创建时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>最近修改人 UIN</p>
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>最近修改时间，毫秒级 Unix 时间戳（如 1784616382163）</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>示例问题列表（无示例问题时为空数组 []）</p>
                     */
                    std::vector<std::string> m_exampleQuestions;
                    bool m_exampleQuestionsHasBeenSet;

                    /**
                     * <p>当前用户对该分析空间的权限信息（仅供 UI 展示，非鉴权依据）。权限服务异常时为 null，前端应按最小权限兜底</p>
                     */
                    AnalysisSpacePermissionInfo m_permissionInfo;
                    bool m_permissionInfoHasBeenSet;

                    /**
                     * <p>绑定的私有知识库 ID（只要分析空间存在，此字段一定非空）</p>
                     */
                    std::string m_kbId;
                    bool m_kbIdHasBeenSet;

                    /**
                     * <p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>计算资源id</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>计算资源id类型（SPARK/DORIS）</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>嵌出页首页图片 URL（华莱士嵌出界面优化需求）；空串表示未设置。DB 直读，展示在嵌出页首页中部品牌图区。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_homepageImage;
                    bool m_homepageImageHasBeenSet;

                    /**
                     * <p>嵌出页首页欢迎语（华莱士嵌出界面优化需求）；空串表示未设置（首页不展示）。DB 直读，展示在嵌出页首页顶部标题下方；建议 ≤ 30 字。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_welcomeMessage;
                    bool m_welcomeMessageHasBeenSet;

                    /**
                     * <p>sql是否展示（1-展示，0-不展示），默认1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_showSql;
                    bool m_showSqlHasBeenSet;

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
                     * 健康度汇总（2026-11）；HealthStatus=UNCHECKED 表示从未成功检查过或结果已过期。
                     */
                    AnalysisAgentHealth m_health;
                    bool m_healthHasBeenSet;

                    /**
                     * <p>数据资产准备状态：READY（就绪）/ PREPARING（准备中，不能对话、不能再次编辑资源）/ FAILED（准备失败，资源已回滚到提交前）</p>
                     */
                    std::string m_prepareStatus;
                    bool m_prepareStatusHasBeenSet;

                    /**
                     * <p>最近一次准备失败的原因，仅 FAILED 时有值</p>
                     */
                    std::string m_prepareError;
                    bool m_prepareErrorHasBeenSet;

                    /**
                     * <p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。</p>
                     */
                    std::string m_reportStyle;
                    bool m_reportStyleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETANALYSISSPACERSP_H_
