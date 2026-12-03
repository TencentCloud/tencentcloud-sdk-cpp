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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_DESCRIBERESOURCEUSAGELISTRESPONSE_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_DESCRIBERESOURCEUSAGELISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/adp/v20260520/model/ResourceUsage.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * DescribeResourceUsageList返回参数结构体
                */
                class DescribeResourceUsageListResponse : public AbstractModel
                {
                public:
                    DescribeResourceUsageListResponse();
                    ~DescribeResourceUsageListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>各项资源的配额与用量；每条记录均带资源类型（ResourceType）与计量单位（ResourceUnit），未购买的资源配额为 0</p>
                     * @return ResourceUsage <p>各项资源的配额与用量；每条记录均带资源类型（ResourceType）与计量单位（ResourceUnit），未购买的资源配额为 0</p>
                     * 
                     */
                    std::vector<ResourceUsage> GetResourceUsage() const;

                    /**
                     * 判断参数 ResourceUsage 是否已赋值
                     * @return ResourceUsage 是否已赋值
                     * 
                     */
                    bool ResourceUsageHasBeenSet() const;

                    /**
                     * 获取<p>包数量</p>
                     * @return TotalCount <p>包数量</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>各项资源的配额与用量；每条记录均带资源类型（ResourceType）与计量单位（ResourceUnit），未购买的资源配额为 0</p>
                     */
                    std::vector<ResourceUsage> m_resourceUsage;
                    bool m_resourceUsageHasBeenSet;

                    /**
                     * <p>包数量</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_DESCRIBERESOURCEUSAGELISTRESPONSE_H_
