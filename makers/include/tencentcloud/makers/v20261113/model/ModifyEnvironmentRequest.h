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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYENVIRONMENTREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYENVIRONMENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/EnvironmentVariableInput.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyEnvironment请求参数结构体
                */
                class ModifyEnvironmentRequest : public AbstractModel
                {
                public:
                    ModifyEnvironmentRequest();
                    ~ModifyEnvironmentRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>项目 ID</p>
                     * @return ProjectId <p>项目 ID</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>项目 ID</p>
                     * @param _projectId <p>项目 ID</p>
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
                     * 获取<p>要修改的环境标识（不区分大小写），内置环境为 Production、Preview</p>
                     * @return Slug <p>要修改的环境标识（不区分大小写），内置环境为 Production、Preview</p>
                     * 
                     */
                    std::string GetSlug() const;

                    /**
                     * 设置<p>要修改的环境标识（不区分大小写），内置环境为 Production、Preview</p>
                     * @param _slug <p>要修改的环境标识（不区分大小写），内置环境为 Production、Preview</p>
                     * 
                     */
                    void SetSlug(const std::string& _slug);

                    /**
                     * 判断参数 Slug 是否已赋值
                     * @return Slug 是否已赋值
                     * 
                     */
                    bool SlugHasBeenSet() const;

                    /**
                     * 获取<p>环境名称，2~32 个字符；内置环境不允许修改</p>
                     * @return Name <p>环境名称，2~32 个字符；内置环境不允许修改</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>环境名称，2~32 个字符；内置环境不允许修改</p>
                     * @param _name <p>环境名称，2~32 个字符；内置环境不允许修改</p>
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
                     * 获取<p>关联的 Git 分支规则列表，支持 glob 通配符，单条最长 255 个字符；传入即整体替换，不能与项目内其他环境重叠</p>
                     * @return Branches <p>关联的 Git 分支规则列表，支持 glob 通配符，单条最长 255 个字符；传入即整体替换，不能与项目内其他环境重叠</p>
                     * 
                     */
                    std::vector<std::string> GetBranches() const;

                    /**
                     * 设置<p>关联的 Git 分支规则列表，支持 glob 通配符，单条最长 255 个字符；传入即整体替换，不能与项目内其他环境重叠</p>
                     * @param _branches <p>关联的 Git 分支规则列表，支持 glob 通配符，单条最长 255 个字符；传入即整体替换，不能与项目内其他环境重叠</p>
                     * 
                     */
                    void SetBranches(const std::vector<std::string>& _branches);

                    /**
                     * 判断参数 Branches 是否已赋值
                     * @return Branches 是否已赋值
                     * 
                     */
                    bool BranchesHasBeenSet() const;

                    /**
                     * 获取<p>推送关联分支时是否自动部署；对 Production 环境不生效</p>
                     * @return AutoDeploy <p>推送关联分支时是否自动部署；对 Production 环境不生效</p>
                     * 
                     */
                    bool GetAutoDeploy() const;

                    /**
                     * 设置<p>推送关联分支时是否自动部署；对 Production 环境不生效</p>
                     * @param _autoDeploy <p>推送关联分支时是否自动部署；对 Production 环境不生效</p>
                     * 
                     */
                    void SetAutoDeploy(const bool& _autoDeploy);

                    /**
                     * 判断参数 AutoDeploy 是否已赋值
                     * @return AutoDeploy 是否已赋值
                     * 
                     */
                    bool AutoDeployHasBeenSet() const;

                    /**
                     * 获取<p>环境专属环境变量。不传则保持不变；传入（包括空数组）则全量替换：未出现在列表中的变量会被删除，新 Key 会新增</p>
                     * @return EnvVars <p>环境专属环境变量。不传则保持不变；传入（包括空数组）则全量替换：未出现在列表中的变量会被删除，新 Key 会新增</p>
                     * 
                     */
                    std::vector<EnvironmentVariableInput> GetEnvVars() const;

                    /**
                     * 设置<p>环境专属环境变量。不传则保持不变；传入（包括空数组）则全量替换：未出现在列表中的变量会被删除，新 Key 会新增</p>
                     * @param _envVars <p>环境专属环境变量。不传则保持不变；传入（包括空数组）则全量替换：未出现在列表中的变量会被删除，新 Key 会新增</p>
                     * 
                     */
                    void SetEnvVars(const std::vector<EnvironmentVariableInput>& _envVars);

                    /**
                     * 判断参数 EnvVars 是否已赋值
                     * @return EnvVars 是否已赋值
                     * 
                     */
                    bool EnvVarsHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>项目 ID</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>要修改的环境标识（不区分大小写），内置环境为 Production、Preview</p>
                     */
                    std::string m_slug;
                    bool m_slugHasBeenSet;

                    /**
                     * <p>环境名称，2~32 个字符；内置环境不允许修改</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>关联的 Git 分支规则列表，支持 glob 通配符，单条最长 255 个字符；传入即整体替换，不能与项目内其他环境重叠</p>
                     */
                    std::vector<std::string> m_branches;
                    bool m_branchesHasBeenSet;

                    /**
                     * <p>推送关联分支时是否自动部署；对 Production 环境不生效</p>
                     */
                    bool m_autoDeploy;
                    bool m_autoDeployHasBeenSet;

                    /**
                     * <p>环境专属环境变量。不传则保持不变；传入（包括空数组）则全量替换：未出现在列表中的变量会被删除，新 Key 会新增</p>
                     */
                    std::vector<EnvironmentVariableInput> m_envVars;
                    bool m_envVarsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYENVIRONMENTREQUEST_H_
