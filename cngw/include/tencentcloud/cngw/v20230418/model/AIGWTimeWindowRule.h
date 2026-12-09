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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWTIMEWINDOWRULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWTIMEWINDOWRULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 单个时间窗规则
                */
                class AIGWTimeWindowRule : public AbstractModel
                {
                public:
                    AIGWTimeWindowRule();
                    ~AIGWTimeWindowRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>时间窗规则名称。</p>
                     * @return Name <p>时间窗规则名称。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>时间窗规则名称。</p>
                     * @param _name <p>时间窗规则名称。</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>时间窗规则优先级，未指定时按 100 处理。</p>
                     * @return Priority <p>时间窗规则优先级，未指定时按 100 处理。</p>
                     * 
                     */
                    int64_t GetPriority() const;

                    /**
                     * 设置<p>时间窗规则优先级，未指定时按 100 处理。</p>
                     * @param _priority <p>时间窗规则优先级，未指定时按 100 处理。</p>
                     * 
                     */
                    void SetPriority(const int64_t& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>生效星期列表，1 表示周一，7 表示周日。</p>
                     * @return Weekdays <p>生效星期列表，1 表示周一，7 表示周日。</p>
                     * 
                     */
                    std::vector<int64_t> GetWeekdays() const;

                    /**
                     * 设置<p>生效星期列表，1 表示周一，7 表示周日。</p>
                     * @param _weekdays <p>生效星期列表，1 表示周一，7 表示周日。</p>
                     * 
                     */
                    void SetWeekdays(const std::vector<int64_t>& _weekdays);

                    /**
                     * 判断参数 Weekdays 是否已赋值
                     * @return Weekdays 是否已赋值
                     * 
                     */
                    bool WeekdaysHasBeenSet() const;

                    /**
                     * 获取<p>规则开始时间，格式 HH:mm。</p>
                     * @return StartTime <p>规则开始时间，格式 HH:mm。</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>规则开始时间，格式 HH:mm。</p>
                     * @param _startTime <p>规则开始时间，格式 HH:mm。</p>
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
                     * 获取<p>规则结束时间，格式 HH:mm。</p>
                     * @return EndTime <p>规则结束时间，格式 HH:mm。</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>规则结束时间，格式 HH:mm。</p>
                     * @param _endTime <p>规则结束时间，格式 HH:mm。</p>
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
                     * 获取<p>只读；按网关时区计算当前是否命中规则，请求传入时忽略。</p>
                     * @return CurrentHit <p>只读；按网关时区计算当前是否命中规则，请求传入时忽略。</p>
                     * 
                     */
                    bool GetCurrentHit() const;

                    /**
                     * 设置<p>只读；按网关时区计算当前是否命中规则，请求传入时忽略。</p>
                     * @param _currentHit <p>只读；按网关时区计算当前是否命中规则，请求传入时忽略。</p>
                     * 
                     */
                    void SetCurrentHit(const bool& _currentHit);

                    /**
                     * 判断参数 CurrentHit 是否已赋值
                     * @return CurrentHit 是否已赋值
                     * 
                     */
                    bool CurrentHitHasBeenSet() const;

                private:

                    /**
                     * <p>时间窗规则名称。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>时间窗规则优先级，未指定时按 100 处理。</p>
                     */
                    int64_t m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>生效星期列表，1 表示周一，7 表示周日。</p>
                     */
                    std::vector<int64_t> m_weekdays;
                    bool m_weekdaysHasBeenSet;

                    /**
                     * <p>规则开始时间，格式 HH:mm。</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>规则结束时间，格式 HH:mm。</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>只读；按网关时区计算当前是否命中规则，请求传入时忽略。</p>
                     */
                    bool m_currentHit;
                    bool m_currentHitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWTIMEWINDOWRULE_H_
