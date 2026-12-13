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

#ifndef TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHARCERESULTRESPONSE_H_
#define TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHARCERESULTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/captcha/v20190722/model/RceResult.h>


namespace TencentCloud
{
    namespace Captcha
    {
        namespace V20190722
        {
            namespace Model
            {
                /**
                * DescribeCaptchaRceResult返回参数结构体
                */
                class DescribeCaptchaRceResultResponse : public AbstractModel
                {
                public:
                    DescribeCaptchaRceResultResponse();
                    ~DescribeCaptchaRceResultResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>状态码</p><p>枚举值：</p><ul><li>1： OK 验证通过</li><li>7： captcha no match 传入的Randstr不合法，请检查Randstr是否与前端返回的Randstr一致</li><li>8： ticket expired 传入的Ticket已过期（Ticket有效期5分钟），请重新生成Ticket、Randstr进行校验</li><li>9： ticket reused 传入的Ticket被重复使用，请重新生成Ticket、Randstr进行校验</li><li>15： decrypt fail 传入的Ticket不合法，请检查Ticket是否与前端返回的Ticket一致</li><li>16： appid-ticket mismatch 传入的CaptchaAppId错误，请检查CaptchaAppId是否与前端传入的CaptchaAppId一致，并且保证CaptchaAppId是从验证码控制台【验证管理】-&gt;【基础配置】中获取</li><li>21： diff 票据校验异常，可能的原因是（1）若Ticket包含trerror前缀，一般是由于用户网络较差，导致前端自动容灾，而生成了容灾票据，业务侧可根据需要进行跳过或二次处理。（2）若Ticket不包含trerror前缀，则是由于验证码风控系统发现请求有安全风险，业务侧可根据需要进行拦截。</li><li>100： appid-secretkey-ticket mismatch 参数校验错误，（1）请检查CaptchaAppId与AppSecretKey是否正确，CaptchaAppId、AppSecretKey需要在验证码控制台【验证管理】&gt;【基础配置】中获取（2）请检查传入的Ticket是否由传入的CaptchaAppId生成</li></ul>
                     * @return CaptchaCode <p>状态码</p><p>枚举值：</p><ul><li>1： OK 验证通过</li><li>7： captcha no match 传入的Randstr不合法，请检查Randstr是否与前端返回的Randstr一致</li><li>8： ticket expired 传入的Ticket已过期（Ticket有效期5分钟），请重新生成Ticket、Randstr进行校验</li><li>9： ticket reused 传入的Ticket被重复使用，请重新生成Ticket、Randstr进行校验</li><li>15： decrypt fail 传入的Ticket不合法，请检查Ticket是否与前端返回的Ticket一致</li><li>16： appid-ticket mismatch 传入的CaptchaAppId错误，请检查CaptchaAppId是否与前端传入的CaptchaAppId一致，并且保证CaptchaAppId是从验证码控制台【验证管理】-&gt;【基础配置】中获取</li><li>21： diff 票据校验异常，可能的原因是（1）若Ticket包含trerror前缀，一般是由于用户网络较差，导致前端自动容灾，而生成了容灾票据，业务侧可根据需要进行跳过或二次处理。（2）若Ticket不包含trerror前缀，则是由于验证码风控系统发现请求有安全风险，业务侧可根据需要进行拦截。</li><li>100： appid-secretkey-ticket mismatch 参数校验错误，（1）请检查CaptchaAppId与AppSecretKey是否正确，CaptchaAppId、AppSecretKey需要在验证码控制台【验证管理】&gt;【基础配置】中获取（2）请检查传入的Ticket是否由传入的CaptchaAppId生成</li></ul>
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
                     * 获取<p>状态描述及验证错误信息</p>
                     * @return CaptchaMsg <p>状态描述及验证错误信息</p>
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
                     * 获取<p>无感验证模式下，该参数返回验证结果：<br>EvilLevel=0 请求无恶意<br>EvilLevel=100 请求有恶意</p>
                     * @return EvilLevel <p>无感验证模式下，该参数返回验证结果：<br>EvilLevel=0 请求无恶意<br>EvilLevel=100 请求有恶意</p>
                     * 
                     */
                    int64_t GetEvilLevel() const;

                    /**
                     * 判断参数 EvilLevel 是否已赋值
                     * @return EvilLevel 是否已赋值
                     * 
                     */
                    bool EvilLevelHasBeenSet() const;

                    /**
                     * 获取<p>前端获取验证码时间，时间戳格式</p>
                     * @return GetCaptchaTime <p>前端获取验证码时间，时间戳格式</p>
                     * 
                     */
                    int64_t GetGetCaptchaTime() const;

