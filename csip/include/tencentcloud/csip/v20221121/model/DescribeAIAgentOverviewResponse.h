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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAIAGENTOVERVIEWRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAIAGENTOVERVIEWRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/AIAgentStat.h>
#include <tencentcloud/csip/v20221121/model/SandboxStat.h>
#include <tencentcloud/csip/v20221121/model/SkillScanStat.h>
#include <tencentcloud/csip/v20221121/model/CredStat.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeAIAgentOverview返回参数结构体
                */
                class DescribeAIAgentOverviewResponse : public AbstractModel
                {
                public:
                    DescribeAIAgentOverviewResponse();
                    ~DescribeAIAgentOverviewResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>AI Agent 资产统计列表（按主机资产 AgentName 分组）</p>
                     * @return AIAgentStat <p>AI Agent 资产统计列表（按主机资产 AgentName 分组）</p>
                     * 
                     */
                    std::vector<AIAgentStat> GetAIAgentStat() const;

                    /**
                     * 判断参数 AIAgentStat 是否已赋值
                     * @return AIAgentStat 是否已赋值
                     * 
                     */
                    bool AIAgentStatHasBeenSet() const;

                    /**
                     * 获取<p>沙箱模块统计列表（ACL/DLP/LLM_AUDIT），含规则开启数、主机生效覆盖、未处理告警与今日新增告警</p>
                     * @return SandboxStat <p>沙箱模块统计列表（ACL/DLP/LLM_AUDIT），含规则开启数、主机生效覆盖、未处理告警与今日新增告警</p>
                     * 
                     */
                    std::vector<SandboxStat> GetSandboxStat() const;

                    /**
                     * 判断参数 SandboxStat 是否已赋值
                     * @return SandboxStat 是否已赋值
                     * 
                     */
                    bool SandboxStatHasBeenSet() const;

                    /**
                     * 获取<p>技能扫描统计</p>
                     * @return SkillScanStat <p>技能扫描统计</p>
                     * 
                     */
                    SkillScanStat GetSkillScanStat() const;

                    /**
                     * 判断参数 SkillScanStat 是否已赋值
                     * @return SkillScanStat 是否已赋值
                     * 
                     */
                    bool SkillScanStatHasBeenSet() const;

                    /**
                     * 获取<p>资产凭据统计（按凭据指纹去重的凭据组数）</p>
                     * @return CredStat <p>资产凭据统计（按凭据指纹去重的凭据组数）</p>
                     * 
                     */
                    CredStat GetCredStat() const;

                    /**
                     * 判断参数 CredStat 是否已赋值
                     * @return CredStat 是否已赋值
                     * 
                     */
                    bool CredStatHasBeenSet() const;

                private:

                    /**
                     * <p>AI Agent 资产统计列表（按主机资产 AgentName 分组）</p>
                     */
                    std::vector<AIAgentStat> m_aIAgentStat;
                    bool m_aIAgentStatHasBeenSet;

                    /**
                     * <p>沙箱模块统计列表（ACL/DLP/LLM_AUDIT），含规则开启数、主机生效覆盖、未处理告警与今日新增告警</p>
                     */
                    std::vector<SandboxStat> m_sandboxStat;
                    bool m_sandboxStatHasBeenSet;

                    /**
                     * <p>技能扫描统计</p>
                     */
                    SkillScanStat m_skillScanStat;
                    bool m_skillScanStatHasBeenSet;

                    /**
                     * <p>资产凭据统计（按凭据指纹去重的凭据组数）</p>
                     */
                    CredStat m_credStat;
                    bool m_credStatHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAIAGENTOVERVIEWRESPONSE_H_
