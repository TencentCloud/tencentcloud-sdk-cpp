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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_LISTSECRETVERSIONIDSRESPONSE_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_LISTSECRETVERSIONIDSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ssm/v20190923/model/VersionInfo.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * ListSecretVersionIds返回参数结构体
                */
                class ListSecretVersionIdsResponse : public AbstractModel
                {
                public:
                    ListSecretVersionIdsResponse();
                    ~ListSecretVersionIdsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>凭据名称。</p>
                     * @return SecretName <p>凭据名称。</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>凭据版本信息列表，包含版本号、创建时间及支持类型的版本标签。</p><p>自定义、云产品及 Redis/MongoDB 凭据的每个版本返回 VersionStages，用于查看 Stage_Current 的绑定。仅返回 Stage_Current。</p>
                     * @return Versions <p>凭据版本信息列表，包含版本号、创建时间及支持类型的版本标签。</p><p>自定义、云产品及 Redis/MongoDB 凭据的每个版本返回 VersionStages，用于查看 Stage_Current 的绑定。仅返回 Stage_Current。</p>
                     * 
                     */
                    std::vector<VersionInfo> GetVersions() const;

                    /**
                     * 判断参数 Versions 是否已赋值
                     * @return Versions 是否已赋值
                     * 
                     */
                    bool VersionsHasBeenSet() const;

                private:

                    /**
                     * <p>凭据名称。</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>凭据版本信息列表，包含版本号、创建时间及支持类型的版本标签。</p><p>自定义、云产品及 Redis/MongoDB 凭据的每个版本返回 VersionStages，用于查看 Stage_Current 的绑定。仅返回 Stage_Current。</p>
                     */
                    std::vector<VersionInfo> m_versions;
                    bool m_versionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_LISTSECRETVERSIONIDSRESPONSE_H_
