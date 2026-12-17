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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATECOMPUTEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATECOMPUTEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ComputeConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateCompute请求参数结构体
                */
                class UpdateComputeRequest : public AbstractModel
                {
                public:
                    UpdateComputeRequest();
                    ~UpdateComputeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 ID</p>
                     * @return WorkspaceId <p>工作空间 ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间 ID</p>
                     * @param _workspaceId <p>工作空间 ID</p>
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
                     * 获取计算资源 ID，可通过 ListComputes 接口获取（返回字段 Items[].BasicInfo.ResourceId）。替代已废弃的 ResourceId；过渡期 ComputeResourceId 与 ResourceId 至少传一个，同时传时必须一致
                     * @return ComputeResourceId 计算资源 ID，可通过 ListComputes 接口获取（返回字段 Items[].BasicInfo.ResourceId）。替代已废弃的 ResourceId；过渡期 ComputeResourceId 与 ResourceId 至少传一个，同时传时必须一致
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置计算资源 ID，可通过 ListComputes 接口获取（返回字段 Items[].BasicInfo.ResourceId）。替代已废弃的 ResourceId；过渡期 ComputeResourceId 与 ResourceId 至少传一个，同时传时必须一致
                     * @param _computeResourceId 计算资源 ID，可通过 ListComputes 接口获取（返回字段 Items[].BasicInfo.ResourceId）。替代已废弃的 ResourceId；过渡期 ComputeResourceId 与 ResourceId 至少传一个，同时传时必须一致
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
                     * 获取<p>资源配置信息</p>
                     * @return Config <p>资源配置信息</p>
                     * 
                     */
                    ComputeConfig GetConfig() const;

                    /**
                     * 设置<p>资源配置信息</p>
                     * @param _config <p>资源配置信息</p>
                     * 
                     */
                    void SetConfig(const ComputeConfig& _config);

                    /**
                     * 判断参数 Config 是否已赋值
                     * @return Config 是否已赋值
                     * 
                     */
                    bool ConfigHasBeenSet() const;

                    /**
                     * 获取<p>描述信息</p>
                     * @return Description <p>描述信息</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述信息</p>
                     * @param _description <p>描述信息</p>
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
                     * 获取<p>计算资源名称</p>
                     * @return ResourceName <p>计算资源名称</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>计算资源名称</p>
                     * @param _resourceName <p>计算资源名称</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>更新字段掩码，空列表表示全量更新，包含 &quot;Config&quot; 触发引擎变配</p>
                     * @return UpdateFields <p>更新字段掩码，空列表表示全量更新，包含 &quot;Config&quot; 触发引擎变配</p>
                     * 
                     */
                    std::vector<std::string> GetUpdateFields() const;

                    /**
                     * 设置<p>更新字段掩码，空列表表示全量更新，包含 &quot;Config&quot; 触发引擎变配</p>
                     * @param _updateFields <p>更新字段掩码，空列表表示全量更新，包含 &quot;Config&quot; 触发引擎变配</p>
                     * 
                     */
                    void SetUpdateFields(const std::vector<std::string>& _updateFields);

                    /**
                     * 判断参数 UpdateFields 是否已赋值
                     * @return UpdateFields 是否已赋值
                     * 
                     */
                    bool UpdateFieldsHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * 计算资源 ID，可通过 ListComputes 接口获取（返回字段 Items[].BasicInfo.ResourceId）。替代已废弃的 ResourceId；过渡期 ComputeResourceId 与 ResourceId 至少传一个，同时传时必须一致
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>资源配置信息</p>
                     */
                    ComputeConfig m_config;
                    bool m_configHasBeenSet;

                    /**
                     * <p>描述信息</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>计算资源名称</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>更新字段掩码，空列表表示全量更新，包含 &quot;Config&quot; 触发引擎变配</p>
                     */
                    std::vector<std::string> m_updateFields;
                    bool m_updateFieldsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATECOMPUTEREQUEST_H_
