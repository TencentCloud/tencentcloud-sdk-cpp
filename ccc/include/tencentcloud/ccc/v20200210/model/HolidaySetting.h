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

#ifndef TENCENTCLOUD_CCC_V20200210_MODEL_HOLIDAYSETTING_H_
#define TENCENTCLOUD_CCC_V20200210_MODEL_HOLIDAYSETTING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ccc/v20200210/model/TimeRange.h>
#include <tencentcloud/ccc/v20200210/model/DateRange.h>


namespace TencentCloud
{
    namespace Ccc
    {
        namespace V20200210
        {
            namespace Model
            {
                /**
                * 节假日设置
                */
                class HolidaySetting : public AbstractModel
                {
                public:
                    HolidaySetting();
                    ~HolidaySetting() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>节假日国家，支持下面18个国家和地区。此参数不支持中国大陆，中国大陆节假日直接使用（AvailableWorkTimeConfig参数）。</p><p>枚举值：</p><ul><li>VN： 越南</li><li>SG： 新加坡</li><li>NG： 尼日利亚</li><li>HK： 中国香港</li><li>KR： 韩国</li><li>PT： 葡萄牙</li><li>TH： 泰国</li><li>ID： 印尼</li><li>SA： 沙特阿拉伯</li><li>MO： 中国澳门</li><li>MX： 墨西哥</li><li>ES： 西班牙</li><li>MY： 马来西亚</li><li>PH： 菲律宾</li><li>EG： 埃及</li><li>JP： 日本</li><li>BR： 巴西</li></ul>
                     * @return Country <p>节假日国家，支持下面18个国家和地区。此参数不支持中国大陆，中国大陆节假日直接使用（AvailableWorkTimeConfig参数）。</p><p>枚举值：</p><ul><li>VN： 越南</li><li>SG： 新加坡</li><li>NG： 尼日利亚</li><li>HK： 中国香港</li><li>KR： 韩国</li><li>PT： 葡萄牙</li><li>TH： 泰国</li><li>ID： 印尼</li><li>SA： 沙特阿拉伯</li><li>MO： 中国澳门</li><li>MX： 墨西哥</li><li>ES： 西班牙</li><li>MY： 马来西亚</li><li>PH： 菲律宾</li><li>EG： 埃及</li><li>JP： 日本</li><li>BR： 巴西</li></ul>
                     * 
                     */
                    std::string GetCountry() const;

                    /**
                     * 设置<p>节假日国家，支持下面18个国家和地区。此参数不支持中国大陆，中国大陆节假日直接使用（AvailableWorkTimeConfig参数）。</p><p>枚举值：</p><ul><li>VN： 越南</li><li>SG： 新加坡</li><li>NG： 尼日利亚</li><li>HK： 中国香港</li><li>KR： 韩国</li><li>PT： 葡萄牙</li><li>TH： 泰国</li><li>ID： 印尼</li><li>SA： 沙特阿拉伯</li><li>MO： 中国澳门</li><li>MX： 墨西哥</li><li>ES： 西班牙</li><li>MY： 马来西亚</li><li>PH： 菲律宾</li><li>EG： 埃及</li><li>JP： 日本</li><li>BR： 巴西</li></ul>
                     * @param _country <p>节假日国家，支持下面18个国家和地区。此参数不支持中国大陆，中国大陆节假日直接使用（AvailableWorkTimeConfig参数）。</p><p>枚举值：</p><ul><li>VN： 越南</li><li>SG： 新加坡</li><li>NG： 尼日利亚</li><li>HK： 中国香港</li><li>KR： 韩国</li><li>PT： 葡萄牙</li><li>TH： 泰国</li><li>ID： 印尼</li><li>SA： 沙特阿拉伯</li><li>MO： 中国澳门</li><li>MX： 墨西哥</li><li>ES： 西班牙</li><li>MY： 马来西亚</li><li>PH： 菲律宾</li><li>EG： 埃及</li><li>JP： 日本</li><li>BR： 巴西</li></ul>
                     * 
                     */
                    void SetCountry(const std::string& _country);

                    /**
                     * 判断参数 Country 是否已赋值
                     * @return Country 是否已赋值
                     * 
                     */
                    bool CountryHasBeenSet() const;

                    /**
                     * 获取<p>节假日策略</p><p>枚举值：</p><ul><li>asIs： 不区分节假日，节假日按普通工作时段判断（默认）</li><li>skip： 节假日整天不工作 / 不外呼</li><li>custom： 自定义节假日外呼时段，改用HolidayTimeRanges这套独立时段</li></ul>
                     * @return Policy <p>节假日策略</p><p>枚举值：</p><ul><li>asIs： 不区分节假日，节假日按普通工作时段判断（默认）</li><li>skip： 节假日整天不工作 / 不外呼</li><li>custom： 自定义节假日外呼时段，改用HolidayTimeRanges这套独立时段</li></ul>
                     * 
                     */
                    std::string GetPolicy() const;

