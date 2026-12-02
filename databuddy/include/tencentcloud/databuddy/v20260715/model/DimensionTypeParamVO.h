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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONTYPEPARAMVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONTYPEPARAMVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DictItemVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 维度类型参数
                */
                class DimensionTypeParamVO : public AbstractModel
                {
                public:
                    DimensionTypeParamVO();
                    ~DimensionTypeParamVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WindowUnit 时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetWindowUnit() const;

                    /**
                     * 设置时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _windowUnit 时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetWindowUnit(const int64_t& _windowUnit);

                    /**
                     * 判断参数 WindowUnit 是否已赋值
                     * @return WindowUnit 是否已赋值
                     * 
                     */
                    bool WindowUnitHasBeenSet() const;

                    /**
                     * 获取时间格式
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeFormat 时间格式
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTimeFormat() const;

                    /**
                     * 设置时间格式
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timeFormat 时间格式
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimeFormat(const std::string& _timeFormat);

                    /**
                     * 判断参数 TimeFormat 是否已赋值
                     * @return TimeFormat 是否已赋值
                     * 
                     */
                    bool TimeFormatHasBeenSet() const;

                    /**
                     * 获取时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimePrecision 时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTimePrecision() const;

                    /**
                     * 设置时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timePrecision 时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimePrecision(const int64_t& _timePrecision);

                    /**
                     * 判断参数 TimePrecision 是否已赋值
                     * @return TimePrecision 是否已赋值
                     * 
                     */
                    bool TimePrecisionHasBeenSet() const;

                    /**
                     * 获取字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DictCodeId 字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dictCodeId 字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取是否开始时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsStart 是否开始时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsStart() const;

                    /**
                     * 设置是否开始时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isStart 是否开始时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsStart(const bool& _isStart);

                    /**
                     * 判断参数 IsStart 是否已赋值
                     * @return IsStart 是否已赋值
                     * 
                     */
                    bool IsStartHasBeenSet() const;

                    /**
                     * 获取是否结束时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsEnd 是否结束时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsEnd() const;

                    /**
                     * 设置是否结束时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isEnd 是否结束时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsEnd(const bool& _isEnd);

                    /**
                     * 判断参数 IsEnd 是否已赋值
                     * @return IsEnd 是否已赋值
                     * 
                     */
                    bool IsEndHasBeenSet() const;

                    /**
                     * 获取字典项列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DictItems 字典项列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DictItemVO> GetDictItems() const;

                    /**
                     * 设置字典项列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dictItems 字典项列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDictItems(const std::vector<DictItemVO>& _dictItems);

                    /**
                     * 判断参数 DictItems 是否已赋值
                     * @return DictItems 是否已赋值
                     * 
                     */
                    bool DictItemsHasBeenSet() const;

                private:

                    /**
                     * 时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_windowUnit;
                    bool m_windowUnitHasBeenSet;

                    /**
                     * 时间格式
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_timeFormat;
                    bool m_timeFormatHasBeenSet;

                    /**
                     * 时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_timePrecision;
                    bool m_timePrecisionHasBeenSet;

                    /**
                     * 字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * 是否开始时间
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isStart;
                    bool m_isStartHasBeenSet;

                    /**
                     * 是否结束时间
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isEnd;
                    bool m_isEndHasBeenSet;

                    /**
                     * 字典项列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DictItemVO> m_dictItems;
                    bool m_dictItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONTYPEPARAMVO_H_
