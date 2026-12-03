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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_DESCRIBERESOURCEUSAGELISTREQUEST_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_DESCRIBERESOURCEUSAGELISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * DescribeResourceUsageList请求参数结构体
                */
                class DescribeResourceUsageListRequest : public AbstractModel
                {
                public:
                    DescribeResourceUsageListRequest();
                    ~DescribeResourceUsageListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>空间 ID；当前版本忽略该参数，一律按企业维度聚合返回</p>
                     * @return SpaceId <p>空间 ID；当前版本忽略该参数，一律按企业维度聚合返回</p>
                     * 
                     */
                    std::string GetSpaceId() const;

                    /**
                     * 设置<p>空间 ID；当前版本忽略该参数，一律按企业维度聚合返回</p>
                     * @param _spaceId <p>空间 ID；当前版本忽略该参数，一律按企业维度聚合返回</p>
                     * 
                     */
                    void SetSpaceId(const std::string& _spaceId);

                    /**
                     * 判断参数 SpaceId 是否已赋值
                     * @return SpaceId 是否已赋值
                     * 
                     */
                    bool SpaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>空间 ID；当前版本忽略该参数，一律按企业维度聚合返回</p>
                     */
                    std::string m_spaceId;
                    bool m_spaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_DESCRIBERESOURCEUSAGELISTREQUEST_H_