                    /**
                     * 设置<p>节假日策略</p><p>枚举值：</p><ul><li>asIs： 不区分节假日，节假日按普通工作时段判断（默认）</li><li>skip： 节假日整天不工作 / 不外呼</li><li>custom： 自定义节假日外呼时段，改用HolidayTimeRanges这套独立时段</li></ul>
                     * @param _policy <p>节假日策略</p><p>枚举值：</p><ul><li>asIs： 不区分节假日，节假日按普通工作时段判断（默认）</li><li>skip： 节假日整天不工作 / 不外呼</li><li>custom： 自定义节假日外呼时段，改用HolidayTimeRanges这套独立时段</li></ul>
                     * 
                     */
                    void SetPolicy(const std::string& _policy);

                    /**
                     * 判断参数 Policy 是否已赋值
                     * @return Policy 是否已赋值
                     * 
                     */
                    bool PolicyHasBeenSet() const;

                    /**
                     * 获取<p>节假日专用时段，仅 policy=custom 生效，最多 10 段</p>
                     * @return HolidayTimeRanges <p>节假日专用时段，仅 policy=custom 生效，最多 10 段</p>
                     * 
                     */
                    std::vector<TimeRange> GetHolidayTimeRanges() const;

                    /**
                     * 设置<p>节假日专用时段，仅 policy=custom 生效，最多 10 段</p>
                     * @param _holidayTimeRanges <p>节假日专用时段，仅 policy=custom 生效，最多 10 段</p>
                     * 
                     */
                    void SetHolidayTimeRanges(const std::vector<TimeRange>& _holidayTimeRanges);

                    /**
                     * 判断参数 HolidayTimeRanges 是否已赋值
                     * @return HolidayTimeRanges 是否已赋值
                     * 
                     */
                    bool HolidayTimeRangesHasBeenSet() const;

                    /**
                     * 获取<p>是否启用自定义节假日</p>
                     * @return CustomHolidayEnabled <p>是否启用自定义节假日</p>
                     * 
                     */
                    bool GetCustomHolidayEnabled() const;

                    /**
                     * 设置<p>是否启用自定义节假日</p>
                     * @param _customHolidayEnabled <p>是否启用自定义节假日</p>
                     * 
                     */
                    void SetCustomHolidayEnabled(const bool& _customHolidayEnabled);

                    /**
                     * 判断参数 CustomHolidayEnabled 是否已赋值
                     * @return CustomHolidayEnabled 是否已赋值
                     * 
                     */
                    bool CustomHolidayEnabledHasBeenSet() const;

                    /**
                     * 获取<p>自定义节假日日期区间（含首尾），格式 2006-01-02，最多 50 段</p>
                     * @return CustomHolidays <p>自定义节假日日期区间（含首尾），格式 2006-01-02，最多 50 段</p>
                     * 
                     */
                    std::vector<DateRange> GetCustomHolidays() const;

                    /**
                     * 设置<p>自定义节假日日期区间（含首尾），格式 2006-01-02，最多 50 段</p>
                     * @param _customHolidays <p>自定义节假日日期区间（含首尾），格式 2006-01-02，最多 50 段</p>
                     * 
                     */
                    void SetCustomHolidays(const std::vector<DateRange>& _customHolidays);

                    /**
                     * 判断参数 CustomHolidays 是否已赋值
                     * @return CustomHolidays 是否已赋值
                     * 
                     */
                    bool CustomHolidaysHasBeenSet() const;

                private:

                    /**
                     * <p>节假日国家，支持下面18个国家和地区。此参数不支持中国大陆，中国大陆节假日直接使用（AvailableWorkTimeConfig参数）。</p><p>枚举值：</p><ul><li>VN： 越南</li><li>SG： 新加坡</li><li>NG： 尼日利亚</li><li>HK： 中国香港</li><li>KR： 韩国</li><li>PT： 葡萄牙</li><li>TH： 泰国</li><li>ID： 印尼</li><li>SA： 沙特阿拉伯</li><li>MO： 中国澳门</li><li>MX： 墨西哥</li><li>ES： 西班牙</li><li>MY： 马来西亚</li><li>PH： 菲律宾</li><li>EG： 埃及</li><li>JP： 日本</li><li>BR： 巴西</li></ul>
                     */
                    std::string m_country;
                    bool m_countryHasBeenSet;

                    /**
                     * <p>节假日策略</p><p>枚举值：</p><ul><li>asIs： 不区分节假日，节假日按普通工作时段判断（默认）</li><li>skip： 节假日整天不工作 / 不外呼</li><li>custom： 自定义节假日外呼时段，改用HolidayTimeRanges这套独立时段</li></ul>
                     */
                    std::string m_policy;
                    bool m_policyHasBeenSet;

                    /**
                     * <p>节假日专用时段，仅 policy=custom 生效，最多 10 段</p>
                     */
                    std::vector<TimeRange> m_holidayTimeRanges;
                    bool m_holidayTimeRangesHasBeenSet;

                    /**
                     * <p>是否启用自定义节假日</p>
                     */
                    bool m_customHolidayEnabled;
                    bool m_customHolidayEnabledHasBeenSet;

                    /**
                     * <p>自定义节假日日期区间（含首尾），格式 2006-01-02，最多 50 段</p>
                     */
                    std::vector<DateRange> m_customHolidays;
                    bool m_customHolidaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CCC_V20200210_MODEL_HOLIDAYSETTING_H_
