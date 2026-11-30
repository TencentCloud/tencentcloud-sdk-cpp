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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AnalysisSpaceResourceItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateAnalysisSpace请求参数结构体
                */
                class CreateAnalysisSpaceRequest : public AbstractModel
                {
                public:
                    CreateAnalysisSpaceRequest();
                    ~CreateAnalysisSpaceRequest() = default;
                    std::string ToJsonString() const;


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
                     * 获取<p>分析空间名称（必填；同企业同 workspace 下唯一；1.UTF-8 不超过255字节（大约85个汉字。2.不含含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..）</p>
                     * @return Name <p>分析空间名称（必填；同企业同 workspace 下唯一；1.UTF-8 不超过255字节（大约85个汉字。2.不含含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..）</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>分析空间名称（必填；同企业同 workspace 下唯一；1.UTF-8 不超过255字节（大约85个汉字。2.不含含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..）</p>
                     * @param _name <p>分析空间名称（必填；同企业同 workspace 下唯一；1.UTF-8 不超过255字节（大约85个汉字。2.不含含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..）</p>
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
                     * 获取<p>分析空间描述（可选）</p>
                     * @return Description <p>分析空间描述（可选）</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>分析空间描述（可选）</p>
                     * @param _description <p>分析空间描述（可选）</p>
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
                     * 获取<p>创建时同时绑定的资源列表，可选且不超过 30 条。支持 TABLE=数据表、SEMANTIC_MODEL=指标模型、ENTITY=本体实体、LOGICAL_VIEW=逻辑视图；每项传 ResourceType 和 ResourceId。</p>
                     * @return Resources <p>创建时同时绑定的资源列表，可选且不超过 30 条。支持 TABLE=数据表、SEMANTIC_MODEL=指标模型、ENTITY=本体实体、LOGICAL_VIEW=逻辑视图；每项传 ResourceType 和 ResourceId。</p>
                     * 
                     */
                    std::vector<AnalysisSpaceResourceItem> GetResources() const;

                    /**
                     * 设置<p>创建时同时绑定的资源列表，可选且不超过 30 条。支持 TABLE=数据表、SEMANTIC_MODEL=指标模型、ENTITY=本体实体、LOGICAL_VIEW=逻辑视图；每项传 ResourceType 和 ResourceId。</p>
                     * @param _resources <p>创建时同时绑定的资源列表，可选且不超过 30 条。支持 TABLE=数据表、SEMANTIC_MODEL=指标模型、ENTITY=本体实体、LOGICAL_VIEW=逻辑视图；每项传 ResourceType 和 ResourceId。</p>
                     * 
                     */
                    void SetResources(const std::vector<AnalysisSpaceResourceItem>& _resources);

                    /**
                     * 判断参数 Resources 是否已赋值
                     * @return Resources 是否已赋值
                     * 
                     */
                    bool ResourcesHasBeenSet() const;

                    /**
                     * 获取<p>示例问题列表（可选；最多 20 条，单条长度不超过 500 字符）</p>
                     * @return ExampleQuestions <p>示例问题列表（可选；最多 20 条，单条长度不超过 500 字符）</p>
                     * 
                     */
                    std::vector<std::string> GetExampleQuestions() const;

                    /**
                     * 设置<p>示例问题列表（可选；最多 20 条，单条长度不超过 500 字符）</p>
                     * @param _exampleQuestions <p>示例问题列表（可选；最多 20 条，单条长度不超过 500 字符）</p>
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
                     * 获取<p>TC资源选择计算资源id（通过listComputeResources接口获取）</p>
                     * @return ComputeResourceId <p>TC资源选择计算资源id（通过listComputeResources接口获取）</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>TC资源选择计算资源id（通过listComputeResources接口获取）</p>
                     * @param _computeResourceId <p>TC资源选择计算资源id（通过listComputeResources接口获取）</p>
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
                     * 获取<p>计算资源类型标签（通过listComputeResources接口获取）</p>
                     * @return ClusterType <p>计算资源类型标签（通过listComputeResources接口获取）</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>计算资源类型标签（通过listComputeResources接口获取）</p>
                     * @param _clusterType <p>计算资源类型标签（通过listComputeResources接口获取）</p>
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
                     * 获取<p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页中部品牌图区。前端上传图片后拿到 URL 再传给后端，后端仅做持久化，不校验图片内容。空串=未设置首页图片。</p>
                     * @return HomepageImage <p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页中部品牌图区。前端上传图片后拿到 URL 再传给后端，后端仅做持久化，不校验图片内容。空串=未设置首页图片。</p>
                     * 
                     */
                    std::string GetHomepageImage() const;

                    /**
                     * 设置<p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页中部品牌图区。前端上传图片后拿到 URL 再传给后端，后端仅做持久化，不校验图片内容。空串=未设置首页图片。</p>
                     * @param _homepageImage <p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页中部品牌图区。前端上传图片后拿到 URL 再传给后端，后端仅做持久化，不校验图片内容。空串=未设置首页图片。</p>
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
                     * 获取<p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页顶部标题下方。建议 ≤ 30 字，空串=首页不展示欢迎语。</p>
                     * @return WelcomeMessage <p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页顶部标题下方。建议 ≤ 30 字，空串=首页不展示欢迎语。</p>
                     * 
                     */
                    std::string GetWelcomeMessage() const;

                    /**
                     * 设置<p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页顶部标题下方。建议 ≤ 30 字，空串=首页不展示欢迎语。</p>
                     * @param _welcomeMessage <p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页顶部标题下方。建议 ≤ 30 字，空串=首页不展示欢迎语。</p>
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
                     * 获取<p>是否在后台准备数据资产（可选，默认 false）：true 时请求内只做参数校验，智能体置为 PREPARING 后立即返回，资源校验、写入和知识库同步在后台完成，前端轮询 GetAnalysisSpace 的 PrepareStatus；不传保持同步行为</p>
                     * @return AsyncPrepare <p>是否在后台准备数据资产（可选，默认 false）：true 时请求内只做参数校验，智能体置为 PREPARING 后立即返回，资源校验、写入和知识库同步在后台完成，前端轮询 GetAnalysisSpace 的 PrepareStatus；不传保持同步行为</p>
                     * 
                     */
                    bool GetAsyncPrepare() const;

                    /**
                     * 设置<p>是否在后台准备数据资产（可选，默认 false）：true 时请求内只做参数校验，智能体置为 PREPARING 后立即返回，资源校验、写入和知识库同步在后台完成，前端轮询 GetAnalysisSpace 的 PrepareStatus；不传保持同步行为</p>
                     * @param _asyncPrepare <p>是否在后台准备数据资产（可选，默认 false）：true 时请求内只做参数校验，智能体置为 PREPARING 后立即返回，资源校验、写入和知识库同步在后台完成，前端轮询 GetAnalysisSpace 的 PrepareStatus；不传保持同步行为</p>
                     * 
                     */
                    void SetAsyncPrepare(const bool& _asyncPrepare);

                    /**
                     * 判断参数 AsyncPrepare 是否已赋值
                     * @return AsyncPrepare 是否已赋值
                     * 
                     */
                    bool AsyncPrepareHasBeenSet() const;

                    /**
                     * 获取<p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。不传时按当前租户默认规则处理。</p>
                     * @return ReportStyle <p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。不传时按当前租户默认规则处理。</p>
                     * 
                     */
                    std::string GetReportStyle() const;

                    /**
                     * 设置<p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。不传时按当前租户默认规则处理。</p>
                     * @param _reportStyle <p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。不传时按当前租户默认规则处理。</p>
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
                     * <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>分析空间名称（必填；同企业同 workspace 下唯一；1.UTF-8 不超过255字节（大约85个汉字。2.不含含/或\。3.ASCII 控制字符范围（0-31和 127）。4.去掉首尾空格后不能是.或..）</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>分析空间描述（可选）</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>创建时同时绑定的资源列表，可选且不超过 30 条。支持 TABLE=数据表、SEMANTIC_MODEL=指标模型、ENTITY=本体实体、LOGICAL_VIEW=逻辑视图；每项传 ResourceType 和 ResourceId。</p>
                     */
                    std::vector<AnalysisSpaceResourceItem> m_resources;
                    bool m_resourcesHasBeenSet;

                    /**
                     * <p>示例问题列表（可选；最多 20 条，单条长度不超过 500 字符）</p>
                     */
                    std::vector<std::string> m_exampleQuestions;
                    bool m_exampleQuestionsHasBeenSet;

                    /**
                     * <p>分析空间类型，枚举值：1=普通空间（默认），2=临时分析空间（DataBuddy 一次性会话等临时场景）</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>TC资源选择计算资源id（通过listComputeResources接口获取）</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>计算资源类型标签（通过listComputeResources接口获取）</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>嵌出页首页图片 URL（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页中部品牌图区。前端上传图片后拿到 URL 再传给后端，后端仅做持久化，不校验图片内容。空串=未设置首页图片。</p>
                     */
                    std::string m_homepageImage;
                    bool m_homepageImageHasBeenSet;

                    /**
                     * <p>嵌出页首页欢迎语（可选；华莱士嵌出界面优化需求）。展示位置：嵌出页首页顶部标题下方。建议 ≤ 30 字，空串=首页不展示欢迎语。</p>
                     */
                    std::string m_welcomeMessage;
                    bool m_welcomeMessageHasBeenSet;

                    /**
                     * <p>用户头像（只接受cos白名单cos.wedata3.hos以及随机头像CDN：cloudcache.tencent-cloud.com/qcloud/ui/static/We_Data/*.png）</p>
                     */
                    std::string m_avatar;
                    bool m_avatarHasBeenSet;

                    /**
                     * <p>是否在后台准备数据资产（可选，默认 false）：true 时请求内只做参数校验，智能体置为 PREPARING 后立即返回，资源校验、写入和知识库同步在后台完成，前端轮询 GetAnalysisSpace 的 PrepareStatus；不传保持同步行为</p>
                     */
                    bool m_asyncPrepare;
                    bool m_asyncPrepareHasBeenSet;

                    /**
                     * <p>分析报告偏好：TRACEABLE=分析溯源，PRESENTATION=汇报与分享。不传时按当前租户默认规则处理。</p>
                     */
                    std::string m_reportStyle;
                    bool m_reportStyleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACEREQUEST_H_
