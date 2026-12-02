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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_OFFSETWINDOWVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_OFFSETWINDOWVO_H_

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
                * 偏移窗口
                */
                class OffsetWindowVO : public AbstractModel
                {
                public:
                    OffsetWindowVO();
                    ~OffsetWindowVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取偏移窗口值
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OffsetWindowValue 偏移窗口值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOffsetWindowValue() const;

                    /**
                     * 设置偏移窗口值
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _offsetWindowValue 偏移窗口值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOffsetWindowValue(const std::string& _offsetWindowValue);

                    /**
                     * 判断参数 OffsetWindowValue 是否已赋值
                     * @return OffsetWindowValue 是否已赋值
                     * 
                     */
                    bool OffsetWindowValueHasBeenSet() const;

                    /**
                     * 获取时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OffsetWindowUnit 时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetOffsetWindowUnit() const;

                    /**
                     * 设置时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _offsetWindowUnit 时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOffsetWindowUnit(const int64_t& _offsetWindowUnit);

                    /**
                     * 判断参数 OffsetWindowUnit 是否已赋值
                     * @return OffsetWindowUnit 是否已赋值
                     * 
                     */
                    bool OffsetWindowUnitHasBeenSet() const;

                private:

                    /**
                     * 偏移窗口值
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_offsetWindowValue;
                    bool m_offsetWindowValueHasBeenSet;

                    /**
                     * 时间单位: 1-NANOSECOND 2-MICROSECOND 3-MILLISECOND 4-SECOND 5-MINUTE 6-HOUR 7-DAY 8-WEEK 9-MONTH 10-QUARTER 11-YEAR -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_offsetWindowUnit;
                    bool m_offsetWindowUnitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_OFFSETWINDOWVO_H_
