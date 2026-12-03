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

#ifndef TENCENTCLOUD_TRRO_V20220325_MODEL_GETLICENSESRESPONSE_H_
#define TENCENTCLOUD_TRRO_V20220325_MODEL_GETLICENSESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/trro/v20220325/model/License.h>


namespace TencentCloud
{
    namespace Trro
    {
        namespace V20220325
        {
            namespace Model
            {
                /**
                * GetLicenses返回参数结构体
                */
                class GetLicensesResponse : public AbstractModel
                {
                public:
                    GetLicensesResponse();
                    ~GetLicensesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>license列表</p>
                     * @return Licenses <p>license列表</p>
                     * 
                     */
                    std::vector<License> GetLicenses() const;

                    /**
                     * 判断参数 Licenses 是否已赋值
                     * @return Licenses 是否已赋值
                     * 
                     */
                    bool LicensesHasBeenSet() const;

                    /**
                     * 获取<p>license列表项数量</p>
                     * @return TotalCount <p>license列表项数量</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>license列表</p>
                     */
                    std::vector<License> m_licenses;
                    bool m_licensesHasBeenSet;

                    /**
                     * <p>license列表项数量</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRRO_V20220325_MODEL_GETLICENSESRESPONSE_H_
