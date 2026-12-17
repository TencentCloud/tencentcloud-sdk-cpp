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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANRESPONSE_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/TokenPlanPackageInfo.h>
#include <tencentcloud/tokenhub/v20260322/model/TokenPlanDowngradeSpec.h>
#include <tencentcloud/tokenhub/v20260322/model/TokenSummary.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeTokenPlan返回参数结构体
                */
                class DescribeTokenPlanResponse : public AbstractModel
                {
                public:
                    DescribeTokenPlanResponse();
                    ~DescribeTokenPlanResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>套餐 ID。</p>
                     * @return TeamId <p>套餐 ID。</p>
                     * 
                     */
                    std::string GetTeamId() const;

                    /**
                     * 判断参数 TeamId 是否已赋值
                     * @return TeamId 是否已赋值
                     * 
                     */
                    bool TeamIdHasBeenSet() const;

                    /**
                     * 获取<p>套餐名称。</p>
                     * @return Name <p>套餐名称。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>主账号 APP ID。</p>
                     * @return AppId <p>主账号 APP ID。</p>
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>主账号 UIN。</p>
                     * @return Uin <p>主账号 UIN。</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>状态。取值：enable（启用）、disable（停用）。</p>
                     * @return Status <p>状态。取值：enable（启用）、disable（停用）。</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>关停原因。取值：取值：NORMAL（套餐正常）、ISOLATED（隔离/欠费）、FROZEN（冻结）、EXHAUSTED（额度耗尽）、DESTROYED（已销毁）。</p>
                     * @return StopReason <p>关停原因。取值：取值：NORMAL（套餐正常）、ISOLATED（隔离/欠费）、FROZEN（冻结）、EXHAUSTED（额度耗尽）、DESTROYED（已销毁）。</p>
                     * 
                     */
                    std::string GetStopReason() const;

                    /**
                     * 判断参数 StopReason 是否已赋值
                     * @return StopReason 是否已赋值
                     * 
                     */
                    bool StopReasonHasBeenSet() const;

                    /**
                     * 获取<p>可创建APIKey 上限。</p>
                     * @return ApiKeyMax <p>可创建APIKey 上限。</p>
                     * 
                     */
                    int64_t GetApiKeyMax() const;

                    /**
                     * 判断参数 ApiKeyMax 是否已赋值
                     * @return ApiKeyMax 是否已赋值
                     * 
                     */
                    bool ApiKeyMaxHasBeenSet() const;

                    /**
                     * 获取<p>云计费预付费资源包 ID。</p>
                     * @return PrepayResourceID <p>云计费预付费资源包 ID。</p>
                     * 
                     */
                    std::string GetPrepayResourceID() const;

                    /**
                     * 判断参数 PrepayResourceID 是否已赋值
                     * @return PrepayResourceID 是否已赋值
                     * 
                     */
                    bool PrepayResourceIDHasBeenSet() const;

                    /**
                     * 获取<p>创建人，子账号创建的套餐将展示子账号UIN。</p>
                     * @return Creator <p>创建人，子账号创建的套餐将展示子账号UIN。</p>
                     * 
                     */
                    std::string GetCreator() const;

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取<p>创建时间。</p>
                     * @return CreatedAt <p>创建时间。</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>更新时间。</p>
                     * @return UpdatedAt <p>更新时间。</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                    /**
                     * 获取<p>套餐包基本信息</p>
                     * @return PackageInfo <p>套餐包基本信息</p>
                     * 
                     */
                    TokenPlanPackageInfo GetPackageInfo() const;

                    /**
                     * 判断参数 PackageInfo 是否已赋值
                     * @return PackageInfo 是否已赋值
                     * 
                     */
                    bool PackageInfoHasBeenSet() const;

                    /**
                     * 获取<p>自动续费标识。取值：0（手动续费）、1（自动续费）、2（明确不自动续费）。未绑定预付费资源时不返回。</p>
                     * @return AutoRenewFlag <p>自动续费标识。取值：0（手动续费）、1（自动续费）、2（明确不自动续费）。未绑定预付费资源时不返回。</p>
                     * 
                     */
                    int64_t GetAutoRenewFlag() const;

                    /**
                     * 判断参数 AutoRenewFlag 是否已赋值
                     * @return AutoRenewFlag 是否已赋值
                     * 
                     */
                    bool AutoRenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>降配预检信息</p>
                     * @return DowngradeSpec <p>降配预检信息</p>
                     * 
                     */
                    TokenPlanDowngradeSpec GetDowngradeSpec() const;

                    /**
                     * 判断参数 DowngradeSpec 是否已赋值
                     * @return DowngradeSpec 是否已赋值
                     * 
                     */
                    bool DowngradeSpecHasBeenSet() const;

                    /**
                     * 获取<p>当前已创建的 API Key 数量</p>
                     * @return ApiKeyCount <p>当前已创建的 API Key 数量</p>
                     * 
                     */
                    int64_t GetApiKeyCount() const;

                    /**
                     * 判断参数 ApiKeyCount 是否已赋值
                     * @return ApiKeyCount 是否已赋值
                     * 
                     */
                    bool ApiKeyCountHasBeenSet() const;

                    /**
                     * 获取<p>当前周期 Token 用量明细</p>
                     * @return TokenSummary <p>当前周期 Token 用量明细</p>
                     * 
                     */
                    TokenSummary GetTokenSummary() const;

                    /**
                     * 判断参数 TokenSummary 是否已赋值
                     * @return TokenSummary 是否已赋值
                     * 
                     */
                    bool TokenSummaryHasBeenSet() const;

                    /**
                     * 获取<p>套餐类型。取值：enterprise（企业版专业套餐）、enterprise-auto（企业版轻享套餐）</p>
                     * @return ProductType <p>套餐类型。取值：enterprise（企业版专业套餐）、enterprise-auto（企业版轻享套餐）</p>
                     * 
                     */
                    std::string GetProductType() const;

                    /**
                     * 判断参数 ProductType 是否已赋值
                     * @return ProductType 是否已赋值
                     * 
                     */
                    bool ProductTypeHasBeenSet() const;

                    /**
                     * 获取<p>套餐规格规则状态。取值：locked（已锁定，用 SpecChargeMin／SpecChargeStep 选档）、legacy（未记录规则，沿用账号配置）、error（读取失败，不得回退账号配置）。</p><p>枚举值：</p><ul><li>locked： 已锁定，用 SpecChargeMin／SpecChargeStep 选档</li><li>legacy： 未记录规则，沿用账号配置</li><li>error： 读取失败，不得回退账号配置</li></ul>
                     * @return SpecRuleStatus <p>套餐规格规则状态。取值：locked（已锁定，用 SpecChargeMin／SpecChargeStep 选档）、legacy（未记录规则，沿用账号配置）、error（读取失败，不得回退账号配置）。</p><p>枚举值：</p><ul><li>locked： 已锁定，用 SpecChargeMin／SpecChargeStep 选档</li><li>legacy： 未记录规则，沿用账号配置</li><li>error： 读取失败，不得回退账号配置</li></ul>
                     * 
                     */
                    std::string GetSpecRuleStatus() const;

                    /**
                     * 判断参数 SpecRuleStatus 是否已赋值
                     * @return SpecRuleStatus 是否已赋值
                     * 
                     */
                    bool SpecRuleStatusHasBeenSet() const;

                    /**
                     * 获取<p>套餐购买时可锁定的最低规格，即该套餐可购买的最低积分额度。后续运营调整客户配置不影响本套餐。仅当 SpecRuleStatus 为 locked 时返回。</p><p>单位：积分</p>
                     * @return SpecChargeMin <p>套餐购买时可锁定的最低规格，即该套餐可购买的最低积分额度。后续运营调整客户配置不影响本套餐。仅当 SpecRuleStatus 为 locked 时返回。</p><p>单位：积分</p>
                     * 
                     */
                    int64_t GetSpecChargeMin() const;

                    /**
                     * 判断参数 SpecChargeMin 是否已赋值
                     * @return SpecChargeMin 是否已赋值
                     * 
                     */
                    bool SpecChargeMinHasBeenSet() const;

                    /**
                     * 获取<p>套餐购买时刻锁定的递增步长，即相邻两个合法档位之间的积分差值。后续运营调整客户配置不影响本套餐。仅当 SpecRuleStatus 为 locked 时返回。</p><p>单位：积分</p>
                     * @return SpecChargeStep <p>套餐购买时刻锁定的递增步长，即相邻两个合法档位之间的积分差值。后续运营调整客户配置不影响本套餐。仅当 SpecRuleStatus 为 locked 时返回。</p><p>单位：积分</p>
                     * 
                     */
                    int64_t GetSpecChargeStep() const;

                    /**
                     * 判断参数 SpecChargeStep 是否已赋值
                     * @return SpecChargeStep 是否已赋值
                     * 
                     */
                    bool SpecChargeStepHasBeenSet() const;

                private:

                    /**
                     * <p>套餐 ID。</p>
                     */
                    std::string m_teamId;
                    bool m_teamIdHasBeenSet;

                    /**
                     * <p>套餐名称。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>主账号 APP ID。</p>
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>主账号 UIN。</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>状态。取值：enable（启用）、disable（停用）。</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>关停原因。取值：取值：NORMAL（套餐正常）、ISOLATED（隔离/欠费）、FROZEN（冻结）、EXHAUSTED（额度耗尽）、DESTROYED（已销毁）。</p>
                     */
                    std::string m_stopReason;
                    bool m_stopReasonHasBeenSet;

                    /**
                     * <p>可创建APIKey 上限。</p>
                     */
                    int64_t m_apiKeyMax;
                    bool m_apiKeyMaxHasBeenSet;

                    /**
                     * <p>云计费预付费资源包 ID。</p>
                     */
                    std::string m_prepayResourceID;
                    bool m_prepayResourceIDHasBeenSet;

                    /**
                     * <p>创建人，子账号创建的套餐将展示子账号UIN。</p>
                     */
                    std::string m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * <p>创建时间。</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>更新时间。</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                    /**
                     * <p>套餐包基本信息</p>
                     */
                    TokenPlanPackageInfo m_packageInfo;
                    bool m_packageInfoHasBeenSet;

                    /**
                     * <p>自动续费标识。取值：0（手动续费）、1（自动续费）、2（明确不自动续费）。未绑定预付费资源时不返回。</p>
                     */
                    int64_t m_autoRenewFlag;
                    bool m_autoRenewFlagHasBeenSet;

                    /**
                     * <p>降配预检信息</p>
                     */
                    TokenPlanDowngradeSpec m_downgradeSpec;
                    bool m_downgradeSpecHasBeenSet;

                    /**
                     * <p>当前已创建的 API Key 数量</p>
                     */
                    int64_t m_apiKeyCount;
                    bool m_apiKeyCountHasBeenSet;

                    /**
                     * <p>当前周期 Token 用量明细</p>
                     */
                    TokenSummary m_tokenSummary;
                    bool m_tokenSummaryHasBeenSet;

                    /**
                     * <p>套餐类型。取值：enterprise（企业版专业套餐）、enterprise-auto（企业版轻享套餐）</p>
                     */
                    std::string m_productType;
                    bool m_productTypeHasBeenSet;

                    /**
                     * <p>套餐规格规则状态。取值：locked（已锁定，用 SpecChargeMin／SpecChargeStep 选档）、legacy（未记录规则，沿用账号配置）、error（读取失败，不得回退账号配置）。</p><p>枚举值：</p><ul><li>locked： 已锁定，用 SpecChargeMin／SpecChargeStep 选档</li><li>legacy： 未记录规则，沿用账号配置</li><li>error： 读取失败，不得回退账号配置</li></ul>
                     */
                    std::string m_specRuleStatus;
                    bool m_specRuleStatusHasBeenSet;

                    /**
                     * <p>套餐购买时可锁定的最低规格，即该套餐可购买的最低积分额度。后续运营调整客户配置不影响本套餐。仅当 SpecRuleStatus 为 locked 时返回。</p><p>单位：积分</p>
                     */
                    int64_t m_specChargeMin;
                    bool m_specChargeMinHasBeenSet;

                    /**
                     * <p>套餐购买时刻锁定的递增步长，即相邻两个合法档位之间的积分差值。后续运营调整客户配置不影响本套餐。仅当 SpecRuleStatus 为 locked 时返回。</p><p>单位：积分</p>
                     */
                    int64_t m_specChargeStep;
                    bool m_specChargeStepHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANRESPONSE_H_
