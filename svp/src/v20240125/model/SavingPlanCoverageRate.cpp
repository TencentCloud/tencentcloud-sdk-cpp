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

#include <tencentcloud/svp/v20240125/model/SavingPlanCoverageRate.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Svp::V20240125::Model;
using namespace std;

SavingPlanCoverageRate::SavingPlanCoverageRate() :
    m_datePointHasBeenSet(false),
    m_rateHasBeenSet(false),
    m_spCoveredAmountHasBeenSet(false),
    m_spUncoveredAmountHasBeenSet(false)
{
}

CoreInternalOutcome SavingPlanCoverageRate::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatePoint") && !value["DatePoint"].IsNull())
    {
        if (!value["DatePoint"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SavingPlanCoverageRate.DatePoint` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datePoint = string(value["DatePoint"].GetString());
        m_datePointHasBeenSet = true;
    }

    if (value.HasMember("Rate") && !value["Rate"].IsNull())
    {
        if (!value["Rate"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `SavingPlanCoverageRate.Rate` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_rate = value["Rate"].GetDouble();
        m_rateHasBeenSet = true;
    }

    if (value.HasMember("SpCoveredAmount") && !value["SpCoveredAmount"].IsNull())
    {
        if (!value["SpCoveredAmount"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `SavingPlanCoverageRate.SpCoveredAmount` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_spCoveredAmount = value["SpCoveredAmount"].GetDouble();
        m_spCoveredAmountHasBeenSet = true;
    }

    if (value.HasMember("SpUncoveredAmount") && !value["SpUncoveredAmount"].IsNull())
    {
        if (!value["SpUncoveredAmount"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `SavingPlanCoverageRate.SpUncoveredAmount` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_spUncoveredAmount = value["SpUncoveredAmount"].GetDouble();
        m_spUncoveredAmountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SavingPlanCoverageRate::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datePointHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatePoint";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datePoint.c_str(), allocator).Move(), allocator);
    }

    if (m_rateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rate, allocator);
    }

    if (m_spCoveredAmountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpCoveredAmount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_spCoveredAmount, allocator);
    }

    if (m_spUncoveredAmountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpUncoveredAmount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_spUncoveredAmount, allocator);
    }

}


string SavingPlanCoverageRate::GetDatePoint() const
{
    return m_datePoint;
}

void SavingPlanCoverageRate::SetDatePoint(const string& _datePoint)
{
    m_datePoint = _datePoint;
    m_datePointHasBeenSet = true;
}

bool SavingPlanCoverageRate::DatePointHasBeenSet() const
{
    return m_datePointHasBeenSet;
}

double SavingPlanCoverageRate::GetRate() const
{
    return m_rate;
}

void SavingPlanCoverageRate::SetRate(const double& _rate)
{
    m_rate = _rate;
    m_rateHasBeenSet = true;
}

bool SavingPlanCoverageRate::RateHasBeenSet() const
{
    return m_rateHasBeenSet;
}

double SavingPlanCoverageRate::GetSpCoveredAmount() const
{
    return m_spCoveredAmount;
}

void SavingPlanCoverageRate::SetSpCoveredAmount(const double& _spCoveredAmount)
{
    m_spCoveredAmount = _spCoveredAmount;
    m_spCoveredAmountHasBeenSet = true;
}

bool SavingPlanCoverageRate::SpCoveredAmountHasBeenSet() const
{
    return m_spCoveredAmountHasBeenSet;
}

double SavingPlanCoverageRate::GetSpUncoveredAmount() const
{
    return m_spUncoveredAmount;
}

void SavingPlanCoverageRate::SetSpUncoveredAmount(const double& _spUncoveredAmount)
{
    m_spUncoveredAmount = _spUncoveredAmount;
    m_spUncoveredAmountHasBeenSet = true;
}

bool SavingPlanCoverageRate::SpUncoveredAmountHasBeenSet() const
{
    return m_spUncoveredAmountHasBeenSet;
}