                    /**
                     * 判断参数 GetCaptchaTime 是否已赋值
                     * @return GetCaptchaTime 是否已赋值
                     * 
                     */
                    bool GetCaptchaTimeHasBeenSet() const;

                    /**
                     * 获取<p>拦截类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvilBitmap <p>拦截类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetEvilBitmap() const;

                    /**
                     * 判断参数 EvilBitmap 是否已赋值
                     * @return EvilBitmap 是否已赋值
                     * 
                     */
                    bool EvilBitmapHasBeenSet() const;

                    /**
                     * 获取<p>提交验证码时间</p>
                     * @return SubmitCaptchaTime <p>提交验证码时间</p>
                     * 
                     */
                    int64_t GetSubmitCaptchaTime() const;

                    /**
                     * 判断参数 SubmitCaptchaTime 是否已赋值
                     * @return SubmitCaptchaTime 是否已赋值
                     * 
                     */
                    bool SubmitCaptchaTimeHasBeenSet() const;

                    /**
                     * 获取<p>rce检测结果</p>
                     * @return RceResult <p>rce检测结果</p>
                     * 
                     */
                    RceResult GetRceResult() const;

                    /**
                     * 判断参数 RceResult 是否已赋值
                     * @return RceResult 是否已赋值
                     * 
                     */
                    bool RceResultHasBeenSet() const;

                    /**
                     * 获取<p>设备风险大类</p>
                     * @return DeviceRiskCategory <p>设备风险大类</p>
                     * 
                     */
                    std::string GetDeviceRiskCategory() const;

                    /**
                     * 判断参数 DeviceRiskCategory 是否已赋值
                     * @return DeviceRiskCategory 是否已赋值
                     * 
                     */
                    bool DeviceRiskCategoryHasBeenSet() const;

                private:

                    /**
                     * <p>状态码</p><p>枚举值：</p><ul><li>1： OK 验证通过</li><li>7： captcha no match 传入的Randstr不合法，请检查Randstr是否与前端返回的Randstr一致</li><li>8： ticket expired 传入的Ticket已过期（Ticket有效期5分钟），请重新生成Ticket、Randstr进行校验</li><li>9： ticket reused 传入的Ticket被重复使用，请重新生成Ticket、Randstr进行校验</li><li>15： decrypt fail 传入的Ticket不合法，请检查Ticket是否与前端返回的Ticket一致</li><li>16： appid-ticket mismatch 传入的CaptchaAppId错误，请检查CaptchaAppId是否与前端传入的CaptchaAppId一致，并且保证CaptchaAppId是从验证码控制台【验证管理】-&gt;【基础配置】中获取</li><li>21： diff 票据校验异常，可能的原因是（1）若Ticket包含trerror前缀，一般是由于用户网络较差，导致前端自动容灾，而生成了容灾票据，业务侧可根据需要进行跳过或二次处理。（2）若Ticket不包含trerror前缀，则是由于验证码风控系统发现请求有安全风险，业务侧可根据需要进行拦截。</li><li>100： appid-secretkey-ticket mismatch 参数校验错误，（1）请检查CaptchaAppId与AppSecretKey是否正确，CaptchaAppId、AppSecretKey需要在验证码控制台【验证管理】&gt;【基础配置】中获取（2）请检查传入的Ticket是否由传入的CaptchaAppId生成</li></ul>
                     */
                    int64_t m_captchaCode;
                    bool m_captchaCodeHasBeenSet;

                    /**
                     * <p>状态描述及验证错误信息</p>
                     */
                    std::string m_captchaMsg;
                    bool m_captchaMsgHasBeenSet;

                    /**
                     * <p>无感验证模式下，该参数返回验证结果：<br>EvilLevel=0 请求无恶意<br>EvilLevel=100 请求有恶意</p>
                     */
                    int64_t m_evilLevel;
                    bool m_evilLevelHasBeenSet;

                    /**
                     * <p>前端获取验证码时间，时间戳格式</p>
                     */
                    int64_t m_getCaptchaTime;
                    bool m_getCaptchaTimeHasBeenSet;

                    /**
                     * <p>拦截类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_evilBitmap;
                    bool m_evilBitmapHasBeenSet;

                    /**
                     * <p>提交验证码时间</p>
                     */
                    int64_t m_submitCaptchaTime;
                    bool m_submitCaptchaTimeHasBeenSet;

                    /**
                     * <p>rce检测结果</p>
                     */
                    RceResult m_rceResult;
                    bool m_rceResultHasBeenSet;

                    /**
                     * <p>设备风险大类</p>
                     */
                    std::string m_deviceRiskCategory;
                    bool m_deviceRiskCategoryHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHARCERESULTRESPONSE_H_
