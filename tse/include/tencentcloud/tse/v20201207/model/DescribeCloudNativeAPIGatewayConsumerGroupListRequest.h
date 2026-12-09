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

#ifndef TENCENTCLOUD_TSE_V20201207_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYCONSUMERGROUPLISTREQUEST_H_
#define TENCENTCLOUD_TSE_V20201207_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYCONSUMERGROUPLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tse
    {
        namespace V20201207
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewayConsumerGroupList请求参数结构体
                */
                class DescribeCloudNativeAPIGatewayConsumerGroupListRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewayConsumerGroupListRequest();
                    ~DescribeCloudNativeAPIGatewayConsumerGroupListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关实例id</p>
                     * @return GatewayId <p>网关实例id</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关实例id</p>
                     * @param _gatewayId <p>网关实例id</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>必填，每页条数范围 [1, 100]，作用于整个合并列表。</p>
                     * @return Limit <p>必填，每页条数范围 [1, 100]，作用于整个合并列表。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>必填，每页条数范围 [1, 100]，作用于整个合并列表。</p>
                     * @param _limit <p>必填，每页条数范围 [1, 100]，作用于整个合并列表。</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>整个合并列表的起始位置，从 0 开始。</p>
                     * @return Offset <p>整个合并列表的起始位置，从 0 开始。</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>整个合并列表的起始位置，从 0 开始。</p>
                     * @param _offset <p>整个合并列表的起始位置，从 0 开始。</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>必填，每页条数范围 [1, 100]，作用于整个合并列表。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>整个合并列表的起始位置，从 0 开始。</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TSE_V20201207_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYCONSUMERGROUPLISTREQUEST_H_
