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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEXPOSURESTATISTICSITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEXPOSURESTATISTICSITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 云边界风险待治理风险信息
                */
                class DescribeExposureStatisticsItem : public AbstractModel
                {
                public:
                    DescribeExposureStatisticsItem();
                    ~DescribeExposureStatisticsItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>风险标题</p>
                     * @return Title <p>风险标题</p>
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>风险标题</p>
                     * @param _title <p>风险标题</p>
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>风险等级</p><p>枚举值：</p><ul><li>emergency： 紧急</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * @return Severity <p>风险等级</p><p>枚举值：</p><ul><li>emergency： 紧急</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * 
                     */
                    std::string GetSeverity() const;

                    /**
                     * 设置<p>风险等级</p><p>枚举值：</p><ul><li>emergency： 紧急</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * @param _severity <p>风险等级</p><p>枚举值：</p><ul><li>emergency： 紧急</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * 
                     */
                    void SetSeverity(const std::string& _severity);

                    /**
                     * 判断参数 Severity 是否已赋值
                     * @return Severity 是否已赋值
                     * 
                     */
                    bool SeverityHasBeenSet() const;

                    /**
                     * 获取<p>风险类型</p><p>枚举值：</p><ul><li>backendhost_high_baseline_risk： 边界后端主机存在弱口令或未授权访问</li><li>all_port_open： 全端口对公网开放</li><li>use_high_risk_port： 使用了高危的端口号</li><li>port_range_open： 按端口范围对公网开放</li><li>waf_access_no_acl： 已接入Waf,未配置回源ACL</li><li>use_unstandard_port： 使用了非标的端口号</li><li>unknown_asset： 发现影子资产</li><li>unaccess_asset： 资产当前无法访问</li></ul>
                     * @return RuleType <p>风险类型</p><p>枚举值：</p><ul><li>backendhost_high_baseline_risk： 边界后端主机存在弱口令或未授权访问</li><li>all_port_open： 全端口对公网开放</li><li>use_high_risk_port： 使用了高危的端口号</li><li>port_range_open： 按端口范围对公网开放</li><li>waf_access_no_acl： 已接入Waf,未配置回源ACL</li><li>use_unstandard_port： 使用了非标的端口号</li><li>unknown_asset： 发现影子资产</li><li>unaccess_asset： 资产当前无法访问</li></ul>
                     * 
                     */
                    std::string GetRuleType() const;

                    /**
                     * 设置<p>风险类型</p><p>枚举值：</p><ul><li>backendhost_high_baseline_risk： 边界后端主机存在弱口令或未授权访问</li><li>all_port_open： 全端口对公网开放</li><li>use_high_risk_port： 使用了高危的端口号</li><li>port_range_open： 按端口范围对公网开放</li><li>waf_access_no_acl： 已接入Waf,未配置回源ACL</li><li>use_unstandard_port： 使用了非标的端口号</li><li>unknown_asset： 发现影子资产</li><li>unaccess_asset： 资产当前无法访问</li></ul>
                     * @param _ruleType <p>风险类型</p><p>枚举值：</p><ul><li>backendhost_high_baseline_risk： 边界后端主机存在弱口令或未授权访问</li><li>all_port_open： 全端口对公网开放</li><li>use_high_risk_port： 使用了高危的端口号</li><li>port_range_open： 按端口范围对公网开放</li><li>waf_access_no_acl： 已接入Waf,未配置回源ACL</li><li>use_unstandard_port： 使用了非标的端口号</li><li>unknown_asset： 发现影子资产</li><li>unaccess_asset： 资产当前无法访问</li></ul>
                     * 
                     */
                    void SetRuleType(const std::string& _ruleType);

                    /**
                     * 判断参数 RuleType 是否已赋值
                     * @return RuleType 是否已赋值
                     * 
                     */
                    bool RuleTypeHasBeenSet() const;

                    /**
                     * 获取<p>关联风险数量</p>
                     * @return RiskCount <p>关联风险数量</p>
                     * 
                     */
                    uint64_t GetRiskCount() const;

                    /**
                     * 设置<p>关联风险数量</p>
                     * @param _riskCount <p>关联风险数量</p>
                     * 
                     */
                    void SetRiskCount(const uint64_t& _riskCount);

                    /**
                     * 判断参数 RiskCount 是否已赋值
                     * @return RiskCount 是否已赋值
                     * 
                     */
                    bool RiskCountHasBeenSet() const;

                private:

                    /**
                     * <p>风险标题</p>
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>风险等级</p><p>枚举值：</p><ul><li>emergency： 紧急</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     */
                    std::string m_severity;
                    bool m_severityHasBeenSet;

                    /**
                     * <p>风险类型</p><p>枚举值：</p><ul><li>backendhost_high_baseline_risk： 边界后端主机存在弱口令或未授权访问</li><li>all_port_open： 全端口对公网开放</li><li>use_high_risk_port： 使用了高危的端口号</li><li>port_range_open： 按端口范围对公网开放</li><li>waf_access_no_acl： 已接入Waf,未配置回源ACL</li><li>use_unstandard_port： 使用了非标的端口号</li><li>unknown_asset： 发现影子资产</li><li>unaccess_asset： 资产当前无法访问</li></ul>
                     */
                    std::string m_ruleType;
                    bool m_ruleTypeHasBeenSet;

                    /**
                     * <p>关联风险数量</p>
                     */
                    uint64_t m_riskCount;
                    bool m_riskCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEXPOSURESTATISTICSITEM_H_
