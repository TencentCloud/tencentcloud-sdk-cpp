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

#ifndef TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHAMINIRISKRESULTRESPONSE_H_
#define TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHAMINIRISKRESULTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/captcha/v20190722/model/OutputManageMarketingRiskValue.h>


namespace TencentCloud
{
    namespace Captcha
    {
        namespace V20190722
        {
            namespace Model
            {
                /**
                * DescribeCaptchaMiniRiskResult返回参数结构体
                */
                class DescribeCaptchaMiniRiskResultResponse : public AbstractModel
                {
                public:
                    DescribeCaptchaMiniRiskResultResponse();
                    ~DescribeCaptchaMiniRiskResultResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>1 ticket verification succeeded 票据验证成功<br>7 CaptchaAppId does not match 票据与验证码应用APPID不匹配<br>8 ticket expired 票据超时<br>10 ticket format error 票据格式不正确<br>15 ticket decryption failed 票据解密失败<br>16 CaptchaAppId wrong format 检查验证码应用APPID错误<br>21 ticket error 票据验证错误<br>25 bad visitor 策略拦截<br>26 system internal error 系统内部错误<br>100 param err 参数校验错误</p>
                     * @return CaptchaCode <p>1 ticket verification succeeded 票据验证成功<br>7 CaptchaAppId does not match 票据与验证码应用APPID不匹配<br>8 ticket expired 票据超时<br>10 ticket format error 票据格式不正确<br>15 ticket decryption failed 票据解密失败<br>16 CaptchaAppId wrong format 检查验证码应用APPID错误<br>21 ticket error 票据验证错误<br>25 bad visitor 策略拦截<br>26 system internal error 系统内部错误<br>100 param err 参数校验错误</p>
                     * 
                     */
                    int64_t GetCaptchaCode() const;

                    /**
                     * 判断参数 CaptchaCode 是否已赋值
                     * @return CaptchaCode 是否已赋值
                     * 
                     */
                    bool CaptchaCodeHasBeenSet() const;

                    /**
                     * 获取<p>状态描述及验证错误信息<br>注意：此字段可能返回 null，表示取不到有效值。</p>
                     * @return CaptchaMsg <p>状态描述及验证错误信息<br>注意：此字段可能返回 null，表示取不到有效值。</p>
                     * 
                     */
                    std::string GetCaptchaMsg() const;

                    /**
                     * 判断参数 CaptchaMsg 是否已赋值
                     * @return CaptchaMsg 是否已赋值
                     * 
                     */
                    bool CaptchaMsgHasBeenSet() const;

                    /**
                     * 获取<p>拦截策略返回信息<br>注意：此字段可能返回 null，表示取不到有效值。</p>
                     * @return ManageMarketingRiskValue <p>拦截策略返回信息<br>注意：此字段可能返回 null，表示取不到有效值。</p>
                     * 
                     */
                    OutputManageMarketingRiskValue GetManageMarketingRiskValue() const;

                    /**
                     * 判断参数 ManageMarketingRiskValue 是否已赋值
                     * @return ManageMarketingRiskValue 是否已赋值
                     * 
                     */
                    bool ManageMarketingRiskValueHasBeenSet() const;

                private:

                    /**
                     * <p>1 ticket verification succeeded 票据验证成功<br>7 CaptchaAppId does not match 票据与验证码应用APPID不匹配<br>8 ticket expired 票据超时<br>10 ticket format error 票据格式不正确<br>15 ticket decryption failed 票据解密失败<br>16 CaptchaAppId wrong format 检查验证码应用APPID错误<br>21 ticket error 票据验证错误<br>25 bad visitor 策略拦截<br>26 system internal error 系统内部错误<br>100 param err 参数校验错误</p>
                     */
                    int64_t m_captchaCode;
                    bool m_captchaCodeHasBeenSet;

                    /**
                     * <p>状态描述及验证错误信息<br>注意：此字段可能返回 null，表示取不到有效值。</p>
                     */
                    std::string m_captchaMsg;
                    bool m_captchaMsgHasBeenSet;

                    /**
                     * <p>拦截策略返回信息<br>注意：此字段可能返回 null，表示取不到有效值。</p>
                     */
                    OutputManageMarketingRiskValue m_manageMarketingRiskValue;
                    bool m_manageMarketingRiskValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHAMINIRISKRESULTRESPONSE_H_
