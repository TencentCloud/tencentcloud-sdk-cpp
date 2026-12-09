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

#ifndef TENCENTCLOUD_SVP_V20240125_MODEL_SAVINGPLANCOVERAGERATE_H_
#define TENCENTCLOUD_SVP_V20240125_MODEL_SAVINGPLANCOVERAGERATE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Svp
    {
        namespace V20240125
        {
            namespace Model
            {
                /**
                * 节省计划覆盖率聚合数据
                */
                class SavingPlanCoverageRate : public AbstractModel
                {
                public:
                    SavingPlanCoverageRate();
                    ~SavingPlanCoverageRate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>聚合时间维度，按天聚合格式为yyyy-MM-dd，按月聚合格式为yyyy-MM</p>
                     * @return DatePoint <p>聚合时间维度，按天聚合格式为yyyy-MM-dd，按月聚合格式为yyyy-MM</p>
                     * 
                     */
                    std::string GetDatePoint() const;

                    /**
                     * 设置<p>聚合时间维度，按天聚合格式为yyyy-MM-dd，按月聚合格式为yyyy-MM</p>
                     * @param _datePoint <p>聚合时间维度，按天聚合格式为yyyy-MM-dd，按月聚合格式为yyyy-MM</p>
                     * 
                     */
                    void SetDatePoint(const std::string& _datePoint);

                    /**
                     * 判断参数 DatePoint 是否已赋值
                     * @return DatePoint 是否已赋值
                     * 
                     */
                    bool DatePointHasBeenSet() const;

                    /**
                     * 获取<p>覆盖率结果，取值[0, 100]</p>
                     * @return Rate <p>覆盖率结果，取值[0, 100]</p>
                     * 
                     */
                    double GetRate() const;

                    /**
                     * 设置<p>覆盖率结果，取值[0, 100]</p>
                     * @param _rate <p>覆盖率结果，取值[0, 100]</p>
                     * 
                     */
                    void SetRate(const double& _rate);

                    /**
                     * 判断参数 Rate 是否已赋值
                     * @return Rate 是否已赋值
                     * 
                     */
                    bool RateHasBeenSet() const;

                    /**
                     * 获取<p>节省计划覆盖金额（即节省计划支付金额）</p>
                     * @return SpCoveredAmount <p>节省计划覆盖金额（即节省计划支付金额）</p>
                     * 
                     */
                    double GetSpCoveredAmount() const;

                    /**
                     * 设置<p>节省计划覆盖金额（即节省计划支付金额）</p>
                     * @param _spCoveredAmount <p>节省计划覆盖金额（即节省计划支付金额）</p>
                     * 
                     */
                    void SetSpCoveredAmount(const double& _spCoveredAmount);

                    /**
                     * 判断参数 SpCoveredAmount 是否已赋值
                     * @return SpCoveredAmount 是否已赋值
                     * 
                     */
                    bool SpCoveredAmountHasBeenSet() const;

                    /**
                     * 获取<p>节省计划未覆盖金额（即优惠后总价）</p>
                     * @return SpUncoveredAmount <p>节省计划未覆盖金额（即优惠后总价）</p>
                     * 
                     */
                    double GetSpUncoveredAmount() const;

                    /**
                     * 设置<p>节省计划未覆盖金额（即优惠后总价）</p>
                     * @param _spUncoveredAmount <p>节省计划未覆盖金额（即优惠后总价）</p>
                     * 
                     */
                    void SetSpUncoveredAmount(const double& _spUncoveredAmount);

                    /**
                     * 判断参数 SpUncoveredAmount 是否已赋值
                     * @return SpUncoveredAmount 是否已赋值
                     * 
                     */
                    bool SpUncoveredAmountHasBeenSet() const;

                private:

                    /**
                     * <p>聚合时间维度，按天聚合格式为yyyy-MM-dd，按月聚合格式为yyyy-MM</p>
                     */
                    std::string m_datePoint;
                    bool m_datePointHasBeenSet;

                    /**
                     * <p>覆盖率结果，取值[0, 100]</p>
                     */
                    double m_rate;
                    bool m_rateHasBeenSet;

                    /**
                     * <p>节省计划覆盖金额（即节省计划支付金额）</p>
                     */
                    double m_spCoveredAmount;
                    bool m_spCoveredAmountHasBeenSet;

                    /**
                     * <p>节省计划未覆盖金额（即优惠后总价）</p>
                     */
                    double m_spUncoveredAmount;
                    bool m_spUncoveredAmountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SVP_V20240125_MODEL_SAVINGPLANCOVERAGERATE_H_
