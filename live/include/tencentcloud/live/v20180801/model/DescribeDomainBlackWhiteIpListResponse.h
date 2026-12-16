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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_DESCRIBEDOMAINBLACKWHITEIPLISTRESPONSE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_DESCRIBEDOMAINBLACKWHITEIPLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * DescribeDomainBlackWhiteIpList返回参数结构体
                */
                class DescribeDomainBlackWhiteIpListResponse : public AbstractModel
                {
                public:
                    DescribeDomainBlackWhiteIpListResponse();
                    ~DescribeDomainBlackWhiteIpListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取黑白名单标识。
1: 白名单。
2: 黑名单。
                     * @return Type 黑白名单标识。
1: 白名单。
2: 黑名单。
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取ip、ip段，逗号分隔。为空标识未配置。
                     * @return Ips ip、ip段，逗号分隔。为空标识未配置。
                     * 
                     */
                    std::string GetIps() const;

                    /**
                     * 判断参数 Ips 是否已赋值
                     * @return Ips 是否已赋值
                     * 
                     */
                    bool IpsHasBeenSet() const;

                    /**
                     * 获取调度状态：
open 表示打开。
stop 表示关闭。
                     * @return Action 调度状态：
open 表示打开。
stop 表示关闭。
                     * 
                     */
                    std::string GetAction() const;

                    /**
                     * 判断参数 Action 是否已赋值
                     * @return Action 是否已赋值
                     * 
                     */
                    bool ActionHasBeenSet() const;

                    /**
                     * 获取配置状态：
on 表示开启状态。
opening 表示正在开启。
stopping 表示正在关闭。
off 表示关闭状态。
                     * @return Status 配置状态：
on 表示开启状态。
opening 表示正在开启。
stopping 表示正在关闭。
off 表示关闭状态。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * 黑白名单标识。
1: 白名单。
2: 黑名单。
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * ip、ip段，逗号分隔。为空标识未配置。
                     */
                    std::string m_ips;
                    bool m_ipsHasBeenSet;

                    /**
                     * 调度状态：
open 表示打开。
stop 表示关闭。
                     */
                    std::string m_action;
                    bool m_actionHasBeenSet;

                    /**
                     * 配置状态：
on 表示开启状态。
opening 表示正在开启。
stopping 表示正在关闭。
off 表示关闭状态。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_DESCRIBEDOMAINBLACKWHITEIPLISTRESPONSE_H_
