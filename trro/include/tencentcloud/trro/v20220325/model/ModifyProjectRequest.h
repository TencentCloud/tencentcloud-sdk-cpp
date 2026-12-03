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

#ifndef TENCENTCLOUD_TRRO_V20220325_MODEL_MODIFYPROJECTREQUEST_H_
#define TENCENTCLOUD_TRRO_V20220325_MODEL_MODIFYPROJECTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trro
    {
        namespace V20220325
        {
            namespace Model
            {
                /**
                * ModifyProject请求参数结构体
                */
                class ModifyProjectRequest : public AbstractModel
                {
                public:
                    ModifyProjectRequest();
                    ~ModifyProjectRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>项目ID</p>
                     * @return ProjectId <p>项目ID</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>项目ID</p>
                     * @param _projectId <p>项目ID</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>修改后的项目名称，不填则不修改</p>
                     * @return ProjectName <p>修改后的项目名称，不填则不修改</p>
                     * 
                     */
                    std::string GetProjectName() const;

                    /**
                     * 设置<p>修改后的项目名称，不填则不修改</p>
                     * @param _projectName <p>修改后的项目名称，不填则不修改</p>
                     * 
                     */
                    void SetProjectName(const std::string& _projectName);

                    /**
                     * 判断参数 ProjectName 是否已赋值
                     * @return ProjectName 是否已赋值
                     * 
                     */
                    bool ProjectNameHasBeenSet() const;

                    /**
                     * 获取<p>修改后的项目描述，不填则不修改</p>
                     * @return ProjectDescription <p>修改后的项目描述，不填则不修改</p>
                     * 
                     */
                    std::string GetProjectDescription() const;

                    /**
                     * 设置<p>修改后的项目描述，不填则不修改</p>
                     * @param _projectDescription <p>修改后的项目描述，不填则不修改</p>
                     * 
                     */
                    void SetProjectDescription(const std::string& _projectDescription);

                    /**
                     * 判断参数 ProjectDescription 是否已赋值
                     * @return ProjectDescription 是否已赋值
                     * 
                     */
                    bool ProjectDescriptionHasBeenSet() const;

                    /**
                     * 获取<p>修改后的权限模式，black为黑名单，white为白名单,不填则不修改</p>
                     * @return PolicyMode <p>修改后的权限模式，black为黑名单，white为白名单,不填则不修改</p>
                     * 
                     */
                    std::string GetPolicyMode() const;

                    /**
                     * 设置<p>修改后的权限模式，black为黑名单，white为白名单,不填则不修改</p>
                     * @param _policyMode <p>修改后的权限模式，black为黑名单，white为白名单,不填则不修改</p>
                     * 
                     */
                    void SetPolicyMode(const std::string& _policyMode);

                    /**
                     * 判断参数 PolicyMode 是否已赋值
                     * @return PolicyMode 是否已赋值
                     * 
                     */
                    bool PolicyModeHasBeenSet() const;

                private:

                    /**
                     * <p>项目ID</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>修改后的项目名称，不填则不修改</p>
                     */
                    std::string m_projectName;
                    bool m_projectNameHasBeenSet;

                    /**
                     * <p>修改后的项目描述，不填则不修改</p>
                     */
                    std::string m_projectDescription;
                    bool m_projectDescriptionHasBeenSet;

                    /**
                     * <p>修改后的权限模式，black为黑名单，white为白名单,不填则不修改</p>
                     */
                    std::string m_policyMode;
                    bool m_policyModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRRO_V20220325_MODEL_MODIFYPROJECTREQUEST_H_
