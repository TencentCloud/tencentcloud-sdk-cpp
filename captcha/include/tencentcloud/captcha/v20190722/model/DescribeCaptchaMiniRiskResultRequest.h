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

#ifndef TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHAMINIRISKRESULTREQUEST_H_
#define TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHAMINIRISKRESULTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Captcha
    {
        namespace V20190722
        {
            namespace Model
            {
                /**
                * DescribeCaptchaMiniRiskResult请求参数结构体
                */
                class DescribeCaptchaMiniRiskResultRequest : public AbstractModel
                {
                public:
                    DescribeCaptchaMiniRiskResultRequest();
                    ~DescribeCaptchaMiniRiskResultRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>固定填值：9（滑块验证码）</p>
                     * @return CaptchaType <p>固定填值：9（滑块验证码）</p>
                     * 
                     */
                    uint64_t GetCaptchaType() const;

                    /**
                     * 设置<p>固定填值：9（滑块验证码）</p>
                     * @param _captchaType <p>固定填值：9（滑块验证码）</p>
                     * 
                     */
                    void SetCaptchaType(const uint64_t& _captchaType);

                    /**
                     * 判断参数 CaptchaType 是否已赋值
                     * @return CaptchaType 是否已赋值
                     * 
                     */
                    bool CaptchaTypeHasBeenSet() const;

                    /**
                     * 获取<p>验证码返回给用户的票据</p>
                     * @return Ticket <p>验证码返回给用户的票据</p>
                     * 
                     */
                    std::string GetTicket() const;

                    /**
                     * 设置<p>验证码返回给用户的票据</p>
                     * @param _ticket <p>验证码返回给用户的票据</p>
                     * 
                     */
                    void SetTicket(const std::string& _ticket);

                    /**
                     * 判断参数 Ticket 是否已赋值
                     * @return Ticket 是否已赋值
                     * 
                     */
                    bool TicketHasBeenSet() const;

                    /**
                     * 获取<p>业务侧获取到的验证码使用者的外网IP</p>
                     * @return UserIp <p>业务侧获取到的验证码使用者的外网IP</p>
                     * 
                     */
                    std::string GetUserIp() const;

                    /**
                     * 设置<p>业务侧获取到的验证码使用者的外网IP</p>
                     * @param _userIp <p>业务侧获取到的验证码使用者的外网IP</p>
                     * 
                     */
                    void SetUserIp(const std::string& _userIp);

                    /**
                     * 判断参数 UserIp 是否已赋值
                     * @return UserIp 是否已赋值
                     * 
                     */
                    bool UserIpHasBeenSet() const;

                    /**
                     * 获取<p>验证码应用APPID</p>
                     * @return CaptchaAppId <p>验证码应用APPID</p>
                     * 
                     */
                    uint64_t GetCaptchaAppId() const;

                    /**
                     * 设置<p>验证码应用APPID</p>
                     * @param _captchaAppId <p>验证码应用APPID</p>
                     * 
                     */
                    void SetCaptchaAppId(const uint64_t& _captchaAppId);

                    /**
                     * 判断参数 CaptchaAppId 是否已赋值
                     * @return CaptchaAppId 是否已赋值
                     * 
                     */
                    bool CaptchaAppIdHasBeenSet() const;

                    /**
                     * 获取<p>用于服务器端校验验证码票据的验证密钥，请妥善保密，请勿泄露给第三方</p>
                     * @return AppSecretKey <p>用于服务器端校验验证码票据的验证密钥，请妥善保密，请勿泄露给第三方</p>
                     * 
                     */
                    std::string GetAppSecretKey() const;

                    /**
                     * 设置<p>用于服务器端校验验证码票据的验证密钥，请妥善保密，请勿泄露给第三方</p>
                     * @param _appSecretKey <p>用于服务器端校验验证码票据的验证密钥，请妥善保密，请勿泄露给第三方</p>
                     * 
                     */
                    void SetAppSecretKey(const std::string& _appSecretKey);

                    /**
                     * 判断参数 AppSecretKey 是否已赋值
                     * @return AppSecretKey 是否已赋值
                     * 
                     */
                    bool AppSecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>业务 ID，网站或应用在多个业务中使用此服务，通过此 ID 区分统计数据</p>
                     * @return BusinessId <p>业务 ID，网站或应用在多个业务中使用此服务，通过此 ID 区分统计数据</p>
                     * 
                     */
                    uint64_t GetBusinessId() const;

                    /**
                     * 设置<p>业务 ID，网站或应用在多个业务中使用此服务，通过此 ID 区分统计数据</p>
                     * @param _businessId <p>业务 ID，网站或应用在多个业务中使用此服务，通过此 ID 区分统计数据</p>
                     * 
                     */
                    void SetBusinessId(const uint64_t& _businessId);

                    /**
                     * 判断参数 BusinessId 是否已赋值
                     * @return BusinessId 是否已赋值
                     * 
                     */
                    bool BusinessIdHasBeenSet() const;

                    /**
                     * 获取<p>场景 ID，网站或应用的业务下有多个场景使用此服务，通过此 ID 区分统计数据</p>
                     * @return SceneId <p>场景 ID，网站或应用的业务下有多个场景使用此服务，通过此 ID 区分统计数据</p>
                     * 
                     */
                    uint64_t GetSceneId() const;

                    /**
                     * 设置<p>场景 ID，网站或应用的业务下有多个场景使用此服务，通过此 ID 区分统计数据</p>
                     * @param _sceneId <p>场景 ID，网站或应用的业务下有多个场景使用此服务，通过此 ID 区分统计数据</p>
                     * 
                     */
                    void SetSceneId(const uint64_t& _sceneId);

                    /**
                     * 判断参数 SceneId 是否已赋值
                     * @return SceneId 是否已赋值
                     * 
                     */
                    bool SceneIdHasBeenSet() const;

                    /**
                     * 获取<p>mac 地址或设备唯一标识</p>
                     * @return MacAddress <p>mac 地址或设备唯一标识</p>
                     * 
                     */
                    std::string GetMacAddress() const;

                    /**
                     * 设置<p>mac 地址或设备唯一标识</p>
                     * @param _macAddress <p>mac 地址或设备唯一标识</p>
                     * 
                     */
                    void SetMacAddress(const std::string& _macAddress);

                    /**
                     * 判断参数 MacAddress 是否已赋值
                     * @return MacAddress 是否已赋值
                     * 
                     */
                    bool MacAddressHasBeenSet() const;

                    /**
                     * 获取<p>手机设备号</p>
                     * @return Imei <p>手机设备号</p>
                     * 
                     */
                    std::string GetImei() const;

                    /**
                     * 设置<p>手机设备号</p>
                     * @param _imei <p>手机设备号</p>
                     * 
                     */
                    void SetImei(const std::string& _imei);

                    /**
                     * 判断参数 Imei 是否已赋值
                     * @return Imei 是否已赋值
                     * 
                     */
                    bool ImeiHasBeenSet() const;

                    /**
                     * 获取<p>验证场景：1 活动防刷场景，2 登录保护场景，3 注册保护场景。根据需求选择场景参数。</p>
                     * @return SceneCode <p>验证场景：1 活动防刷场景，2 登录保护场景，3 注册保护场景。根据需求选择场景参数。</p>
                     * 
                     */
                    int64_t GetSceneCode() const;

                    /**
                     * 设置<p>验证场景：1 活动防刷场景，2 登录保护场景，3 注册保护场景。根据需求选择场景参数。</p>
                     * @param _sceneCode <p>验证场景：1 活动防刷场景，2 登录保护场景，3 注册保护场景。根据需求选择场景参数。</p>
                     * 
                     */
                    void SetSceneCode(const int64_t& _sceneCode);

                    /**
                     * 判断参数 SceneCode 是否已赋值
                     * @return SceneCode 是否已赋值
                     * 
                     */
                    bool SceneCodeHasBeenSet() const;

                    /**
                     * 获取<p>用户操作来源的微信开放账号</p>
                     * @return WeChatOpenId <p>用户操作来源的微信开放账号</p>
                     * 
                     */
                    std::string GetWeChatOpenId() const;

                    /**
                     * 设置<p>用户操作来源的微信开放账号</p>
                     * @param _weChatOpenId <p>用户操作来源的微信开放账号</p>
                     * 
                     */
                    void SetWeChatOpenId(const std::string& _weChatOpenId);

                    /**
                     * 判断参数 WeChatOpenId 是否已赋值
                     * @return WeChatOpenId 是否已赋值
                     * 
                     */
                    bool WeChatOpenIdHasBeenSet() const;

                private:

                    /**
                     * <p>固定填值：9（滑块验证码）</p>
                     */
                    uint64_t m_captchaType;
                    bool m_captchaTypeHasBeenSet;

                    /**
                     * <p>验证码返回给用户的票据</p>
                     */
                    std::string m_ticket;
                    bool m_ticketHasBeenSet;

                    /**
                     * <p>业务侧获取到的验证码使用者的外网IP</p>
                     */
                    std::string m_userIp;
                    bool m_userIpHasBeenSet;

                    /**
                     * <p>验证码应用APPID</p>
                     */
                    uint64_t m_captchaAppId;
                    bool m_captchaAppIdHasBeenSet;

                    /**
                     * <p>用于服务器端校验验证码票据的验证密钥，请妥善保密，请勿泄露给第三方</p>
                     */
                    std::string m_appSecretKey;
                    bool m_appSecretKeyHasBeenSet;

                    /**
                     * <p>业务 ID，网站或应用在多个业务中使用此服务，通过此 ID 区分统计数据</p>
                     */
                    uint64_t m_businessId;
                    bool m_businessIdHasBeenSet;

                    /**
                     * <p>场景 ID，网站或应用的业务下有多个场景使用此服务，通过此 ID 区分统计数据</p>
                     */
                    uint64_t m_sceneId;
                    bool m_sceneIdHasBeenSet;

                    /**
                     * <p>mac 地址或设备唯一标识</p>
                     */
                    std::string m_macAddress;
                    bool m_macAddressHasBeenSet;

                    /**
                     * <p>手机设备号</p>
                     */
                    std::string m_imei;
                    bool m_imeiHasBeenSet;

                    /**
                     * <p>验证场景：1 活动防刷场景，2 登录保护场景，3 注册保护场景。根据需求选择场景参数。</p>
                     */
                    int64_t m_sceneCode;
                    bool m_sceneCodeHasBeenSet;

                    /**
                     * <p>用户操作来源的微信开放账号</p>
                     */
                    std::string m_weChatOpenId;
                    bool m_weChatOpenIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CAPTCHA_V20190722_MODEL_DESCRIBECAPTCHAMINIRISKRESULTREQUEST_H_
