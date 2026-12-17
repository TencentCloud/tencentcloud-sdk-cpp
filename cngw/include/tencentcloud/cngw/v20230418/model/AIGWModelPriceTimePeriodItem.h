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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICETIMEPERIODITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICETIMEPERIODITEM_H_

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
                * AI 网关模型分时计价时段
                */
                class AIGWModelPriceTimePeriodItem : public AbstractModel
                {
                public:
                    AIGWModelPriceTimePeriodItem();
                    ~AIGWModelPriceTimePeriodItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>时段序号，取值范围 1～10；在同一 <code>TimePeriods</code> 数组内必须从 1 连续编号。</p><p>取值范围：[1, 10]</p>
                     * @return PeriodIndex <p>时段序号，取值范围 1～10；在同一 <code>TimePeriods</code> 数组内必须从 1 连续编号。</p><p>取值范围：[1, 10]</p>
                     * 
                     */
                    uint64_t GetPeriodIndex() const;

                    /**
                     * 设置<p>时段序号，取值范围 1～10；在同一 <code>TimePeriods</code> 数组内必须从 1 连续编号。</p><p>取值范围：[1, 10]</p>
                     * @param _periodIndex <p>时段序号，取值范围 1～10；在同一 <code>TimePeriods</code> 数组内必须从 1 连续编号。</p><p>取值范围：[1, 10]</p>
                     * 
                     */
                    void SetPeriodIndex(const uint64_t& _periodIndex);

                    /**
                     * 判断参数 PeriodIndex 是否已赋值
                     * @return PeriodIndex 是否已赋值
                     * 
                     */
                    bool PeriodIndexHasBeenSet() const;

                    /**
                     * 获取<p>计费时段展示名称，允许不同时段使用相同名称。</p>
                     * @return PeriodName <p>计费时段展示名称，允许不同时段使用相同名称。</p>
                     * 
                     */
                    std::string GetPeriodName() const;

                    /**
                     * 设置<p>计费时段展示名称，允许不同时段使用相同名称。</p>
                     * @param _periodName <p>计费时段展示名称，允许不同时段使用相同名称。</p>
                     * 
                     */
                    void SetPeriodName(const std::string& _periodName);

                    /**
                     * 判断参数 PeriodName 是否已赋值
                     * @return PeriodName 是否已赋值
                     * 
                     */
                    bool PeriodNameHasBeenSet() const;

                    /**
                     * 获取<p>适用日：<code>Everyday</code>（每天）、<code>Weekday</code>（周一至周五）或 <code>Weekend</code>（周六、周日）。按请求时间戳和实例时区判定。</p><p>枚举值：</p><ul><li>Everyday： 每天</li><li>Weekday： 工作日</li><li>Weekend： 周末</li></ul>
                     * @return ApplicableDay <p>适用日：<code>Everyday</code>（每天）、<code>Weekday</code>（周一至周五）或 <code>Weekend</code>（周六、周日）。按请求时间戳和实例时区判定。</p><p>枚举值：</p><ul><li>Everyday： 每天</li><li>Weekday： 工作日</li><li>Weekend： 周末</li></ul>
                     * 
                     */
                    std::string GetApplicableDay() const;

                    /**
                     * 设置<p>适用日：<code>Everyday</code>（每天）、<code>Weekday</code>（周一至周五）或 <code>Weekend</code>（周六、周日）。按请求时间戳和实例时区判定。</p><p>枚举值：</p><ul><li>Everyday： 每天</li><li>Weekday： 工作日</li><li>Weekend： 周末</li></ul>
                     * @param _applicableDay <p>适用日：<code>Everyday</code>（每天）、<code>Weekday</code>（周一至周五）或 <code>Weekend</code>（周六、周日）。按请求时间戳和实例时区判定。</p><p>枚举值：</p><ul><li>Everyday： 每天</li><li>Weekday： 工作日</li><li>Weekend： 周末</li></ul>
                     * 
                     */
                    void SetApplicableDay(const std::string& _applicableDay);

                    /**
                     * 判断参数 ApplicableDay 是否已赋值
                     * @return ApplicableDay 是否已赋值
                     * 
                     */
                    bool ApplicableDayHasBeenSet() const;

                    /**
                     * 获取<p>网关实例所在时区的开始时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，包含该边界。</p><p>参数格式：HH:MM</p>
                     * @return StartTime <p>网关实例所在时区的开始时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，包含该边界。</p><p>参数格式：HH:MM</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>网关实例所在时区的开始时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，包含该边界。</p><p>参数格式：HH:MM</p>
                     * @param _startTime <p>网关实例所在时区的开始时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，包含该边界。</p><p>参数格式：HH:MM</p>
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
                     * 获取<p>网关实例所在时区的结束时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，不包含该边界；<code>00:00</code>～<code>00:00</code> 表示全天，其他相同起止时间非法，早于开始时间表示跨零点。</p><p>参数格式：HH:MM</p>
                     * @return EndTime <p>网关实例所在时区的结束时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，不包含该边界；<code>00:00</code>～<code>00:00</code> 表示全天，其他相同起止时间非法，早于开始时间表示跨零点。</p><p>参数格式：HH:MM</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>网关实例所在时区的结束时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，不包含该边界；<code>00:00</code>～<code>00:00</code> 表示全天，其他相同起止时间非法，早于开始时间表示跨零点。</p><p>参数格式：HH:MM</p>
                     * @param _endTime <p>网关实例所在时区的结束时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，不包含该边界；<code>00:00</code>～<code>00:00</code> 表示全天，其他相同起止时间非法，早于开始时间表示跨零点。</p><p>参数格式：HH:MM</p>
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
                     * 获取<p>模型输入单价</p>
                     * @return InputPrice <p>模型输入单价</p>
                     * 
                     */
                    std::string GetInputPrice() const;

                    /**
                     * 设置<p>模型输入单价</p>
                     * @param _inputPrice <p>模型输入单价</p>
                     * 
                     */
                    void SetInputPrice(const std::string& _inputPrice);

                    /**
                     * 判断参数 InputPrice 是否已赋值
                     * @return InputPrice 是否已赋值
                     * 
                     */
                    bool InputPriceHasBeenSet() const;

                    /**
                     * 获取<p>模型输出单价</p>
                     * @return OutputPrice <p>模型输出单价</p>
                     * 
                     */
                    std::string GetOutputPrice() const;

                    /**
                     * 设置<p>模型输出单价</p>
                     * @param _outputPrice <p>模型输出单价</p>
                     * 
                     */
                    void SetOutputPrice(const std::string& _outputPrice);

                    /**
                     * 判断参数 OutputPrice 是否已赋值
                     * @return OutputPrice 是否已赋值
                     * 
                     */
                    bool OutputPriceHasBeenSet() const;

                    /**
                     * 获取<p>缓存命中模型输入单价</p>
                     * @return CachedInputPrice <p>缓存命中模型输入单价</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>缓存命中模型输入单价</p>
                     * @param _cachedInputPrice <p>缓存命中模型输入单价</p>
                     * 
                     */
                    void SetCachedInputPrice(const std::string& _cachedInputPrice);

                    /**
                     * 判断参数 CachedInputPrice 是否已赋值
                     * @return CachedInputPrice 是否已赋值
                     * 
                     */
                    bool CachedInputPriceHasBeenSet() const;

                private:

                    /**
                     * <p>时段序号，取值范围 1～10；在同一 <code>TimePeriods</code> 数组内必须从 1 连续编号。</p><p>取值范围：[1, 10]</p>
                     */
                    uint64_t m_periodIndex;
                    bool m_periodIndexHasBeenSet;

                    /**
                     * <p>计费时段展示名称，允许不同时段使用相同名称。</p>
                     */
                    std::string m_periodName;
                    bool m_periodNameHasBeenSet;

                    /**
                     * <p>适用日：<code>Everyday</code>（每天）、<code>Weekday</code>（周一至周五）或 <code>Weekend</code>（周六、周日）。按请求时间戳和实例时区判定。</p><p>枚举值：</p><ul><li>Everyday： 每天</li><li>Weekday： 工作日</li><li>Weekend： 周末</li></ul>
                     */
                    std::string m_applicableDay;
                    bool m_applicableDayHasBeenSet;

                    /**
                     * <p>网关实例所在时区的开始时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，包含该边界。</p><p>参数格式：HH:MM</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>网关实例所在时区的结束时间，严格使用 <code>HH:MM</code> 格式，取值范围 <code>00:00</code>～<code>23:59</code>，不包含该边界；<code>00:00</code>～<code>00:00</code> 表示全天，其他相同起止时间非法，早于开始时间表示跨零点。</p><p>参数格式：HH:MM</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>模型输入单价</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>模型输出单价</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                    /**
                     * <p>缓存命中模型输入单价</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICETIMEPERIODITEM_H_
