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

#ifndef TENCENTCLOUD_VPC_V20170312_MODEL_CROSSBORDERCOMPLIANCE_H_
#define TENCENTCLOUD_VPC_V20170312_MODEL_CROSSBORDERCOMPLIANCE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vpc
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * 合规化审批单
                */
                class CrossBorderCompliance : public AbstractModel
                {
                public:
                    CrossBorderCompliance();
                    ~CrossBorderCompliance() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>服务商，可选值：<code>UNICOM</code>。</p>
                     * @return ServiceProvider <p>服务商，可选值：<code>UNICOM</code>。</p>
                     * 
                     */
                    std::string GetServiceProvider() const;

                    /**
                     * 设置<p>服务商，可选值：<code>UNICOM</code>。</p>
                     * @param _serviceProvider <p>服务商，可选值：<code>UNICOM</code>。</p>
                     * 
                     */
                    void SetServiceProvider(const std::string& _serviceProvider);

                    /**
                     * 判断参数 ServiceProvider 是否已赋值
                     * @return ServiceProvider 是否已赋值
                     * 
                     */
                    bool ServiceProviderHasBeenSet() const;

                    /**
                     * 获取<p>合规化审批单<code>ID</code>。</p>
                     * @return ComplianceId <p>合规化审批单<code>ID</code>。</p>
                     * 
                     */
                    uint64_t GetComplianceId() const;

                    /**
                     * 设置<p>合规化审批单<code>ID</code>。</p>
                     * @param _complianceId <p>合规化审批单<code>ID</code>。</p>
                     * 
                     */
                    void SetComplianceId(const uint64_t& _complianceId);

                    /**
                     * 判断参数 ComplianceId 是否已赋值
                     * @return ComplianceId 是否已赋值
                     * 
                     */
                    bool ComplianceIdHasBeenSet() const;

                    /**
                     * 获取<p>公司全称。</p>
                     * @return Company <p>公司全称。</p>
                     * 
                     */
                    std::string GetCompany() const;

                    /**
                     * 设置<p>公司全称。</p>
                     * @param _company <p>公司全称。</p>
                     * 
                     */
                    void SetCompany(const std::string& _company);

                    /**
                     * 判断参数 Company 是否已赋值
                     * @return Company 是否已赋值
                     * 
                     */
                    bool CompanyHasBeenSet() const;

                    /**
                     * 获取<p>统一社会信用代码。</p>
                     * @return UniformSocialCreditCode <p>统一社会信用代码。</p>
                     * 
                     */
                    std::string GetUniformSocialCreditCode() const;

                    /**
                     * 设置<p>统一社会信用代码。</p>
                     * @param _uniformSocialCreditCode <p>统一社会信用代码。</p>
                     * 
                     */
                    void SetUniformSocialCreditCode(const std::string& _uniformSocialCreditCode);

                    /**
                     * 判断参数 UniformSocialCreditCode 是否已赋值
                     * @return UniformSocialCreditCode 是否已赋值
                     * 
                     */
                    bool UniformSocialCreditCodeHasBeenSet() const;

                    /**
                     * 获取<p>法定代表人。</p>
                     * @return LegalPerson <p>法定代表人。</p>
                     * 
                     */
                    std::string GetLegalPerson() const;

                    /**
                     * 设置<p>法定代表人。</p>
                     * @param _legalPerson <p>法定代表人。</p>
                     * 
                     */
                    void SetLegalPerson(const std::string& _legalPerson);

                    /**
                     * 判断参数 LegalPerson 是否已赋值
                     * @return LegalPerson 是否已赋值
                     * 
                     */
                    bool LegalPersonHasBeenSet() const;

                    /**
                     * 获取<p>发证机关。</p>
                     * @return IssuingAuthority <p>发证机关。</p>
                     * 
                     */
                    std::string GetIssuingAuthority() const;

                    /**
                     * 设置<p>发证机关。</p>
                     * @param _issuingAuthority <p>发证机关。</p>
                     * 
                     */
                    void SetIssuingAuthority(const std::string& _issuingAuthority);

                    /**
                     * 判断参数 IssuingAuthority 是否已赋值
                     * @return IssuingAuthority 是否已赋值
                     * 
                     */
                    bool IssuingAuthorityHasBeenSet() const;

                    /**
                     * 获取<p>营业执照。</p>
                     * @return BusinessLicense <p>营业执照。</p>
                     * 
                     */
                    std::string GetBusinessLicense() const;

                    /**
                     * 设置<p>营业执照。</p>
                     * @param _businessLicense <p>营业执照。</p>
                     * 
                     */
                    void SetBusinessLicense(const std::string& _businessLicense);

                    /**
                     * 判断参数 BusinessLicense 是否已赋值
                     * @return BusinessLicense 是否已赋值
                     * 
                     */
                    bool BusinessLicenseHasBeenSet() const;

                    /**
                     * 获取<p>营业执照住所。</p>
                     * @return BusinessAddress <p>营业执照住所。</p>
                     * 
                     */
                    std::string GetBusinessAddress() const;

                    /**
                     * 设置<p>营业执照住所。</p>
                     * @param _businessAddress <p>营业执照住所。</p>
                     * 
                     */
                    void SetBusinessAddress(const std::string& _businessAddress);

                    /**
                     * 判断参数 BusinessAddress 是否已赋值
                     * @return BusinessAddress 是否已赋值
                     * 
                     */
                    bool BusinessAddressHasBeenSet() const;

                    /**
                     * 获取<p>邮编。</p>
                     * @return PostCode <p>邮编。</p>
                     * 
                     */
                    uint64_t GetPostCode() const;

                    /**
                     * 设置<p>邮编。</p>
                     * @param _postCode <p>邮编。</p>
                     * 
                     */
                    void SetPostCode(const uint64_t& _postCode);

                    /**
                     * 判断参数 PostCode 是否已赋值
                     * @return PostCode 是否已赋值
                     * 
                     */
                    bool PostCodeHasBeenSet() const;

                    /**
                     * 获取<p>经办人。</p>
                     * @return Manager <p>经办人。</p>
                     * 
                     */
                    std::string GetManager() const;

                    /**
                     * 设置<p>经办人。</p>
                     * @param _manager <p>经办人。</p>
                     * 
                     */
                    void SetManager(const std::string& _manager);

                    /**
                     * 判断参数 Manager 是否已赋值
                     * @return Manager 是否已赋值
                     * 
                     */
                    bool ManagerHasBeenSet() const;

                    /**
                     * 获取<p>经办人身份证号。</p>
                     * @return ManagerId <p>经办人身份证号。</p>
                     * 
                     */
                    std::string GetManagerId() const;

                    /**
                     * 设置<p>经办人身份证号。</p>
                     * @param _managerId <p>经办人身份证号。</p>
                     * 
                     */
                    void SetManagerId(const std::string& _managerId);

                    /**
                     * 判断参数 ManagerId 是否已赋值
                     * @return ManagerId 是否已赋值
                     * 
                     */
                    bool ManagerIdHasBeenSet() const;

                    /**
                     * 获取<p>经办人身份证。</p>
                     * @return ManagerIdCard <p>经办人身份证。</p>
                     * 
                     */
                    std::string GetManagerIdCard() const;

                    /**
                     * 设置<p>经办人身份证。</p>
                     * @param _managerIdCard <p>经办人身份证。</p>
                     * 
                     */
                    void SetManagerIdCard(const std::string& _managerIdCard);

                    /**
                     * 判断参数 ManagerIdCard 是否已赋值
                     * @return ManagerIdCard 是否已赋值
                     * 
                     */
                    bool ManagerIdCardHasBeenSet() const;

                    /**
                     * 获取<p>经办人身份证地址。</p>
                     * @return ManagerAddress <p>经办人身份证地址。</p>
                     * 
                     */
                    std::string GetManagerAddress() const;

                    /**
                     * 设置<p>经办人身份证地址。</p>
                     * @param _managerAddress <p>经办人身份证地址。</p>
                     * 
                     */
                    void SetManagerAddress(const std::string& _managerAddress);

                    /**
                     * 判断参数 ManagerAddress 是否已赋值
                     * @return ManagerAddress 是否已赋值
                     * 
                     */
                    bool ManagerAddressHasBeenSet() const;

                    /**
                     * 获取<p>经办人联系电话。</p>
                     * @return ManagerTelephone <p>经办人联系电话。</p>
                     * 
                     */
                    std::string GetManagerTelephone() const;

                    /**
                     * 设置<p>经办人联系电话。</p>
                     * @param _managerTelephone <p>经办人联系电话。</p>
                     * 
                     */
                    void SetManagerTelephone(const std::string& _managerTelephone);

                    /**
                     * 判断参数 ManagerTelephone 是否已赋值
                     * @return ManagerTelephone 是否已赋值
                     * 
                     */
                    bool ManagerTelephoneHasBeenSet() const;

                    /**
                     * 获取<p>电子邮箱。</p>
                     * @return Email <p>电子邮箱。</p>
                     * 
                     */
                    std::string GetEmail() const;

                    /**
                     * 设置<p>电子邮箱。</p>
                     * @param _email <p>电子邮箱。</p>
                     * 
                     */
                    void SetEmail(const std::string& _email);

                    /**
                     * 判断参数 Email 是否已赋值
                     * @return Email 是否已赋值
                     * 
                     */
                    bool EmailHasBeenSet() const;

                    /**
                     * 获取<p>服务受理单。</p>
                     * @return ServiceHandlingForm <p>服务受理单。</p>
                     * 
                     */
                    std::string GetServiceHandlingForm() const;

                    /**
                     * 设置<p>服务受理单。</p>
                     * @param _serviceHandlingForm <p>服务受理单。</p>
                     * 
                     */
                    void SetServiceHandlingForm(const std::string& _serviceHandlingForm);

                    /**
                     * 判断参数 ServiceHandlingForm 是否已赋值
                     * @return ServiceHandlingForm 是否已赋值
                     * 
                     */
                    bool ServiceHandlingFormHasBeenSet() const;

                    /**
                     * 获取<p>授权函。</p>
                     * @return AuthorizationLetter <p>授权函。</p>
                     * 
                     */
                    std::string GetAuthorizationLetter() const;

                    /**
                     * 设置<p>授权函。</p>
                     * @param _authorizationLetter <p>授权函。</p>
                     * 
                     */
                    void SetAuthorizationLetter(const std::string& _authorizationLetter);

                    /**
                     * 判断参数 AuthorizationLetter 是否已赋值
                     * @return AuthorizationLetter 是否已赋值
                     * 
                     */
                    bool AuthorizationLetterHasBeenSet() const;

                    /**
                     * 获取<p>信息安全承诺书。</p>
                     * @return SafetyCommitment <p>信息安全承诺书。</p>
                     * 
                     */
                    std::string GetSafetyCommitment() const;

                    /**
                     * 设置<p>信息安全承诺书。</p>
                     * @param _safetyCommitment <p>信息安全承诺书。</p>
                     * 
                     */
                    void SetSafetyCommitment(const std::string& _safetyCommitment);

                    /**
                     * 判断参数 SafetyCommitment 是否已赋值
                     * @return SafetyCommitment 是否已赋值
                     * 
                     */
                    bool SafetyCommitmentHasBeenSet() const;

                    /**
                     * 获取<p>服务开始时间。</p>
                     * @return ServiceStartDate <p>服务开始时间。</p>
                     * 
                     */
                    std::string GetServiceStartDate() const;

                    /**
                     * 设置<p>服务开始时间。</p>
                     * @param _serviceStartDate <p>服务开始时间。</p>
                     * 
                     */
                    void SetServiceStartDate(const std::string& _serviceStartDate);

                    /**
                     * 判断参数 ServiceStartDate 是否已赋值
                     * @return ServiceStartDate 是否已赋值
                     * 
                     */
                    bool ServiceStartDateHasBeenSet() const;

                    /**
                     * 获取<p>服务截止时间。</p>
                     * @return ServiceEndDate <p>服务截止时间。</p>
                     * 
                     */
                    std::string GetServiceEndDate() const;

                    /**
                     * 设置<p>服务截止时间。</p>
                     * @param _serviceEndDate <p>服务截止时间。</p>
                     * 
                     */
                    void SetServiceEndDate(const std::string& _serviceEndDate);

                    /**
                     * 判断参数 ServiceEndDate 是否已赋值
                     * @return ServiceEndDate 是否已赋值
                     * 
                     */
                    bool ServiceEndDateHasBeenSet() const;

                    /**
                     * 获取<p>状态。待审批：<code>PENDING</code>，已通过：<code>APPROVED</code>，已拒绝：<code>DENY</code>。</p>
                     * @return State <p>状态。待审批：<code>PENDING</code>，已通过：<code>APPROVED</code>，已拒绝：<code>DENY</code>。</p>
                     * 
                     */
                    std::string GetState() const;

                    /**
                     * 设置<p>状态。待审批：<code>PENDING</code>，已通过：<code>APPROVED</code>，已拒绝：<code>DENY</code>。</p>
                     * @param _state <p>状态。待审批：<code>PENDING</code>，已通过：<code>APPROVED</code>，已拒绝：<code>DENY</code>。</p>
                     * 
                     */
                    void SetState(const std::string& _state);

                    /**
                     * 判断参数 State 是否已赋值
                     * @return State 是否已赋值
                     * 
                     */
                    bool StateHasBeenSet() const;

                    /**
                     * 获取<p>审批单创建时间。</p>
                     * @return CreatedTime <p>审批单创建时间。</p>
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 设置<p>审批单创建时间。</p>
                     * @param _createdTime <p>审批单创建时间。</p>
                     * 
                     */
                    void SetCreatedTime(const std::string& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>法定代表人身份证号。</p>
                     * @return LegalPersonId <p>法定代表人身份证号。</p>
                     * 
                     */
                    std::string GetLegalPersonId() const;

                    /**
                     * 设置<p>法定代表人身份证号。</p>
                     * @param _legalPersonId <p>法定代表人身份证号。</p>
                     * 
                     */
                    void SetLegalPersonId(const std::string& _legalPersonId);

                    /**
                     * 判断参数 LegalPersonId 是否已赋值
                     * @return LegalPersonId 是否已赋值
                     * 
                     */
                    bool LegalPersonIdHasBeenSet() const;

                    /**
                     * 获取<p>法定代表人身份证。</p>
                     * @return LegalPersonIdCard <p>法定代表人身份证。</p>
                     * 
                     */
                    std::string GetLegalPersonIdCard() const;

                    /**
                     * 设置<p>法定代表人身份证。</p>
                     * @param _legalPersonIdCard <p>法定代表人身份证。</p>
                     * 
                     */
                    void SetLegalPersonIdCard(const std::string& _legalPersonIdCard);

                    /**
                     * 判断参数 LegalPersonIdCard 是否已赋值
                     * @return LegalPersonIdCard 是否已赋值
                     * 
                     */
                    bool LegalPersonIdCardHasBeenSet() const;

                    /**
                     * 获取<p>白名单开关是否开启</p>
                     * @return WhiteListFlag <p>白名单开关是否开启</p>
                     * 
                     */
                    bool GetWhiteListFlag() const;

                    /**
                     * 设置<p>白名单开关是否开启</p>
                     * @param _whiteListFlag <p>白名单开关是否开启</p>
                     * 
                     */
                    void SetWhiteListFlag(const bool& _whiteListFlag);

                    /**
                     * 判断参数 WhiteListFlag 是否已赋值
                     * @return WhiteListFlag 是否已赋值
                     * 
                     */
                    bool WhiteListFlagHasBeenSet() const;

                    /**
                     * 获取<p>账户类型</p><p>枚举值：</p><ul><li>DOMESTIC： 国内站</li><li>INTERNATIONAL： 国际站</li></ul>
                     * @return AccountType <p>账户类型</p><p>枚举值：</p><ul><li>DOMESTIC： 国内站</li><li>INTERNATIONAL： 国际站</li></ul>
                     * 
                     */
                    std::string GetAccountType() const;

                    /**
                     * 设置<p>账户类型</p><p>枚举值：</p><ul><li>DOMESTIC： 国内站</li><li>INTERNATIONAL： 国际站</li></ul>
                     * @param _accountType <p>账户类型</p><p>枚举值：</p><ul><li>DOMESTIC： 国内站</li><li>INTERNATIONAL： 国际站</li></ul>
                     * 
                     */
                    void SetAccountType(const std::string& _accountType);

                    /**
                     * 判断参数 AccountType 是否已赋值
                     * @return AccountType 是否已赋值
                     * 
                     */
                    bool AccountTypeHasBeenSet() const;

                private:

                    /**
                     * <p>服务商，可选值：<code>UNICOM</code>。</p>
                     */
                    std::string m_serviceProvider;
                    bool m_serviceProviderHasBeenSet;

                    /**
                     * <p>合规化审批单<code>ID</code>。</p>
                     */
                    uint64_t m_complianceId;
                    bool m_complianceIdHasBeenSet;

                    /**
                     * <p>公司全称。</p>
                     */
                    std::string m_company;
                    bool m_companyHasBeenSet;

                    /**
                     * <p>统一社会信用代码。</p>
                     */
                    std::string m_uniformSocialCreditCode;
                    bool m_uniformSocialCreditCodeHasBeenSet;

                    /**
                     * <p>法定代表人。</p>
                     */
                    std::string m_legalPerson;
                    bool m_legalPersonHasBeenSet;

                    /**
                     * <p>发证机关。</p>
                     */
                    std::string m_issuingAuthority;
                    bool m_issuingAuthorityHasBeenSet;

                    /**
                     * <p>营业执照。</p>
                     */
                    std::string m_businessLicense;
                    bool m_businessLicenseHasBeenSet;

                    /**
                     * <p>营业执照住所。</p>
                     */
                    std::string m_businessAddress;
                    bool m_businessAddressHasBeenSet;

                    /**
                     * <p>邮编。</p>
                     */
                    uint64_t m_postCode;
                    bool m_postCodeHasBeenSet;

                    /**
                     * <p>经办人。</p>
                     */
                    std::string m_manager;
                    bool m_managerHasBeenSet;

                    /**
                     * <p>经办人身份证号。</p>
                     */
                    std::string m_managerId;
                    bool m_managerIdHasBeenSet;

                    /**
                     * <p>经办人身份证。</p>
                     */
                    std::string m_managerIdCard;
                    bool m_managerIdCardHasBeenSet;

                    /**
                     * <p>经办人身份证地址。</p>
                     */
                    std::string m_managerAddress;
                    bool m_managerAddressHasBeenSet;

                    /**
                     * <p>经办人联系电话。</p>
                     */
                    std::string m_managerTelephone;
                    bool m_managerTelephoneHasBeenSet;

                    /**
                     * <p>电子邮箱。</p>
                     */
                    std::string m_email;
                    bool m_emailHasBeenSet;

                    /**
                     * <p>服务受理单。</p>
                     */
                    std::string m_serviceHandlingForm;
                    bool m_serviceHandlingFormHasBeenSet;

                    /**
                     * <p>授权函。</p>
                     */
                    std::string m_authorizationLetter;
                    bool m_authorizationLetterHasBeenSet;

                    /**
                     * <p>信息安全承诺书。</p>
                     */
                    std::string m_safetyCommitment;
                    bool m_safetyCommitmentHasBeenSet;

                    /**
                     * <p>服务开始时间。</p>
                     */
                    std::string m_serviceStartDate;
                    bool m_serviceStartDateHasBeenSet;

                    /**
                     * <p>服务截止时间。</p>
                     */
                    std::string m_serviceEndDate;
                    bool m_serviceEndDateHasBeenSet;

                    /**
                     * <p>状态。待审批：<code>PENDING</code>，已通过：<code>APPROVED</code>，已拒绝：<code>DENY</code>。</p>
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>审批单创建时间。</p>
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>法定代表人身份证号。</p>
                     */
                    std::string m_legalPersonId;
                    bool m_legalPersonIdHasBeenSet;

                    /**
                     * <p>法定代表人身份证。</p>
                     */
                    std::string m_legalPersonIdCard;
                    bool m_legalPersonIdCardHasBeenSet;

                    /**
                     * <p>白名单开关是否开启</p>
                     */
                    bool m_whiteListFlag;
                    bool m_whiteListFlagHasBeenSet;

                    /**
                     * <p>账户类型</p><p>枚举值：</p><ul><li>DOMESTIC： 国内站</li><li>INTERNATIONAL： 国际站</li></ul>
                     */
                    std::string m_accountType;
                    bool m_accountTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VPC_V20170312_MODEL_CROSSBORDERCOMPLIANCE_H_
