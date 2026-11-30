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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEANALYSISSPACEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEANALYSISSPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateAnalysisSpace请求参数结构体
                */
                class UpdateAnalysisSpaceRequest : public AbstractModel
                {
                public:
                    UpdateAnalysisSpaceRequest();
                    ~UpdateAnalysisSpaceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>分析空间唯一标识。可通过 CreateAnalysisSpace 的返回值、ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * @return AnalysisSpaceId <p>分析空间唯一标识。可通过 CreateAnalysisSpace 的返回值、ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>分析空间唯一标识。可通过 CreateAnalysisSpace 的返回值、ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     * @param _analysisSpaceId <p>分析空间唯一标识。可通过 CreateAnalysisSpace 的返回值、ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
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
                     * 获取<p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * @return WorkspaceId <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * @param _workspaceId <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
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
                     * 获取<p>示例问题列表（必填，采用全量覆盖语义）。调用方必须完整回传当前列表；传空数组 [] 表示清空。最多 20 条，单条长度不超过 500 字符。</p>
                     * @return ExampleQuestions <p>示例问题列表（必填，采用全量覆盖语义）。调用方必须完整回传当前列表；传空数组 [] 表示清空。最多 20 条，单条长度不超过 500 字符。</p>
                     * 
                     */
                    std::vector<std::string> GetExampleQuestions() const;

                    /**
                     * 设置<p>示例问题列表（必填，采用全量覆盖语义）。调用方必须完整回传当前列表；传空数组 [] 表示清空。最多 20 条，单条长度不超过 500 字符。</p>
                     * @param _exampleQuestions <p>示例问题列表（必填，采用全量覆盖语义）。调用方必须完整回传当前列表；传空数组 [] 表示清空。最多 20 条，单条长度不超过 500 字符。</p>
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
                     * 获取<p>分析空间名称（可选；传入则更新；1.UTF-8 不超过255字节（大约85个汉字。2.不含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..））</p>
                     * @return Name <p>分析空间名称（可选；传入则更新；1.UTF-8 不超过255字节（大约85个汉字。2.不含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..））</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>分析空间名称（可选；传入则更新；1.UTF-8 不超过255字节（大约85个汉字。2.不含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..））</p>
                     * @param _name <p>分析空间名称（可选；传入则更新；1.UTF-8 不超过255字节（大约85个汉字。2.不含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..））</p>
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
                     * 获取<p>分析空间描述（可选；传入则更新）</p>
                     * @return Description <p>分析空间描述（可选；传入则更新）</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>分析空间描述（可选；传入则更新）</p>
                     * @param _description <p>分析空间描述（可选；传入则更新）</p>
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
                     * 获取<p>分析空间计算资源id（通过listComputeResources接口获取）</p>
                     * @return ComputeResourceId <p>分析空间计算资源id（通过listComputeResources接口获取）</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>分析空间计算资源id（通过listComputeResources接口获取）</p>
                     * @param _computeResourceId <p>分析空间计算资源id（通过listComputeResources接口获取）</p>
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
                     * 获取<p>计算资源类型标签（SPARK/DORIS）（通过listComputeResources接口获取）</p>
                     * @return ClusterType <p>计算资源类型标签（SPARK/DORIS）（通过listComputeResources接口获取）</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>计算资源类型标签（SPARK/DORIS）（通过listComputeResources接口获取）</p>
                     * @param _clusterType <p>计算资源类型标签（SPARK/DORIS）（通过listComputeResources接口获取）</p>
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
                     * 获取<p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态：未传→不修改（保留原值）；显式传空串→清空首页图片（回到未上传态）；显式传非空→更新首页图片 URL。</p>
                     * @return HomepageImage <p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态：未传→不修改（保留原值）；显式传空串→清空首页图片（回到未上传态）；显式传非空→更新首页图片 URL。</p>
                     * 
                     */
                    std::string GetHomepageImage() const;

                    /**
                     * 设置<p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态：未传→不修改（保留原值）；显式传空串→清空首页图片（回到未上传态）；显式传非空→更新首页图片 URL。</p>
                     * @param _homepageImage <p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态：未传→不修改（保留原值）；显式传空串→清空首页图片（回到未上传态）；显式传非空→更新首页图片 URL。</p>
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
                     * 获取<p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态（语义同 HomepageImage）；建议 ≤ 30 字。</p>
                     * @return WelcomeMessage <p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态（语义同 HomepageImage）；建议 ≤ 30 字。</p>
                     * 
                     */
                    std::string GetWelcomeMessage() const;

                    /**
                     * 设置<p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态（语义同 HomepageImage）；建议 ≤ 30 字。</p>
                     * @param _welcomeMessage <p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态（语义同 HomepageImage）；建议 ≤ 30 字。</p>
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
                     * 获取<p>是否展示sql（0-不展示，1-展示），默认1</p>
                     * @return ShowSql <p>是否展示sql（0-不展示，1-展示），默认1</p>
                     * 
                     */
                    int64_t GetShowSql() const;

                    /**
                     * 设置<p>是否展示sql（0-不展示，1-展示），默认1</p>
                     * @param _showSql <p>是否展示sql（0-不展示，1-展示），默认1</p>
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
                     * 获取<p>用户头像（只接受cos白名单cos.wedata3.hos以及随机头像CDN：cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png）</p>
                     * @return Avatar <p>用户头像（只接受cos白名单cos.wedata3.hos以及随机头像CDN：cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png）</p>
                     * 
                     */
                    std::string GetAvatar() const;

                    /**
                     * 设置<p>用户头像（只接受cos白名单cos.wedata3.hos以及随机头像CDN：cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png）</p>
                     * @param _avatar <p>用户头像（只接受cos白名单cos.wedata3.hos以及随机头像CDN：cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png）</p>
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
                     * 获取<p>分析报告偏好（可选）：TRACEABLE=分析溯源，PRESENTATION=汇报与分享；未传表示不修改。</p>
                     * @return ReportStyle <p>分析报告偏好（可选）：TRACEABLE=分析溯源，PRESENTATION=汇报与分享；未传表示不修改。</p>
                     * 
                     */
                    std::string GetReportStyle() const;

                    /**
                     * 设置<p>分析报告偏好（可选）：TRACEABLE=分析溯源，PRESENTATION=汇报与分享；未传表示不修改。</p>
                     * @param _reportStyle <p>分析报告偏好（可选）：TRACEABLE=分析溯源，PRESENTATION=汇报与分享；未传表示不修改。</p>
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
                     * <p>分析空间唯一标识。可通过 CreateAnalysisSpace 的返回值、ListAnalysisSpaces 列表项或 GetAnalysisSpace 返回值获取。</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>示例问题列表（必填，采用全量覆盖语义）。调用方必须完整回传当前列表；传空数组 [] 表示清空。最多 20 条，单条长度不超过 500 字符。</p>
                     */
                    std::vector<std::string> m_exampleQuestions;
                    bool m_exampleQuestionsHasBeenSet;

                    /**
                     * <p>分析空间名称（可选；传入则更新；1.UTF-8 不超过255字节（大约85个汉字。2.不含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..））</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>分析空间描述（可选；传入则更新）</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>分析空间计算资源id（通过listComputeResources接口获取）</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>计算资源类型标签（SPARK/DORIS）（通过listComputeResources接口获取）</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态：未传→不修改（保留原值）；显式传空串→清空首页图片（回到未上传态）；显式传非空→更新首页图片 URL。</p>
                     */
                    std::string m_homepageImage;
                    bool m_homepageImageHasBeenSet;

                    /**
                     * <p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。proto3 optional PATCH 三态（语义同 HomepageImage）；建议 ≤ 30 字。</p>
                     */
                    std::string m_welcomeMessage;
                    bool m_welcomeMessageHasBeenSet;

                    /**
                     * <p>是否展示sql（0-不展示，1-展示），默认1</p>
                     */
                    int64_t m_showSql;
                    bool m_showSqlHasBeenSet;

                    /**
                     * <p>用户头像（只接受cos白名单cos.wedata3.hos以及随机头像CDN：cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png）</p>
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                    /**
                     * <p>分析报告偏好（可选）：TRACEABLE=分析溯源，PRESENTATION=汇报与分享；未传表示不修改。</p>
                     */
                    std::string m_reportStyle;
                    bool m_reportStyleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEANALYSISSPACEREQUEST_H_
