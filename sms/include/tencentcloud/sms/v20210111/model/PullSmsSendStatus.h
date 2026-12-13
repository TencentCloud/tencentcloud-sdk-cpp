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

#ifndef TENCENTCLOUD_SMS_V20210111_MODEL_PULLSMSSENDSTATUS_H_
#define TENCENTCLOUD_SMS_V20210111_MODEL_PULLSMSSENDSTATUS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Sms
    {
        namespace V20210111
        {
            namespace Model
            {
                /**
                * 短信的下发状态详细信息
                */
                class PullSmsSendStatus : public AbstractModel
                {
                public:
                    PullSmsSendStatus();
                    ~PullSmsSendStatus() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>用户实际接收到短信的时间，UNIX 时间戳（单位：秒）。</p>
                     * @return UserReceiveTime <p>用户实际接收到短信的时间，UNIX 时间戳（单位：秒）。</p>
                     * 
                     */
                    uint64_t GetUserReceiveTime() const;

                    /**
                     * 设置<p>用户实际接收到短信的时间，UNIX 时间戳（单位：秒）。</p>
                     * @param _userReceiveTime <p>用户实际接收到短信的时间，UNIX 时间戳（单位：秒）。</p>
                     * 
                     */
                    void SetUserReceiveTime(const uint64_t& _userReceiveTime);

                    /**
                     * 判断参数 UserReceiveTime 是否已赋值
                     * @return UserReceiveTime 是否已赋值
                     * 
                     */
                    bool UserReceiveTimeHasBeenSet() const;

                    /**
                     * 获取<p>国家（或地区）码。</p>
                     * @return CountryCode <p>国家（或地区）码。</p>
                     * 
                     */
                    std::string GetCountryCode() const;

                    /**
                     * 设置<p>国家（或地区）码。</p>
                     * @param _countryCode <p>国家（或地区）码。</p>
                     * 
                     */
                    void SetCountryCode(const std::string& _countryCode);

                    /**
                     * 判断参数 CountryCode 是否已赋值
                     * @return CountryCode 是否已赋值
                     * 
                     */
                    bool CountryCodeHasBeenSet() const;

                    /**
                     * 获取<p>用户号码，普通格式，示例如：18501234444。</p>
                     * @return SubscriberNumber <p>用户号码，普通格式，示例如：18501234444。</p>
                     * 
                     */
                    std::string GetSubscriberNumber() const;

                    /**
                     * 设置<p>用户号码，普通格式，示例如：18501234444。</p>
                     * @param _subscriberNumber <p>用户号码，普通格式，示例如：18501234444。</p>
                     * 
                     */
                    void SetSubscriberNumber(const std::string& _subscriberNumber);

                    /**
                     * 判断参数 SubscriberNumber 是否已赋值
                     * @return SubscriberNumber 是否已赋值
                     * 
                     */
                    bool SubscriberNumberHasBeenSet() const;

                    /**
                     * 获取<p>手机号码，E.164标准，+[国家或地区码][手机号] ，示例如：+8618501234444， 其中前面有一个+号 ，86为国家码，18501234444为手机号。</p>
                     * @return PhoneNumber <p>手机号码，E.164标准，+[国家或地区码][手机号] ，示例如：+8618501234444， 其中前面有一个+号 ，86为国家码，18501234444为手机号。</p>
                     * 
                     */
                    std::string GetPhoneNumber() const;

                    /**
                     * 设置<p>手机号码，E.164标准，+[国家或地区码][手机号] ，示例如：+8618501234444， 其中前面有一个+号 ，86为国家码，18501234444为手机号。</p>
                     * @param _phoneNumber <p>手机号码，E.164标准，+[国家或地区码][手机号] ，示例如：+8618501234444， 其中前面有一个+号 ，86为国家码，18501234444为手机号。</p>
                     * 
                     */
                    void SetPhoneNumber(const std::string& _phoneNumber);

                    /**
                     * 判断参数 PhoneNumber 是否已赋值
                     * @return PhoneNumber 是否已赋值
                     * 
                     */
                    bool PhoneNumberHasBeenSet() const;

                    /**
                     * 获取<p>本次发送标识 ID。</p>
                     * @return SerialNo <p>本次发送标识 ID。</p>
                     * 
                     */
                    std::string GetSerialNo() const;

                    /**
                     * 设置<p>本次发送标识 ID。</p>
                     * @param _serialNo <p>本次发送标识 ID。</p>
                     * 
                     */
                    void SetSerialNo(const std::string& _serialNo);

                    /**
                     * 判断参数 SerialNo 是否已赋值
                     * @return SerialNo 是否已赋值
                     * 
                     */
                    bool SerialNoHasBeenSet() const;

                    /**
                     * 获取<p>实际是否收到的短信接收状态，SUCCESS（下发成功）、FAIL（下发失败）。<br>注：仅当运营商有返回短信接收状态时回包中才会有状态数据。</p>
                     * @return ReportStatus <p>实际是否收到的短信接收状态，SUCCESS（下发成功）、FAIL（下发失败）。<br>注：仅当运营商有返回短信接收状态时回包中才会有状态数据。</p>
                     * 
                     */
                    std::string GetReportStatus() const;

                    /**
                     * 设置<p>实际是否收到的短信接收状态，SUCCESS（下发成功）、FAIL（下发失败）。<br>注：仅当运营商有返回短信接收状态时回包中才会有状态数据。</p>
                     * @param _reportStatus <p>实际是否收到的短信接收状态，SUCCESS（下发成功）、FAIL（下发失败）。<br>注：仅当运营商有返回短信接收状态时回包中才会有状态数据。</p>
                     * 
                     */
                    void SetReportStatus(const std::string& _reportStatus);

                    /**
                     * 判断参数 ReportStatus 是否已赋值
                     * @return ReportStatus 是否已赋值
                     * 
                     */
                    bool ReportStatusHasBeenSet() const;

                    /**
                     * 获取<p>用户接收短信状态描述。</p>
                     * @return Description <p>用户接收短信状态描述。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>用户接收短信状态描述。</p>
                     * @param _description <p>用户接收短信状态描述。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>用户的 session 内容。与请求中的 SessionContext 一致，默认为空，如需开通请联系 <a href="https://cloud.tencent.com/document/product/382/3773#.E6.8A.80.E6.9C.AF.E4.BA.A4.E6.B5.81">腾讯云短信小助手</a> 评估。</p>
                     * @return SessionContext <p>用户的 session 内容。与请求中的 SessionContext 一致，默认为空，如需开通请联系 <a href="https://cloud.tencent.com/document/product/382/3773#.E6.8A.80.E6.9C.AF.E4.BA.A4.E6.B5.81">腾讯云短信小助手</a> 评估。</p>
                     * 
                     */
                    std::string GetSessionContext() const;

                    /**
                     * 设置<p>用户的 session 内容。与请求中的 SessionContext 一致，默认为空，如需开通请联系 <a href="https://cloud.tencent.com/document/product/382/3773#.E6.8A.80.E6.9C.AF.E4.BA.A4.E6.B5.81">腾讯云短信小助手</a> 评估。</p>
                     * @param _sessionContext <p>用户的 session 内容。与请求中的 SessionContext 一致，默认为空，如需开通请联系 <a href="https://cloud.tencent.com/document/product/382/3773#.E6.8A.80.E6.9C.AF.E4.BA.A4.E6.B5.81">腾讯云短信小助手</a> 评估。</p>
                     * 
                     */
                    void SetSessionContext(const std::string& _sessionContext);

                    /**
                     * 判断参数 SessionContext 是否已赋值
                     * @return SessionContext 是否已赋值
                     * 
                     */
                    bool SessionContextHasBeenSet() const;

                    /**
                     * 获取<p>子错误码，描述失败具体原因 参数格式：515</p>
                     * @return SubError <p>子错误码，描述失败具体原因 参数格式：515</p>
                     * 
                     */
                    std::string GetSubError() const;

                    /**
                     * 设置<p>子错误码，描述失败具体原因 参数格式：515</p>
                     * @param _subError <p>子错误码，描述失败具体原因 参数格式：515</p>
                     * 
                     */
                    void SetSubError(const std::string& _subError);

                    /**
                     * 判断参数 SubError 是否已赋值
                     * @return SubError 是否已赋值
                     * 
                     */
                    bool SubErrorHasBeenSet() const;

                    /**
                     * 获取<p>子错误码对应的失败原因描述</p>
                     * @return SubErrorDesc <p>子错误码对应的失败原因描述</p>
                     * 
                     */
                    std::string GetSubErrorDesc() const;

                    /**
                     * 设置<p>子错误码对应的失败原因描述</p>
                     * @param _subErrorDesc <p>子错误码对应的失败原因描述</p>
                     * 
                     */
                    void SetSubErrorDesc(const std::string& _subErrorDesc);

                    /**
                     * 判断参数 SubErrorDesc 是否已赋值
                     * @return SubErrorDesc 是否已赋值
                     * 
                     */
                    bool SubErrorDescHasBeenSet() const;

                private:

                    /**
                     * <p>用户实际接收到短信的时间，UNIX 时间戳（单位：秒）。</p>
                     */
                    uint64_t m_userReceiveTime;
                    bool m_userReceiveTimeHasBeenSet;

                    /**
                     * <p>国家（或地区）码。</p>
                     */
                    std::string m_countryCode;
                    bool m_countryCodeHasBeenSet;

                    /**
                     * <p>用户号码，普通格式，示例如：18501234444。</p>
                     */
                    std::string m_subscriberNumber;
                    bool m_subscriberNumberHasBeenSet;

                    /**
                     * <p>手机号码，E.164标准，+[国家或地区码][手机号] ，示例如：+8618501234444， 其中前面有一个+号 ，86为国家码，18501234444为手机号。</p>
                     */
                    std::string m_phoneNumber;
                    bool m_phoneNumberHasBeenSet;

                    /**
                     * <p>本次发送标识 ID。</p>
                     */
                    std::string m_serialNo;
                    bool m_serialNoHasBeenSet;

                    /**
                     * <p>实际是否收到的短信接收状态，SUCCESS（下发成功）、FAIL（下发失败）。<br>注：仅当运营商有返回短信接收状态时回包中才会有状态数据。</p>
                     */
                    std::string m_reportStatus;
                    bool m_reportStatusHasBeenSet;

                    /**
                     * <p>用户接收短信状态描述。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>用户的 session 内容。与请求中的 SessionContext 一致，默认为空，如需开通请联系 <a href="https://cloud.tencent.com/document/product/382/3773#.E6.8A.80.E6.9C.AF.E4.BA.A4.E6.B5.81">腾讯云短信小助手</a> 评估。</p>
                     */
                    std::string m_sessionContext;
                    bool m_sessionContextHasBeenSet;

                    /**
                     * <p>子错误码，描述失败具体原因 参数格式：515</p>
                     */
                    std::string m_subError;
                    bool m_subErrorHasBeenSet;

                    /**
                     * <p>子错误码对应的失败原因描述</p>
                     */
                    std::string m_subErrorDesc;
                    bool m_subErrorDescHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SMS_V20210111_MODEL_PULLSMSSENDSTATUS_H_
