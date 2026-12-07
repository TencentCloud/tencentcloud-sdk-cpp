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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEINFO_H_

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
                * 风险规则
                */
                class RiskRuleInfo : public AbstractModel
                {
                public:
                    RiskRuleInfo();
                    ~RiskRuleInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>风险检查项ID</p>
                     * @return RuleID <p>风险检查项ID</p>
                     * 
                     */
                    std::string GetRuleID() const;

                    /**
                     * 设置<p>风险检查项ID</p>
                     * @param _ruleID <p>风险检查项ID</p>
                     * 
                     */
                    void SetRuleID(const std::string& _ruleID);

                    /**
                     * 判断参数 RuleID 是否已赋值
                     * @return RuleID 是否已赋值
                     * 
                     */
                    bool RuleIDHasBeenSet() const;

                    /**
                     * 获取<p>云厂商名称</p>
                     * @return Provider <p>云厂商名称</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>云厂商名称</p>
                     * @param _provider <p>云厂商名称</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>实例类型</p>
                     * @return InstanceType <p>实例类型</p>
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 设置<p>实例类型</p>
                     * @param _instanceType <p>实例类型</p>
                     * 
                     */
                    void SetInstanceType(const std::string& _instanceType);

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取<p>风险名称</p>
                     * @return RiskTitle <p>风险名称</p>
                     * 
                     */
                    std::string GetRiskTitle() const;

                    /**
                     * 设置<p>风险名称</p>
                     * @param _riskTitle <p>风险名称</p>
                     * 
                     */
                    void SetRiskTitle(const std::string& _riskTitle);

                    /**
                     * 判断参数 RiskTitle 是否已赋值
                     * @return RiskTitle 是否已赋值
                     * 
                     */
                    bool RiskTitleHasBeenSet() const;

                    /**
                     * 获取<p>检查类型</p><p>枚举值：</p><ul><li>network_security： 网络安全</li><li>data_security： 数据安全</li><li>account_security： 账号安全</li><li>basic_security： 基础安全</li><li>security_audit： 安全审计</li><li>config_security： 配置安全</li><li>auth_control： 鉴权管控</li><li>permission_control： 权限管控</li></ul>
                     * @return CheckType <p>检查类型</p><p>枚举值：</p><ul><li>network_security： 网络安全</li><li>data_security： 数据安全</li><li>account_security： 账号安全</li><li>basic_security： 基础安全</li><li>security_audit： 安全审计</li><li>config_security： 配置安全</li><li>auth_control： 鉴权管控</li><li>permission_control： 权限管控</li></ul>
                     * 
                     */
                    std::string GetCheckType() const;

                    /**
                     * 设置<p>检查类型</p><p>枚举值：</p><ul><li>network_security： 网络安全</li><li>data_security： 数据安全</li><li>account_security： 账号安全</li><li>basic_security： 基础安全</li><li>security_audit： 安全审计</li><li>config_security： 配置安全</li><li>auth_control： 鉴权管控</li><li>permission_control： 权限管控</li></ul>
                     * @param _checkType <p>检查类型</p><p>枚举值：</p><ul><li>network_security： 网络安全</li><li>data_security： 数据安全</li><li>account_security： 账号安全</li><li>basic_security： 基础安全</li><li>security_audit： 安全审计</li><li>config_security： 配置安全</li><li>auth_control： 鉴权管控</li><li>permission_control： 权限管控</li></ul>
                     * 
                     */
                    void SetCheckType(const std::string& _checkType);

                    /**
                     * 判断参数 CheckType 是否已赋值
                     * @return CheckType 是否已赋值
                     * 
                     */
                    bool CheckTypeHasBeenSet() const;

                    /**
                     * 获取<p>风险等级</p><p>枚举值：</p><ul><li>critical： 严重</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * @return RiskLevel <p>风险等级</p><p>枚举值：</p><ul><li>critical： 严重</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * 
                     */
                    std::string GetRiskLevel() const;

                    /**
                     * 设置<p>风险等级</p><p>枚举值：</p><ul><li>critical： 严重</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * @param _riskLevel <p>风险等级</p><p>枚举值：</p><ul><li>critical： 严重</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     * 
                     */
                    void SetRiskLevel(const std::string& _riskLevel);

                    /**
                     * 判断参数 RiskLevel 是否已赋值
                     * @return RiskLevel 是否已赋值
                     * 
                     */
                    bool RiskLevelHasBeenSet() const;

                    /**
                     * 获取<p>风险危害</p>
                     * @return RiskInfluence <p>风险危害</p>
                     * 
                     */
                    std::string GetRiskInfluence() const;

                    /**
                     * 设置<p>风险危害</p>
                     * @param _riskInfluence <p>风险危害</p>
                     * 
                     */
                    void SetRiskInfluence(const std::string& _riskInfluence);

                    /**
                     * 判断参数 RiskInfluence 是否已赋值
                     * @return RiskInfluence 是否已赋值
                     * 
                     */
                    bool RiskInfluenceHasBeenSet() const;

                    /**
                     * 获取<p>风险修复指引报告链接</p>
                     * @return RiskFixAdvance <p>风险修复指引报告链接</p>
                     * 
                     */
                    std::string GetRiskFixAdvance() const;

                    /**
                     * 设置<p>风险修复指引报告链接</p>
                     * @param _riskFixAdvance <p>风险修复指引报告链接</p>
                     * 
                     */
                    void SetRiskFixAdvance(const std::string& _riskFixAdvance);

                    /**
                     * 判断参数 RiskFixAdvance 是否已赋值
                     * @return RiskFixAdvance 是否已赋值
                     * 
                     */
                    bool RiskFixAdvanceHasBeenSet() const;

                    /**
                     * 获取<p>边界管控</p><p>枚举值：</p><ul><li>emergency： 紧急风险治理</li><li>expose： 边界管控</li><li>asset_weakness： 云资产加固</li><li>safety_protection： 安全防护提升</li><li>optimize： 深度优化</li></ul>
                     * @return DispositionType <p>边界管控</p><p>枚举值：</p><ul><li>emergency： 紧急风险治理</li><li>expose： 边界管控</li><li>asset_weakness： 云资产加固</li><li>safety_protection： 安全防护提升</li><li>optimize： 深度优化</li></ul>
                     * 
                     */
                    std::string GetDispositionType() const;

                    /**
                     * 设置<p>边界管控</p><p>枚举值：</p><ul><li>emergency： 紧急风险治理</li><li>expose： 边界管控</li><li>asset_weakness： 云资产加固</li><li>safety_protection： 安全防护提升</li><li>optimize： 深度优化</li></ul>
                     * @param _dispositionType <p>边界管控</p><p>枚举值：</p><ul><li>emergency： 紧急风险治理</li><li>expose： 边界管控</li><li>asset_weakness： 云资产加固</li><li>safety_protection： 安全防护提升</li><li>optimize： 深度优化</li></ul>
                     * 
                     */
                    void SetDispositionType(const std::string& _dispositionType);

                    /**
                     * 判断参数 DispositionType 是否已赋值
                     * @return DispositionType 是否已赋值
                     * 
                     */
                    bool DispositionTypeHasBeenSet() const;

                private:

                    /**
                     * <p>风险检查项ID</p>
                     */
                    std::string m_ruleID;
                    bool m_ruleIDHasBeenSet;

                    /**
                     * <p>云厂商名称</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>实例类型</p>
                     */
                    std::string m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * <p>风险名称</p>
                     */
                    std::string m_riskTitle;
                    bool m_riskTitleHasBeenSet;

                    /**
                     * <p>检查类型</p><p>枚举值：</p><ul><li>network_security： 网络安全</li><li>data_security： 数据安全</li><li>account_security： 账号安全</li><li>basic_security： 基础安全</li><li>security_audit： 安全审计</li><li>config_security： 配置安全</li><li>auth_control： 鉴权管控</li><li>permission_control： 权限管控</li></ul>
                     */
                    std::string m_checkType;
                    bool m_checkTypeHasBeenSet;

                    /**
                     * <p>风险等级</p><p>枚举值：</p><ul><li>critical： 严重</li><li>high： 高</li><li>medium： 中</li><li>low： 低</li></ul>
                     */
                    std::string m_riskLevel;
                    bool m_riskLevelHasBeenSet;

                    /**
                     * <p>风险危害</p>
                     */
                    std::string m_riskInfluence;
                    bool m_riskInfluenceHasBeenSet;

                    /**
                     * <p>风险修复指引报告链接</p>
                     */
                    std::string m_riskFixAdvance;
                    bool m_riskFixAdvanceHasBeenSet;

                    /**
                     * <p>边界管控</p><p>枚举值：</p><ul><li>emergency： 紧急风险治理</li><li>expose： 边界管控</li><li>asset_weakness： 云资产加固</li><li>safety_protection： 安全防护提升</li><li>optimize： 深度优化</li></ul>
                     */
                    std::string m_dispositionType;
                    bool m_dispositionTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEINFO_H_
