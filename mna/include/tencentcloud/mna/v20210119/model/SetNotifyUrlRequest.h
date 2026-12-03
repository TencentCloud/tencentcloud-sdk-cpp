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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_SETNOTIFYURLREQUEST_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_SETNOTIFYURLREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * SetNotifyUrl请求参数结构体
                */
                class SetNotifyUrlRequest : public AbstractModel
                {
                public:
                    SetNotifyUrlRequest();
                    ~SetNotifyUrlRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>告警通知回调url</p>
                     * @return NotifyUrl <p>告警通知回调url</p>
                     * 
                     */
                    std::string GetNotifyUrl() const;

                    /**
                     * 设置<p>告警通知回调url</p>
                     * @param _notifyUrl <p>告警通知回调url</p>
                     * 
                     */
                    void SetNotifyUrl(const std::string& _notifyUrl);

                    /**
                     * 判断参数 NotifyUrl 是否已赋值
                     * @return NotifyUrl 是否已赋值
                     * 
                     */
                    bool NotifyUrlHasBeenSet() const;

                    /**
                     * 获取<p>告警通知回调key</p>
                     * @return CallbackKey <p>告警通知回调key</p>
                     * 
                     */
                    std::string GetCallbackKey() const;

                    /**
                     * 设置<p>告警通知回调key</p>
                     * @param _callbackKey <p>告警通知回调key</p>
                     * 
                     */
                    void SetCallbackKey(const std::string& _callbackKey);

                    /**
                     * 判断参数 CallbackKey 是否已赋值
                     * @return CallbackKey 是否已赋值
                     * 
                     */
                    bool CallbackKeyHasBeenSet() const;

                    /**
                     * 获取<p>流量包的告警阈值，设置阈值时则Url和Key不能为空</p><p>单位：%</p>
                     * @return AlarmValue <p>流量包的告警阈值，设置阈值时则Url和Key不能为空</p><p>单位：%</p>
                     * 
                     */
                    int64_t GetAlarmValue() const;

                    /**
                     * 设置<p>流量包的告警阈值，设置阈值时则Url和Key不能为空</p><p>单位：%</p>
                     * @param _alarmValue <p>流量包的告警阈值，设置阈值时则Url和Key不能为空</p><p>单位：%</p>
                     * 
                     */
                    void SetAlarmValue(const int64_t& _alarmValue);

                    /**
                     * 判断参数 AlarmValue 是否已赋值
                     * @return AlarmValue 是否已赋值
                     * 
                     */
                    bool AlarmValueHasBeenSet() const;

                private:

                    /**
                     * <p>告警通知回调url</p>
                     */
                    std::string m_notifyUrl;
                    bool m_notifyUrlHasBeenSet;

                    /**
                     * <p>告警通知回调key</p>
                     */
                    std::string m_callbackKey;
                    bool m_callbackKeyHasBeenSet;

                    /**
                     * <p>流量包的告警阈值，设置阈值时则Url和Key不能为空</p><p>单位：%</p>
                     */
                    int64_t m_alarmValue;
                    bool m_alarmValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_SETNOTIFYURLREQUEST_H_
