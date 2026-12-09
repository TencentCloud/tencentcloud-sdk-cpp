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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBECUSTOMAUTHPROVIDERSRESPONSE_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBECUSTOMAUTHPROVIDERSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/CustomAuthProvider.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * DescribeCustomAuthProviders返回参数结构体
                */
                class DescribeCustomAuthProvidersResponse : public AbstractModel
                {
                public:
                    DescribeCustomAuthProvidersResponse();
                    ~DescribeCustomAuthProvidersResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Provider列表</p>
                     * @return Providers <p>Provider列表</p>
                     * 
                     */
                    std::vector<CustomAuthProvider> GetProviders() const;

                    /**
                     * 判断参数 Providers 是否已赋值
                     * @return Providers 是否已赋值
                     * 
                     */
                    bool ProvidersHasBeenSet() const;

                private:

                    /**
                     * <p>Provider列表</p>
                     */
                    std::vector<CustomAuthProvider> m_providers;
                    bool m_providersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBECUSTOMAUTHPROVIDERSRESPONSE_H_
