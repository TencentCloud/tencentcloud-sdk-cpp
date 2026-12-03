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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPSUMMARYRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPSUMMARYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CloudMachineInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeCWPSummary返回参数结构体
                */
                class DescribeCWPSummaryResponse : public AbstractModel
                {
                public:
                    DescribeCWPSummaryResponse();
                    ~DescribeCWPSummaryResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>暴露机器数量</p>
                     * @return ExposedMachineCount <p>暴露机器数量</p>
                     * 
                     */
                    int64_t GetExposedMachineCount() const;

                    /**
                     * 判断参数 ExposedMachineCount 是否已赋值
                     * @return ExposedMachineCount 是否已赋值
                     * 
                     */
                    bool ExposedMachineCountHasBeenSet() const;

                    /**
                     * 获取<p>未安装主机安全Agent的机器数量</p>
                     * @return UninstalledAgentCount <p>未安装主机安全Agent的机器数量</p>
                     * 
                     */
                    int64_t GetUninstalledAgentCount() const;

                    /**
                     * 判断参数 UninstalledAgentCount 是否已赋值
                     * @return UninstalledAgentCount 是否已赋值
                     * 
                     */
                    bool UninstalledAgentCountHasBeenSet() const;

                    /**
                     * 获取<p>Agent已离线的机器数量</p>
                     * @return OfflineAgentCount <p>Agent已离线的机器数量</p>
                     * 
                     */
                    int64_t GetOfflineAgentCount() const;

                    /**
                     * 判断参数 OfflineAgentCount 是否已赋值
                     * @return OfflineAgentCount 是否已赋值
                     * 
                     */
                    bool OfflineAgentCountHasBeenSet() const;

                    /**
                     * 获取<p>基础版的机器数量</p>
                     * @return UnauthorizedAgentCount <p>基础版的机器数量</p>
                     * 
                     */
                    int64_t GetUnauthorizedAgentCount() const;

                    /**
                     * 判断参数 UnauthorizedAgentCount 是否已赋值
                     * @return UnauthorizedAgentCount 是否已赋值
                     * 
                     */
                    bool UnauthorizedAgentCountHasBeenSet() const;

                    /**
                     * 获取<p>新机器数量（最近15天）</p>
                     * @return NewMachineCount <p>新机器数量（最近15天）</p>
                     * 
                     */
                    int64_t GetNewMachineCount() const;

                    /**
                     * 判断参数 NewMachineCount 是否已赋值
                     * @return NewMachineCount 是否已赋值
                     * 
                     */
                    bool NewMachineCountHasBeenSet() const;

                    /**
                     * 获取<p>未防护机器数量</p>
                     * @return NotProtectedCount <p>未防护机器数量</p>
                     * 
                     */
                    int64_t GetNotProtectedCount() const;

                    /**
                     * 判断参数 NotProtectedCount 是否已赋值
                     * @return NotProtectedCount 是否已赋值
                     * 
                     */
                    bool NotProtectedCountHasBeenSet() const;

                    /**
                     * 获取<p>多云主机统计</p>
                     * @return CloudMachineInfo <p>多云主机统计</p>
                     * 
                     */
                    std::vector<CloudMachineInfo> GetCloudMachineInfo() const;

                    /**
                     * 判断参数 CloudMachineInfo 是否已赋值
                     * @return CloudMachineInfo 是否已赋值
                     * 
                     */
                    bool CloudMachineInfoHasBeenSet() const;

                    /**
                     * 获取<p>剩余配额</p>
                     * @return LeftQuota <p>剩余配额</p>
                     * 
                     */
                    uint64_t GetLeftQuota() const;

                    /**
                     * 判断参数 LeftQuota 是否已赋值
                     * @return LeftQuota 是否已赋值
                     * 
                     */
                    bool LeftQuotaHasBeenSet() const;

                private:

                    /**
                     * <p>暴露机器数量</p>
                     */
                    int64_t m_exposedMachineCount;
                    bool m_exposedMachineCountHasBeenSet;

                    /**
                     * <p>未安装主机安全Agent的机器数量</p>
                     */
                    int64_t m_uninstalledAgentCount;
                    bool m_uninstalledAgentCountHasBeenSet;

                    /**
                     * <p>Agent已离线的机器数量</p>
                     */
                    int64_t m_offlineAgentCount;
                    bool m_offlineAgentCountHasBeenSet;

                    /**
                     * <p>基础版的机器数量</p>
                     */
                    int64_t m_unauthorizedAgentCount;
                    bool m_unauthorizedAgentCountHasBeenSet;

                    /**
                     * <p>新机器数量（最近15天）</p>
                     */
                    int64_t m_newMachineCount;
                    bool m_newMachineCountHasBeenSet;

                    /**
                     * <p>未防护机器数量</p>
                     */
                    int64_t m_notProtectedCount;
                    bool m_notProtectedCountHasBeenSet;

                    /**
                     * <p>多云主机统计</p>
                     */
                    std::vector<CloudMachineInfo> m_cloudMachineInfo;
                    bool m_cloudMachineInfoHasBeenSet;

                    /**
                     * <p>剩余配额</p>
                     */
                    uint64_t m_leftQuota;
                    bool m_leftQuotaHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPSUMMARYRESPONSE_H_
