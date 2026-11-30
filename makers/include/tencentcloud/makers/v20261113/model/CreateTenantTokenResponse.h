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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/TenantTokenData.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * CreateTenantToken返回参数结构体
                */
                class CreateTenantTokenResponse : public AbstractModel
                {
                public:
                    CreateTenantTokenResponse();
                    ~CreateTenantTokenResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>签发的子 Token</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TokenData <p>签发的子 Token</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    TenantTokenData GetTokenData() const;

                    /**
                     * 判断参数 TokenData 是否已赋值
                     * @return TokenData 是否已赋值
                     * 
                     */
                    bool TokenDataHasBeenSet() const;

                    /**
                     * 获取<p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AppId <p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAppId() const;

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>主账号 Uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Uin <p>主账号 Uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>调用方子账号 Uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubAccountUin <p>调用方子账号 Uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSubAccountUin() const;

                    /**
                     * 判断参数 SubAccountUin 是否已赋值
                     * @return SubAccountUin 是否已赋值
                     * 
                     */
                    bool SubAccountUinHasBeenSet() const;

                private:

                    /**
                     * <p>签发的子 Token</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    TenantTokenData m_tokenData;
                    bool m_tokenDataHasBeenSet;

                    /**
                     * <p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>主账号 Uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>调用方子账号 Uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_subAccountUin;
                    bool m_subAccountUinHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENRESPONSE_H_
