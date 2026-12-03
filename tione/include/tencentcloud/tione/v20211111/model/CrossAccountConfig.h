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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CROSSACCOUNTCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CROSSACCOUNTCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 跨账号拉取配置
                */
                class CrossAccountConfig : public AbstractModel
                {
                public:
                    CrossAccountConfig();
                    ~CrossAccountConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取跨账号拉取时，被拉取日志所属账号的主账号 Uin
                     * @return Uin 跨账号拉取时，被拉取日志所属账号的主账号 Uin
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置跨账号拉取时，被拉取日志所属账号的主账号 Uin
                     * @param _uin 跨账号拉取时，被拉取日志所属账号的主账号 Uin
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取跨账号拉取时使用的角色名称
                     * @return RoleName 跨账号拉取时使用的角色名称
                     * 
                     */
                    std::string GetRoleName() const;

                    /**
                     * 设置跨账号拉取时使用的角色名称
                     * @param _roleName 跨账号拉取时使用的角色名称
                     * 
                     */
                    void SetRoleName(const std::string& _roleName);

                    /**
                     * 判断参数 RoleName 是否已赋值
                     * @return RoleName 是否已赋值
                     * 
                     */
                    bool RoleNameHasBeenSet() const;

                    /**
                     * 获取角色 ARN
                     * @return RoleArn 角色 ARN
                     * 
                     */
                    std::string GetRoleArn() const;

                    /**
                     * 设置角色 ARN
                     * @param _roleArn 角色 ARN
                     * 
                     */
                    void SetRoleArn(const std::string& _roleArn);

                    /**
                     * 判断参数 RoleArn 是否已赋值
                     * @return RoleArn 是否已赋值
                     * 
                     */
                    bool RoleArnHasBeenSet() const;

                    /**
                     * 获取外部 ID
                     * @return ExternalId 外部 ID
                     * 
                     */
                    std::string GetExternalId() const;

                    /**
                     * 设置外部 ID
                     * @param _externalId 外部 ID
                     * 
                     */
                    void SetExternalId(const std::string& _externalId);

                    /**
                     * 判断参数 ExternalId 是否已赋值
                     * @return ExternalId 是否已赋值
                     * 
                     */
                    bool ExternalIdHasBeenSet() const;

                private:

                    /**
                     * 跨账号拉取时，被拉取日志所属账号的主账号 Uin
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * 跨账号拉取时使用的角色名称
                     */
                    std::string m_roleName;
                    bool m_roleNameHasBeenSet;

                    /**
                     * 角色 ARN
                     */
                    std::string m_roleArn;
                    bool m_roleArnHasBeenSet;

                    /**
                     * 外部 ID
                     */
                    std::string m_externalId;
                    bool m_externalIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CROSSACCOUNTCONFIG_H_
