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

#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceTimePeriodItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWModelPriceTimePeriodItem::AIGWModelPriceTimePeriodItem() :
    m_periodIndexHasBeenSet(false),
    m_periodNameHasBeenSet(false),
    m_applicableDayHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_inputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false)
{
}

CoreInternalOutcome AIGWModelPriceTimePeriodItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PeriodIndex") && !value["PeriodIndex"].IsNull())
    {
        if (!value["PeriodIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.PeriodIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_periodIndex = value["PeriodIndex"].GetUint64();
        m_periodIndexHasBeenSet = true;
    }

    if (value.HasMember("PeriodName") && !value["PeriodName"].IsNull())
    {
        if (!value["PeriodName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.PeriodName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_periodName = string(value["PeriodName"].GetString());
        m_periodNameHasBeenSet = true;
    }

    if (value.HasMember("ApplicableDay") && !value["ApplicableDay"].IsNull())
    {
        if (!value["ApplicableDay"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.ApplicableDay` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_applicableDay = string(value["ApplicableDay"].GetString());
        m_applicableDayHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("InputPrice") && !value["InputPrice"].IsNull())
    {
        if (!value["InputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.InputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inputPrice = string(value["InputPrice"].GetString());
        m_inputPriceHasBeenSet = true;
    }

    if (value.HasMember("OutputPrice") && !value["OutputPrice"].IsNull())
    {
        if (!value["OutputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.OutputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_outputPrice = string(value["OutputPrice"].GetString());
        m_outputPriceHasBeenSet = true;
    }

    if (value.HasMember("CachedInputPrice") && !value["CachedInputPrice"].IsNull())
    {
        if (!value["CachedInputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceTimePeriodItem.CachedInputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cachedInputPrice = string(value["CachedInputPrice"].GetString());
        m_cachedInputPriceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWModelPriceTimePeriodItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_periodIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_periodIndex, allocator);
    }

    if (m_periodNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_periodName.c_str(), allocator).Move(), allocator);
    }

    if (m_applicableDayHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApplicableDay";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_applicableDay.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_inputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_outputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_outputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_cachedInputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CachedInputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cachedInputPrice.c_str(), allocator).Move(), allocator);
    }

}


uint64_t AIGWModelPriceTimePeriodItem::GetPeriodIndex() const
{
    return m_periodIndex;
}

void AIGWModelPriceTimePeriodItem::SetPeriodIndex(const uint64_t& _periodIndex)
{
    m_periodIndex = _periodIndex;
    m_periodIndexHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::PeriodIndexHasBeenSet() const
{
    return m_periodIndexHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetPeriodName() const
{
    return m_periodName;
}

void AIGWModelPriceTimePeriodItem::SetPeriodName(const string& _periodName)
{
    m_periodName = _periodName;
    m_periodNameHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::PeriodNameHasBeenSet() const
{
    return m_periodNameHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetApplicableDay() const
{
    return m_applicableDay;
}

void AIGWModelPriceTimePeriodItem::SetApplicableDay(const string& _applicableDay)
{
    m_applicableDay = _applicableDay;
    m_applicableDayHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::ApplicableDayHasBeenSet() const
{
    return m_applicableDayHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetStartTime() const
{
    return m_startTime;
}

void AIGWModelPriceTimePeriodItem::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetEndTime() const
{
    return m_endTime;
}

void AIGWModelPriceTimePeriodItem::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetInputPrice() const
{
    return m_inputPrice;
}

void AIGWModelPriceTimePeriodItem::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetOutputPrice() const
{
    return m_outputPrice;
}

void AIGWModelPriceTimePeriodItem::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

string AIGWModelPriceTimePeriodItem::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void AIGWModelPriceTimePeriodItem::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool AIGWModelPriceTimePeriodItem::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

