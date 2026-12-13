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

#ifndef TENCENTCLOUD_CAPTCHA_V20190722_MODEL_UPDATECAPTCHAAPPIDINFOREQUEST_H_
#define TENCENTCLOUD_CAPTCHA_V20190722_MODEL_UPDATECAPTCHAAPPIDINFOREQUEST_H_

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
                * UpdateCaptchaAppIdInfo请求参数结构体
                */
                class UpdateCaptchaAppIdInfoRequest : public AbstractModel
                {
                public:
                    UpdateCaptchaAppIdInfoRequest();
                    ~UpdateCaptchaAppIdInfoRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>验证码应用ID</p>
                     * @return CaptchaAppId <p>验证码应用ID</p>
                     * 
                     */
                    int64_t GetCaptchaAppId() const;

                    /**
                     * 设置<p>验证码应用ID</p>
                     * @param _captchaAppId <p>验证码应用ID</p>
                     * 
                     */
                    void SetCaptchaAppId(const int64_t& _captchaAppId);

                    /**
                     * 判断参数 CaptchaAppId 是否已赋值
                     * @return CaptchaAppId 是否已赋值
                     * 
                     */
                    bool CaptchaAppIdHasBeenSet() const;

                    /**
                     * 获取<p>应用名</p>
                     * @return AppName <p>应用名</p>
                     * 
                     */
                    std::string GetAppName() const;

                    /**
                     * 设置<p>应用名</p>
                     * @param _appName <p>应用名</p>
                     * 
                     */
                    void SetAppName(const std::string& _appName);

                    /**
                     * 判断参数 AppName 是否已赋值
                     * @return AppName 是否已赋值
                     * 
                     */
                    bool AppNameHasBeenSet() const;

                    /**
                     * 获取<p>域名限制</p>
                     * @return DomainLimit <p>域名限制</p>
                     * 
                     */
                    std::string GetDomainLimit() const;

                    /**
                     * 设置<p>域名限制</p>
                     * @param _domainLimit <p>域名限制</p>
                     * 
                     */
                    void SetDomainLimit(const std::string& _domainLimit);

                    /**
                     * 判断参数 DomainLimit 是否已赋值
                     * @return DomainLimit 是否已赋值
                     * 
                     */
                    bool DomainLimitHasBeenSet() const;

                    /**
                     * 获取<p>场景类型</p>
                     * @return SceneType <p>场景类型</p>
                     * 
                     */
                    int64_t GetSceneType() const;

                    /**
                     * 设置<p>场景类型</p>
                     * @param _sceneType <p>场景类型</p>
                     * 
                     */
                    void SetSceneType(const int64_t& _sceneType);

                    /**
                     * 判断参数 SceneType 是否已赋值
                     * @return SceneType 是否已赋值
                     * 
                     */
                    bool SceneTypeHasBeenSet() const;

                    /**
                     * 获取<p>验证码类型</p>
                     * @return CapType <p>验证码类型</p>
                     * 
                     */
                    int64_t GetCapType() const;

                    /**
                     * 设置<p>验证码类型</p>
                     * @param _capType <p>验证码类型</p>
                     * 
                     */
                    void SetCapType(const int64_t& _capType);

                    /**
                     * 判断参数 CapType 是否已赋值
                     * @return CapType 是否已赋值
                     * 
                     */
                    bool CapTypeHasBeenSet() const;

                    /**
                     * 获取<p>风险级别</p>
                     * @return EvilInterceptGrade <p>风险级别</p>
                     * 
                     */
                    int64_t GetEvilInterceptGrade() const;

                    /**
                     * 设置<p>风险级别</p>
                     * @param _evilInterceptGrade <p>风险级别</p>
                     * 
                     */
                    void SetEvilInterceptGrade(const int64_t& _evilInterceptGrade);

                    /**
                     * 判断参数 EvilInterceptGrade 是否已赋值
                     * @return EvilInterceptGrade 是否已赋值
                     * 
                     */
                    bool EvilInterceptGradeHasBeenSet() const;

                    /**
                     * 获取<p>智能检测</p>
                     * @return SmartVerify <p>智能检测</p>
                     * 
                     */
                    int64_t GetSmartVerify() const;

                    /**
                     * 设置<p>智能检测</p>
                     * @param _smartVerify <p>智能检测</p>
                     * 
                     */
                    void SetSmartVerify(const int64_t& _smartVerify);

                    /**
                     * 判断参数 SmartVerify 是否已赋值
                     * @return SmartVerify 是否已赋值
                     * 
                     */
                    bool SmartVerifyHasBeenSet() const;

                    /**
                     * 获取<p>开启智能引擎</p>
                     * @return SmartEngine <p>开启智能引擎</p>
                     * 
                     */
                    int64_t GetSmartEngine() const;

                    /**
                     * 设置<p>开启智能引擎</p>
                     * @param _smartEngine <p>开启智能引擎</p>
                     * 
                     */
                    void SetSmartEngine(const int64_t& _smartEngine);

                    /**
                     * 判断参数 SmartEngine 是否已赋值
                     * @return SmartEngine 是否已赋值
                     * 
                     */
                    bool SmartEngineHasBeenSet() const;

                    /**
                     * 获取<p>web风格</p>
                     * @return SchemeColor <p>web风格</p>
                     * 
                     */
                    std::string GetSchemeColor() const;

                    /**
                     * 设置<p>web风格</p>
                     * @param _schemeColor <p>web风格</p>
                     * 
                     */
                    void SetSchemeColor(const std::string& _schemeColor);

                    /**
                     * 判断参数 SchemeColor 是否已赋值
                     * @return SchemeColor 是否已赋值
                     * 
                     */
                    bool SchemeColorHasBeenSet() const;

                    /**
                     * 获取<p>语言</p>
                     * @return CaptchaLanguage <p>语言</p>
                     * 
                     */
                    int64_t GetCaptchaLanguage() const;

                    /**
                     * 设置<p>语言</p>
                     * @param _captchaLanguage <p>语言</p>
                     * 
                     */
                    void SetCaptchaLanguage(const int64_t& _captchaLanguage);

                    /**
                     * 判断参数 CaptchaLanguage 是否已赋值
                     * @return CaptchaLanguage 是否已赋值
                     * 
                     */
                    bool CaptchaLanguageHasBeenSet() const;

                    /**
                     * 获取<p>告警邮箱</p>
                     * @return MailAlarm <p>告警邮箱</p>
                     * 
                     */
                    std::string GetMailAlarm() const;

                    /**
                     * 设置<p>告警邮箱</p>
                     * @param _mailAlarm <p>告警邮箱</p>
                     * 
                     */
                    void SetMailAlarm(const std::string& _mailAlarm);

                    /**
                     * 判断参数 MailAlarm 是否已赋值
                     * @return MailAlarm 是否已赋值
                     * 
                     */
                    bool MailAlarmHasBeenSet() const;

                    /**
                     * 获取<p>是否全屏</p>
                     * @return TopFullScreen <p>是否全屏</p>
                     * 
                     */
                    int64_t GetTopFullScreen() const;

                    /**
                     * 设置<p>是否全屏</p>
                     * @param _topFullScreen <p>是否全屏</p>
                     * 
                     */
                    void SetTopFullScreen(const int64_t& _topFullScreen);

                    /**
                     * 判断参数 TopFullScreen 是否已赋值
                     * @return TopFullScreen 是否已赋值
                     * 
                     */
                    bool TopFullScreenHasBeenSet() const;

                    /**
                     * 获取<p>流量限制</p>
                     * @return TrafficThreshold <p>流量限制</p>
                     * 
                     */
                    int64_t GetTrafficThreshold() const;

                    /**
                     * 设置<p>流量限制</p>
                     * @param _trafficThreshold <p>流量限制</p>
                     * 
                     */
                    void SetTrafficThreshold(const int64_t& _trafficThreshold);

                    /**
                     * 判断参数 TrafficThreshold 是否已赋值
                     * @return TrafficThreshold 是否已赋值
                     * 
                     */
                    bool TrafficThresholdHasBeenSet() const;

                private:

                    /**
                     * <p>验证码应用ID</p>
                     */
                    int64_t m_captchaAppId;
                    bool m_captchaAppIdHasBeenSet;

                    /**
                     * <p>应用名</p>
                     */
                    std::string m_appName;
                    bool m_appNameHasBeenSet;

                    /**
                     * <p>域名限制</p>
                     */
                    std::string m_domainLimit;
                    bool m_domainLimitHasBeenSet;

                    /**
                     * <p>场景类型</p>
                     */
                    int64_t m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * <p>验证码类型</p>
                     */
                    int64_t m_capType;
                    bool m_capTypeHasBeenSet;

                    /**
                     * <p>风险级别</p>
                     */
                    int64_t m_evilInterceptGrade;
                    bool m_evilInterceptGradeHasBeenSet;

                    /**
                     * <p>智能检测</p>
                     */
                    int64_t m_smartVerify;
                    bool m_smartVerifyHasBeenSet;

                    /**
                     * <p>开启智能引擎</p>
                     */
                    int64_t m_smartEngine;
                    bool m_smartEngineHasBeenSet;

                    /**
                     * <p>web风格</p>
                     */
                    std::string m_schemeColor;
                    bool m_schemeColorHasBeenSet;

                    /**
                     * <p>语言</p>
                     */
                    int64_t m_captchaLanguage;
                    bool m_captchaLanguageHasBeenSet;

                    /**
                     * <p>告警邮箱</p>
                     */
                    std::string m_mailAlarm;
                    bool m_mailAlarmHasBeenSet;

                    /**
                     * <p>是否全屏</p>
                     */
                    int64_t m_topFullScreen;
                    bool m_topFullScreenHasBeenSet;

                    /**
                     * <p>流量限制</p>
                     */
                    int64_t m_trafficThreshold;
                    bool m_trafficThresholdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CAPTCHA_V20190722_MODEL_UPDATECAPTCHAAPPIDINFOREQUEST_H_
