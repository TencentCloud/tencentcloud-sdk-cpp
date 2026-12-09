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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEDATABASEREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEDATABASEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * CreateDatabase请求参数结构体
                */
                class CreateDatabaseRequest : public AbstractModel
                {
                public:
                    CreateDatabaseRequest();
                    ~CreateDatabaseRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 ID，必须属于当前账号。</p><p>Makers 站点 ID。站点守卫用来确认站点属于当前账号</p>
                     * @return ZoneId <p>工作空间 ID，必须属于当前账号。</p><p>Makers 站点 ID。站点守卫用来确认站点属于当前账号</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>工作空间 ID，必须属于当前账号。</p><p>Makers 站点 ID。站点守卫用来确认站点属于当前账号</p>
                     * @param _zoneId <p>工作空间 ID，必须属于当前账号。</p><p>Makers 站点 ID。站点守卫用来确认站点属于当前账号</p>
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
                     * 获取<p>库名 1–31 字符，小写字母开头，仅含小写字母、数字或下划线，不允许保留字。</p><p>数据库名称。最长 31，^[a-z][a-z0-9_]{0,30}$，且不能是保留字</p>
                     * @return Name <p>库名 1–31 字符，小写字母开头，仅含小写字母、数字或下划线，不允许保留字。</p><p>数据库名称。最长 31，^[a-z][a-z0-9_]{0,30}$，且不能是保留字</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>库名 1–31 字符，小写字母开头，仅含小写字母、数字或下划线，不允许保留字。</p><p>数据库名称。最长 31，^[a-z][a-z0-9_]{0,30}$，且不能是保留字</p>
                     * @param _name <p>库名 1–31 字符，小写字母开头，仅含小写字母、数字或下划线，不允许保留字。</p><p>数据库名称。最长 31，^[a-z][a-z0-9_]{0,30}$，且不能是保留字</p>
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
                     * 获取<p>数据库地域：ap-guangzhou 或 ap-singapore。不能用公共参数 Region 替代。</p><p>库所在地域。ap-guangzhou、ap-singapore</p>
                     * @return DatabaseRegion <p>数据库地域：ap-guangzhou 或 ap-singapore。不能用公共参数 Region 替代。</p><p>库所在地域。ap-guangzhou、ap-singapore</p>
                     * 
                     */
                    std::string GetDatabaseRegion() const;

                    /**
                     * 设置<p>数据库地域：ap-guangzhou 或 ap-singapore。不能用公共参数 Region 替代。</p><p>库所在地域。ap-guangzhou、ap-singapore</p>
                     * @param _databaseRegion <p>数据库地域：ap-guangzhou 或 ap-singapore。不能用公共参数 Region 替代。</p><p>库所在地域。ap-guangzhou、ap-singapore</p>
                     * 
                     */
                    void SetDatabaseRegion(const std::string& _databaseRegion);

                    /**
                     * 判断参数 DatabaseRegion 是否已赋值
                     * @return DatabaseRegion 是否已赋值
                     * 
                     */
                    bool DatabaseRegionHasBeenSet() const;

                    /**
                     * 获取<p>要绑定的项目 ID。省略则不绑定。</p><p>项目 ID。缺省不绑定；传入则库 READY 后绑定，别名缺省为 Name</p>
                     * @return ProjectId <p>要绑定的项目 ID。省略则不绑定。</p><p>项目 ID。缺省不绑定；传入则库 READY 后绑定，别名缺省为 Name</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>要绑定的项目 ID。省略则不绑定。</p><p>项目 ID。缺省不绑定；传入则库 READY 后绑定，别名缺省为 Name</p>
                     * @param _projectId <p>要绑定的项目 ID。省略则不绑定。</p><p>项目 ID。缺省不绑定；传入则库 READY 后绑定，别名缺省为 Name</p>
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
                     * 获取<p>绑定别名，只在指定 ProjectId 时生效；默认为 Name，同一项目内唯一。</p><p>只在同时传入 ProjectId 时生效。缺省为 Name。^[A-Za-z][A-Za-z0-9_]{0,62}$，同一项目内唯一</p>
                     * @return Alias <p>绑定别名，只在指定 ProjectId 时生效；默认为 Name，同一项目内唯一。</p><p>只在同时传入 ProjectId 时生效。缺省为 Name。^[A-Za-z][A-Za-z0-9_]{0,62}$，同一项目内唯一</p>
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>绑定别名，只在指定 ProjectId 时生效；默认为 Name，同一项目内唯一。</p><p>只在同时传入 ProjectId 时生效。缺省为 Name。^[A-Za-z][A-Za-z0-9_]{0,62}$，同一项目内唯一</p>
                     * @param _alias <p>绑定别名，只在指定 ProjectId 时生效；默认为 Name，同一项目内唯一。</p><p>只在同时传入 ProjectId 时生效。缺省为 Name。^[A-Za-z][A-Za-z0-9_]{0,62}$，同一项目内唯一</p>
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>展示名，最长 128，默认等于 Name。</p><p>展示名。最长 128，默认等于 Name</p>
                     * @return DisplayName <p>展示名，最长 128，默认等于 Name。</p><p>展示名。最长 128，默认等于 Name</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>展示名，最长 128，默认等于 Name。</p><p>展示名。最长 128，默认等于 Name</p>
                     * @param _displayName <p>展示名，最长 128，默认等于 Name。</p><p>展示名。最长 128，默认等于 Name</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 ID，必须属于当前账号。</p><p>Makers 站点 ID。站点守卫用来确认站点属于当前账号</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>库名 1–31 字符，小写字母开头，仅含小写字母、数字或下划线，不允许保留字。</p><p>数据库名称。最长 31，^[a-z][a-z0-9_]{0,30}$，且不能是保留字</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>数据库地域：ap-guangzhou 或 ap-singapore。不能用公共参数 Region 替代。</p><p>库所在地域。ap-guangzhou、ap-singapore</p>
                     */
                    std::string m_databaseRegion;
                    bool m_databaseRegionHasBeenSet;

                    /**
                     * <p>要绑定的项目 ID。省略则不绑定。</p><p>项目 ID。缺省不绑定；传入则库 READY 后绑定，别名缺省为 Name</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>绑定别名，只在指定 ProjectId 时生效；默认为 Name，同一项目内唯一。</p><p>只在同时传入 ProjectId 时生效。缺省为 Name。^[A-Za-z][A-Za-z0-9_]{0,62}$，同一项目内唯一</p>
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>展示名，最长 128，默认等于 Name。</p><p>展示名。最长 128，默认等于 Name</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEDATABASEREQUEST_H_
