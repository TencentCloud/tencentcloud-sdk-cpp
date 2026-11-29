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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_METACOLLECTTRIGGERCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_METACOLLECTTRIGGERCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 元数据采集调度配置
                */
                class MetaCollectTriggerConfig : public AbstractModel
                {
                public:
                    MetaCollectTriggerConfig();
                    ~MetaCollectTriggerConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>周期类型，必填。取值：</p><ul><li>ONE_TIME_CYCLE：一次性（不周期触发，创建时立即运行一次，CrontabExpression 不填）</li><li>HOUR_CYCLE：每小时，CrontabExpression 形如 0 30 * * * ?</li><li>DAY_CYCLE：每天，CrontabExpression 形如 0 0 2 * * ?</li><li>WEEK_CYCLE：每周，CrontabExpression 形如 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE：每月，CrontabExpression 形如 0 0 2 1,15,L * ?</li></ul><p>不支持分钟级、年级周期；最小触发间隔 1 小时</p>
                     * @return CycleType <p>周期类型，必填。取值：</p><ul><li>ONE_TIME_CYCLE：一次性（不周期触发，创建时立即运行一次，CrontabExpression 不填）</li><li>HOUR_CYCLE：每小时，CrontabExpression 形如 0 30 * * * ?</li><li>DAY_CYCLE：每天，CrontabExpression 形如 0 0 2 * * ?</li><li>WEEK_CYCLE：每周，CrontabExpression 形如 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE：每月，CrontabExpression 形如 0 0 2 1,15,L * ?</li></ul><p>不支持分钟级、年级周期；最小触发间隔 1 小时</p>
                     * 
                     */
                    std::string GetCycleType() const;

                    /**
                     * 设置<p>周期类型，必填。取值：</p><ul><li>ONE_TIME_CYCLE：一次性（不周期触发，创建时立即运行一次，CrontabExpression 不填）</li><li>HOUR_CYCLE：每小时，CrontabExpression 形如 0 30 * * * ?</li><li>DAY_CYCLE：每天，CrontabExpression 形如 0 0 2 * * ?</li><li>WEEK_CYCLE：每周，CrontabExpression 形如 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE：每月，CrontabExpression 形如 0 0 2 1,15,L * ?</li></ul><p>不支持分钟级、年级周期；最小触发间隔 1 小时</p>
                     * @param _cycleType <p>周期类型，必填。取值：</p><ul><li>ONE_TIME_CYCLE：一次性（不周期触发，创建时立即运行一次，CrontabExpression 不填）</li><li>HOUR_CYCLE：每小时，CrontabExpression 形如 0 30 * * * ?</li><li>DAY_CYCLE：每天，CrontabExpression 形如 0 0 2 * * ?</li><li>WEEK_CYCLE：每周，CrontabExpression 形如 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE：每月，CrontabExpression 形如 0 0 2 1,15,L * ?</li></ul><p>不支持分钟级、年级周期；最小触发间隔 1 小时</p>
                     * 
                     */
                    void SetCycleType(const std::string& _cycleType);

                    /**
                     * 判断参数 CycleType 是否已赋值
                     * @return CycleType 是否已赋值
                     * 
                     */
                    bool CycleTypeHasBeenSet() const;

                    /**
                     * 获取<p>配置方式，选填。仅支持 COMMON（常规，按 CycleType 配置周期），不填默认 COMMON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConfigMode <p>配置方式，选填。仅支持 COMMON（常规，按 CycleType 配置周期），不填默认 COMMON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConfigMode() const;

                    /**
                     * 设置<p>配置方式，选填。仅支持 COMMON（常规，按 CycleType 配置周期），不填默认 COMMON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _configMode <p>配置方式，选填。仅支持 COMMON（常规，按 CycleType 配置周期），不填默认 COMMON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfigMode(const std::string& _configMode);

                    /**
                     * 判断参数 ConfigMode 是否已赋值
                     * @return ConfigMode 是否已赋值
                     * 
                     */
                    bool ConfigModeHasBeenSet() const;

                    /**
                     * 获取<p>Cron 表达式（Quartz 6 段：秒 分 时 日 月 周），CycleType 非 ONE_TIME_CYCLE 时必填；须与 CycleType 及 Minute / Hour / WeekDays / MonthDays 明细一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CrontabExpression <p>Cron 表达式（Quartz 6 段：秒 分 时 日 月 周），CycleType 非 ONE_TIME_CYCLE 时必填；须与 CycleType 及 Minute / Hour / WeekDays / MonthDays 明细一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCrontabExpression() const;

                    /**
                     * 设置<p>Cron 表达式（Quartz 6 段：秒 分 时 日 月 周），CycleType 非 ONE_TIME_CYCLE 时必填；须与 CycleType 及 Minute / Hour / WeekDays / MonthDays 明细一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _crontabExpression <p>Cron 表达式（Quartz 6 段：秒 分 时 日 月 周），CycleType 非 ONE_TIME_CYCLE 时必填；须与 CycleType 及 Minute / Hour / WeekDays / MonthDays 明细一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCrontabExpression(const std::string& _crontabExpression);

                    /**
                     * 判断参数 CrontabExpression 是否已赋值
                     * @return CrontabExpression 是否已赋值
                     * 
                     */
                    bool CrontabExpressionHasBeenSet() const;

                    /**
                     * 获取<p>调度时区（IANA 时区名），选填，如 Asia/Shanghai、UTC；不填默认 Asia/Shanghai</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SchedulerTimeZone <p>调度时区（IANA 时区名），选填，如 Asia/Shanghai、UTC；不填默认 Asia/Shanghai</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSchedulerTimeZone() const;

                    /**
                     * 设置<p>调度时区（IANA 时区名），选填，如 Asia/Shanghai、UTC；不填默认 Asia/Shanghai</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _schedulerTimeZone <p>调度时区（IANA 时区名），选填，如 Asia/Shanghai、UTC；不填默认 Asia/Shanghai</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSchedulerTimeZone(const std::string& _schedulerTimeZone);

                    /**
                     * 判断参数 SchedulerTimeZone 是否已赋值
                     * @return SchedulerTimeZone 是否已赋值
                     * 
                     */
                    bool SchedulerTimeZoneHasBeenSet() const;

                    /**
                     * 获取<p>调度生效起始时间（毫秒时间戳），选填，0 表示不限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StartTime <p>调度生效起始时间（毫秒时间戳），选填，0 表示不限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>调度生效起始时间（毫秒时间戳），选填，0 表示不限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _startTime <p>调度生效起始时间（毫秒时间戳），选填，0 表示不限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>调度生效截止时间（毫秒时间戳），选填，0 表示不限；非 0 时必须大于 StartTime</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EndTime <p>调度生效截止时间（毫秒时间戳），选填，0 表示不限；非 0 时必须大于 StartTime</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>调度生效截止时间（毫秒时间戳），选填，0 表示不限；非 0 时必须大于 StartTime</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _endTime <p>调度生效截止时间（毫秒时间戳），选填，0 表示不限；非 0 时必须大于 StartTime</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>周期明细-分钟（0~59），选填；HOUR_CYCLE 时用于前端回显，须与 CrontabExpression 分钟位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Minute <p>周期明细-分钟（0~59），选填；HOUR_CYCLE 时用于前端回显，须与 CrontabExpression 分钟位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMinute() const;

                    /**
                     * 设置<p>周期明细-分钟（0~59），选填；HOUR_CYCLE 时用于前端回显，须与 CrontabExpression 分钟位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _minute <p>周期明细-分钟（0~59），选填；HOUR_CYCLE 时用于前端回显，须与 CrontabExpression 分钟位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMinute(const int64_t& _minute);

                    /**
                     * 判断参数 Minute 是否已赋值
                     * @return Minute 是否已赋值
                     * 
                     */
                    bool MinuteHasBeenSet() const;

                    /**
                     * 获取<p>周期明细-小时（0~23），选填；DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE 时用于前端回显，须与 CrontabExpression 小时位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Hour <p>周期明细-小时（0~23），选填；DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE 时用于前端回显，须与 CrontabExpression 小时位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetHour() const;

                    /**
                     * 设置<p>周期明细-小时（0~23），选填；DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE 时用于前端回显，须与 CrontabExpression 小时位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hour <p>周期明细-小时（0~23），选填；DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE 时用于前端回显，须与 CrontabExpression 小时位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHour(const int64_t& _hour);

                    /**
                     * 判断参数 Hour 是否已赋值
                     * @return Hour 是否已赋值
                     * 
                     */
                    bool HourHasBeenSet() const;

                    /**
                     * 获取<p>周期明细-星期，选填；WEEK_CYCLE 时用于前端回显。取值 1~7（1=周一 … 7=周日），须与 CrontabExpression 星期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WeekDays <p>周期明细-星期，选填；WEEK_CYCLE 时用于前端回显。取值 1~7（1=周一 … 7=周日），须与 CrontabExpression 星期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<int64_t> GetWeekDays() const;

                    /**
                     * 设置<p>周期明细-星期，选填；WEEK_CYCLE 时用于前端回显。取值 1~7（1=周一 … 7=周日），须与 CrontabExpression 星期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _weekDays <p>周期明细-星期，选填；WEEK_CYCLE 时用于前端回显。取值 1~7（1=周一 … 7=周日），须与 CrontabExpression 星期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetWeekDays(const std::vector<int64_t>& _weekDays);

                    /**
                     * 判断参数 WeekDays 是否已赋值
                     * @return WeekDays 是否已赋值
                     * 
                     */
                    bool WeekDaysHasBeenSet() const;

                    /**
                     * 获取<p>周期明细-日期，选填；MONTH_CYCLE 时用于前端回显。取值 1~31，-1 表示月末（Cron 中的 L），须与 CrontabExpression 日期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MonthDays <p>周期明细-日期，选填；MONTH_CYCLE 时用于前端回显。取值 1~31，-1 表示月末（Cron 中的 L），须与 CrontabExpression 日期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<int64_t> GetMonthDays() const;

                    /**
                     * 设置<p>周期明细-日期，选填；MONTH_CYCLE 时用于前端回显。取值 1~31，-1 表示月末（Cron 中的 L），须与 CrontabExpression 日期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _monthDays <p>周期明细-日期，选填；MONTH_CYCLE 时用于前端回显。取值 1~31，-1 表示月末（Cron 中的 L），须与 CrontabExpression 日期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMonthDays(const std::vector<int64_t>& _monthDays);

                    /**
                     * 判断参数 MonthDays 是否已赋值
                     * @return MonthDays 是否已赋值
                     * 
                     */
                    bool MonthDaysHasBeenSet() const;

                private:

                    /**
                     * <p>周期类型，必填。取值：</p><ul><li>ONE_TIME_CYCLE：一次性（不周期触发，创建时立即运行一次，CrontabExpression 不填）</li><li>HOUR_CYCLE：每小时，CrontabExpression 形如 0 30 * * * ?</li><li>DAY_CYCLE：每天，CrontabExpression 形如 0 0 2 * * ?</li><li>WEEK_CYCLE：每周，CrontabExpression 形如 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE：每月，CrontabExpression 形如 0 0 2 1,15,L * ?</li></ul><p>不支持分钟级、年级周期；最小触发间隔 1 小时</p>
                     */
                    std::string m_cycleType;
                    bool m_cycleTypeHasBeenSet;

                    /**
                     * <p>配置方式，选填。仅支持 COMMON（常规，按 CycleType 配置周期），不填默认 COMMON</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_configMode;
                    bool m_configModeHasBeenSet;

                    /**
                     * <p>Cron 表达式（Quartz 6 段：秒 分 时 日 月 周），CycleType 非 ONE_TIME_CYCLE 时必填；须与 CycleType 及 Minute / Hour / WeekDays / MonthDays 明细一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_crontabExpression;
                    bool m_crontabExpressionHasBeenSet;

                    /**
                     * <p>调度时区（IANA 时区名），选填，如 Asia/Shanghai、UTC；不填默认 Asia/Shanghai</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_schedulerTimeZone;
                    bool m_schedulerTimeZoneHasBeenSet;

                    /**
                     * <p>调度生效起始时间（毫秒时间戳），选填，0 表示不限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>调度生效截止时间（毫秒时间戳），选填，0 表示不限；非 0 时必须大于 StartTime</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>周期明细-分钟（0~59），选填；HOUR_CYCLE 时用于前端回显，须与 CrontabExpression 分钟位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_minute;
                    bool m_minuteHasBeenSet;

                    /**
                     * <p>周期明细-小时（0~23），选填；DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE 时用于前端回显，须与 CrontabExpression 小时位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_hour;
                    bool m_hourHasBeenSet;

                    /**
                     * <p>周期明细-星期，选填；WEEK_CYCLE 时用于前端回显。取值 1~7（1=周一 … 7=周日），须与 CrontabExpression 星期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<int64_t> m_weekDays;
                    bool m_weekDaysHasBeenSet;

                    /**
                     * <p>周期明细-日期，选填；MONTH_CYCLE 时用于前端回显。取值 1~31，-1 表示月末（Cron 中的 L），须与 CrontabExpression 日期位一致</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<int64_t> m_monthDays;
                    bool m_monthDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_METACOLLECTTRIGGERCONFIG_H_
