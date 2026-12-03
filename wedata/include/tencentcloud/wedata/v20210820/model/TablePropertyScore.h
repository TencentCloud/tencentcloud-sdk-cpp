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

#ifndef TENCENTCLOUD_WEDATA_V20210820_MODEL_TABLEPROPERTYSCORE_H_
#define TENCENTCLOUD_WEDATA_V20210820_MODEL_TABLEPROPERTYSCORE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Wedata
    {
        namespace V20210820
        {
            namespace Model
            {
                /**
                * 按天更新的表的资产评分
                */
                class TablePropertyScore : public AbstractModel
                {
                public:
                    TablePropertyScore();
                    ~TablePropertyScore() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>表ID</p>
                     * @return TableId <p>表ID</p>
                     * 
                     */
                    std::string GetTableId() const;

                    /**
                     * 设置<p>表ID</p>
                     * @param _tableId <p>表ID</p>
                     * 
                     */
                    void SetTableId(const std::string& _tableId);

                    /**
                     * 判断参数 TableId 是否已赋值
                     * @return TableId 是否已赋值
                     * 
                     */
                    bool TableIdHasBeenSet() const;

                    /**
                     * 获取<p>统计日期</p>
                     * @return DayTime <p>统计日期</p>
                     * 
                     */
                    std::string GetDayTime() const;

                    /**
                     * 设置<p>统计日期</p>
                     * @param _dayTime <p>统计日期</p>
                     * 
                     */
                    void SetDayTime(const std::string& _dayTime);

                    /**
                     * 判断参数 DayTime 是否已赋值
                     * @return DayTime 是否已赋值
                     * 
                     */
                    bool DayTimeHasBeenSet() const;

                    /**
                     * 获取<p>表完整性评分</p>
                     * @return Integrity <p>表完整性评分</p>
                     * 
                     */
                    double GetIntegrity() const;

                    /**
                     * 设置<p>表完整性评分</p>
                     * @param _integrity <p>表完整性评分</p>
                     * 
                     */
                    void SetIntegrity(const double& _integrity);

                    /**
                     * 判断参数 Integrity 是否已赋值
                     * @return Integrity 是否已赋值
                     * 
                     */
                    bool IntegrityHasBeenSet() const;

                    /**
                     * 获取<p>表保障性评分</p>
                     * @return Safety <p>表保障性评分</p>
                     * 
                     */
                    double GetSafety() const;

                    /**
                     * 设置<p>表保障性评分</p>
                     * @param _safety <p>表保障性评分</p>
                     * 
                     */
                    void SetSafety(const double& _safety);

                    /**
                     * 判断参数 Safety 是否已赋值
                     * @return Safety 是否已赋值
                     * 
                     */
                    bool SafetyHasBeenSet() const;

                    /**
                     * 获取<p>表及时性评分</p>
                     * @return Timeliness <p>表及时性评分</p>
                     * 
                     */
                    double GetTimeliness() const;

                    /**
                     * 设置<p>表及时性评分</p>
                     * @param _timeliness <p>表及时性评分</p>
                     * 
                     */
                    void SetTimeliness(const double& _timeliness);

                    /**
                     * 判断参数 Timeliness 是否已赋值
                     * @return Timeliness 是否已赋值
                     * 
                     */
                    bool TimelinessHasBeenSet() const;

                    /**
                     * 获取<p>表稳定性评分</p>
                     * @return Stability <p>表稳定性评分</p>
                     * 
                     */
                    double GetStability() const;

                    /**
                     * 设置<p>表稳定性评分</p>
                     * @param _stability <p>表稳定性评分</p>
                     * 
                     */
                    void SetStability(const double& _stability);

                    /**
                     * 判断参数 Stability 是否已赋值
                     * @return Stability 是否已赋值
                     * 
                     */
                    bool StabilityHasBeenSet() const;

                    /**
                     * 获取<p>表规范性评分</p>
                     * @return Normative <p>表规范性评分</p>
                     * 
                     */
                    double GetNormative() const;

                    /**
                     * 设置<p>表规范性评分</p>
                     * @param _normative <p>表规范性评分</p>
                     * 
                     */
                    void SetNormative(const double& _normative);

                    /**
                     * 判断参数 Normative 是否已赋值
                     * @return Normative 是否已赋值
                     * 
                     */
                    bool NormativeHasBeenSet() const;

                    /**
                     * 获取<p>资产评分平均分</p>
                     * @return Average <p>资产评分平均分</p>
                     * 
                     */
                    double GetAverage() const;

                    /**
                     * 设置<p>资产评分平均分</p>
                     * @param _average <p>资产评分平均分</p>
                     * 
                     */
                    void SetAverage(const double& _average);

                    /**
                     * 判断参数 Average 是否已赋值
                     * @return Average 是否已赋值
                     * 
                     */
                    bool AverageHasBeenSet() const;

                private:

                    /**
                     * <p>表ID</p>
                     */
                    std::string m_tableId;
                    bool m_tableIdHasBeenSet;

                    /**
                     * <p>统计日期</p>
                     */
                    std::string m_dayTime;
                    bool m_dayTimeHasBeenSet;

                    /**
                     * <p>表完整性评分</p>
                     */
                    double m_integrity;
                    bool m_integrityHasBeenSet;

                    /**
                     * <p>表保障性评分</p>
                     */
                    double m_safety;
                    bool m_safetyHasBeenSet;

                    /**
                     * <p>表及时性评分</p>
                     */
                    double m_timeliness;
                    bool m_timelinessHasBeenSet;

                    /**
                     * <p>表稳定性评分</p>
                     */
                    double m_stability;
                    bool m_stabilityHasBeenSet;

                    /**
                     * <p>表规范性评分</p>
                     */
                    double m_normative;
                    bool m_normativeHasBeenSet;

                    /**
                     * <p>资产评分平均分</p>
                     */
                    double m_average;
                    bool m_averageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WEDATA_V20210820_MODEL_TABLEPROPERTYSCORE_H_
