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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_ROTATIONCONFIG_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_ROTATIONCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * 自动轮换配置
                */
                class RotationConfig : public AbstractModel
                {
                public:
                    RotationConfig();
                    ~RotationConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否开启轮转</p>
                     * @return Enabled <p>是否开启轮转</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>是否开启轮转</p>
                     * @param _enabled <p>是否开启轮转</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>轮转间隔单位</p><p>枚举值：</p><ul><li>Week： 周</li><li>Month： 月</li></ul>
                     * @return PeriodUnit <p>轮转间隔单位</p><p>枚举值：</p><ul><li>Week： 周</li><li>Month： 月</li></ul>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>轮转间隔单位</p><p>枚举值：</p><ul><li>Week： 周</li><li>Month： 月</li></ul>
                     * @param _periodUnit <p>轮转间隔单位</p><p>枚举值：</p><ul><li>Week： 周</li><li>Month： 月</li></ul>
                     * 
                     */
                    void SetPeriodUnit(const std::string& _periodUnit);

                    /**
                     * 判断参数 PeriodUnit 是否已赋值
                     * @return PeriodUnit 是否已赋值
                     * 
                     */
                    bool PeriodUnitHasBeenSet() const;

                    /**
                     * 获取<p>轮转间隔，Week：1、2；Month：1、2、3</p><p>取值范围：[1, 3]</p>
                     * @return PeriodInterval <p>轮转间隔，Week：1、2；Month：1、2、3</p><p>取值范围：[1, 3]</p>
                     * 
                     */
                    int64_t GetPeriodInterval() const;

                    /**
                     * 设置<p>轮转间隔，Week：1、2；Month：1、2、3</p><p>取值范围：[1, 3]</p>
                     * @param _periodInterval <p>轮转间隔，Week：1、2；Month：1、2、3</p><p>取值范围：[1, 3]</p>
                     * 
                     */
                    void SetPeriodInterval(const int64_t& _periodInterval);

                    /**
                     * 判断参数 PeriodInterval 是否已赋值
                     * @return PeriodInterval 是否已赋值
                     * 
                     */
                    bool PeriodIntervalHasBeenSet() const;

                    /**
                     * 获取<p>每周几轮转</p><p>取值范围：[1, 7]</p>
                     * @return DayOfWeek <p>每周几轮转</p><p>取值范围：[1, 7]</p>
                     * 
                     */
                    int64_t GetDayOfWeek() const;

                    /**
                     * 设置<p>每周几轮转</p><p>取值范围：[1, 7]</p>
                     * @param _dayOfWeek <p>每周几轮转</p><p>取值范围：[1, 7]</p>
                     * 
                     */
                    void SetDayOfWeek(const int64_t& _dayOfWeek);

                    /**
                     * 判断参数 DayOfWeek 是否已赋值
                     * @return DayOfWeek 是否已赋值
                     * 
                     */
                    bool DayOfWeekHasBeenSet() const;

                    /**
                     * 获取<p>每月几号轮转</p><p>取值范围：[1, 31]</p>
                     * @return DayOfMonth <p>每月几号轮转</p><p>取值范围：[1, 31]</p>
                     * 
                     */
                    int64_t GetDayOfMonth() const;

                    /**
                     * 设置<p>每月几号轮转</p><p>取值范围：[1, 31]</p>
                     * @param _dayOfMonth <p>每月几号轮转</p><p>取值范围：[1, 31]</p>
                     * 
                     */
                    void SetDayOfMonth(const int64_t& _dayOfMonth);

                    /**
                     * 判断参数 DayOfMonth 是否已赋值
                     * @return DayOfMonth 是否已赋值
                     * 
                     */
                    bool DayOfMonthHasBeenSet() const;

                    /**
                     * 获取<p>轮转时间，取值：00:00～23:59</p>
                     * @return Time <p>轮转时间，取值：00:00～23:59</p>
                     * 
                     */
                    std::string GetTime() const;

                    /**
                     * 设置<p>轮转时间，取值：00:00～23:59</p>
                     * @param _time <p>轮转时间，取值：00:00～23:59</p>
                     * 
                     */
                    void SetTime(const std::string& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                    /**
                     * 获取<p>旧凭证过期时间，取值0～720，并且不超过一个周期</p><p>取值范围：[0, 720]</p>
                     * @return OldKeyRetentionPeriod <p>旧凭证过期时间，取值0～720，并且不超过一个周期</p><p>取值范围：[0, 720]</p>
                     * 
                     */
                    int64_t GetOldKeyRetentionPeriod() const;

                    /**
                     * 设置<p>旧凭证过期时间，取值0～720，并且不超过一个周期</p><p>取值范围：[0, 720]</p>
                     * @param _oldKeyRetentionPeriod <p>旧凭证过期时间，取值0～720，并且不超过一个周期</p><p>取值范围：[0, 720]</p>
                     * 
                     */
                    void SetOldKeyRetentionPeriod(const int64_t& _oldKeyRetentionPeriod);

                    /**
                     * 判断参数 OldKeyRetentionPeriod 是否已赋值
                     * @return OldKeyRetentionPeriod 是否已赋值
                     * 
                     */
                    bool OldKeyRetentionPeriodHasBeenSet() const;

                    /**
                     * 获取<p>下次轮转时间</p>
                     * @return NextRotationTime <p>下次轮转时间</p>
                     * 
                     */
                    std::string GetNextRotationTime() const;

                    /**
                     * 设置<p>下次轮转时间</p>
                     * @param _nextRotationTime <p>下次轮转时间</p>
                     * 
                     */
                    void SetNextRotationTime(const std::string& _nextRotationTime);

                    /**
                     * 判断参数 NextRotationTime 是否已赋值
                     * @return NextRotationTime 是否已赋值
                     * 
                     */
                    bool NextRotationTimeHasBeenSet() const;

                private:

                    /**
                     * <p>是否开启轮转</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>轮转间隔单位</p><p>枚举值：</p><ul><li>Week： 周</li><li>Month： 月</li></ul>
                     */
                    std::string m_periodUnit;
                    bool m_periodUnitHasBeenSet;

                    /**
                     * <p>轮转间隔，Week：1、2；Month：1、2、3</p><p>取值范围：[1, 3]</p>
                     */
                    int64_t m_periodInterval;
                    bool m_periodIntervalHasBeenSet;

                    /**
                     * <p>每周几轮转</p><p>取值范围：[1, 7]</p>
                     */
                    int64_t m_dayOfWeek;
                    bool m_dayOfWeekHasBeenSet;

                    /**
                     * <p>每月几号轮转</p><p>取值范围：[1, 31]</p>
                     */
                    int64_t m_dayOfMonth;
                    bool m_dayOfMonthHasBeenSet;

                    /**
                     * <p>轮转时间，取值：00:00～23:59</p>
                     */
                    std::string m_time;
                    bool m_timeHasBeenSet;

                    /**
                     * <p>旧凭证过期时间，取值0～720，并且不超过一个周期</p><p>取值范围：[0, 720]</p>
                     */
                    int64_t m_oldKeyRetentionPeriod;
                    bool m_oldKeyRetentionPeriodHasBeenSet;

                    /**
                     * <p>下次轮转时间</p>
                     */
                    std::string m_nextRotationTime;
                    bool m_nextRotationTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_ROTATIONCONFIG_H_
