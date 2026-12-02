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

#include <tencentcloud/databuddy/v20260715/model/DimensionTypeParamVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

DimensionTypeParamVO::DimensionTypeParamVO() :
    m_windowUnitHasBeenSet(false),
    m_timeFormatHasBeenSet(false),
    m_timePrecisionHasBeenSet(false),
    m_dictCodeIdHasBeenSet(false),
    m_isStartHasBeenSet(false),
    m_isEndHasBeenSet(false),
    m_dictItemsHasBeenSet(false)
{
}

CoreInternalOutcome DimensionTypeParamVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("WindowUnit") && !value["WindowUnit"].IsNull())
    {
        if (!value["WindowUnit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.WindowUnit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_windowUnit = value["WindowUnit"].GetInt64();
        m_windowUnitHasBeenSet = true;
    }

    if (value.HasMember("TimeFormat") && !value["TimeFormat"].IsNull())
    {
        if (!value["TimeFormat"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.TimeFormat` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeFormat = string(value["TimeFormat"].GetString());
        m_timeFormatHasBeenSet = true;
    }

    if (value.HasMember("TimePrecision") && !value["TimePrecision"].IsNull())
    {
        if (!value["TimePrecision"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.TimePrecision` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timePrecision = value["TimePrecision"].GetInt64();
        m_timePrecisionHasBeenSet = true;
    }

    if (value.HasMember("DictCodeId") && !value["DictCodeId"].IsNull())
    {
        if (!value["DictCodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.DictCodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dictCodeId = string(value["DictCodeId"].GetString());
        m_dictCodeIdHasBeenSet = true;
    }

    if (value.HasMember("IsStart") && !value["IsStart"].IsNull())
    {
        if (!value["IsStart"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.IsStart` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isStart = value["IsStart"].GetBool();
        m_isStartHasBeenSet = true;
    }

    if (value.HasMember("IsEnd") && !value["IsEnd"].IsNull())
    {
        if (!value["IsEnd"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.IsEnd` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isEnd = value["IsEnd"].GetBool();
        m_isEndHasBeenSet = true;
    }

    if (value.HasMember("DictItems") && !value["DictItems"].IsNull())
    {
        if (!value["DictItems"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DimensionTypeParamVO.DictItems` is not array type"));

        const rapidjson::Value &tmpValue = value["DictItems"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DictItemVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_dictItems.push_back(item);
        }
        m_dictItemsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DimensionTypeParamVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_windowUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WindowUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_windowUnit, allocator);
    }

    if (m_timeFormatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeFormat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeFormat.c_str(), allocator).Move(), allocator);
    }

    if (m_timePrecisionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimePrecision";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timePrecision, allocator);
    }

    if (m_dictCodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DictCodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dictCodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_isStartHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsStart";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isStart, allocator);
    }

    if (m_isEndHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsEnd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isEnd, allocator);
    }

    if (m_dictItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DictItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dictItems.begin(); itr != m_dictItems.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


int64_t DimensionTypeParamVO::GetWindowUnit() const
{
    return m_windowUnit;
}

void DimensionTypeParamVO::SetWindowUnit(const int64_t& _windowUnit)
{
    m_windowUnit = _windowUnit;
    m_windowUnitHasBeenSet = true;
}

bool DimensionTypeParamVO::WindowUnitHasBeenSet() const
{
    return m_windowUnitHasBeenSet;
}

string DimensionTypeParamVO::GetTimeFormat() const
{
    return m_timeFormat;
}

void DimensionTypeParamVO::SetTimeFormat(const string& _timeFormat)
{
    m_timeFormat = _timeFormat;
    m_timeFormatHasBeenSet = true;
}

bool DimensionTypeParamVO::TimeFormatHasBeenSet() const
{
    return m_timeFormatHasBeenSet;
}

int64_t DimensionTypeParamVO::GetTimePrecision() const
{
    return m_timePrecision;
}

void DimensionTypeParamVO::SetTimePrecision(const int64_t& _timePrecision)
{
    m_timePrecision = _timePrecision;
    m_timePrecisionHasBeenSet = true;
}

bool DimensionTypeParamVO::TimePrecisionHasBeenSet() const
{
    return m_timePrecisionHasBeenSet;
}

string DimensionTypeParamVO::GetDictCodeId() const
{
    return m_dictCodeId;
}

void DimensionTypeParamVO::SetDictCodeId(const string& _dictCodeId)
{
    m_dictCodeId = _dictCodeId;
    m_dictCodeIdHasBeenSet = true;
}

bool DimensionTypeParamVO::DictCodeIdHasBeenSet() const
{
    return m_dictCodeIdHasBeenSet;
}

bool DimensionTypeParamVO::GetIsStart() const
{
    return m_isStart;
}

void DimensionTypeParamVO::SetIsStart(const bool& _isStart)
{
    m_isStart = _isStart;
    m_isStartHasBeenSet = true;
}

bool DimensionTypeParamVO::IsStartHasBeenSet() const
{
    return m_isStartHasBeenSet;
}

bool DimensionTypeParamVO::GetIsEnd() const
{
    return m_isEnd;
}

void DimensionTypeParamVO::SetIsEnd(const bool& _isEnd)
{
    m_isEnd = _isEnd;
    m_isEndHasBeenSet = true;
}

bool DimensionTypeParamVO::IsEndHasBeenSet() const
{
    return m_isEndHasBeenSet;
}

vector<DictItemVO> DimensionTypeParamVO::GetDictItems() const
{
    return m_dictItems;
}

void DimensionTypeParamVO::SetDictItems(const vector<DictItemVO>& _dictItems)
{
    m_dictItems = _dictItems;
    m_dictItemsHasBeenSet = true;
}

bool DimensionTypeParamVO::DictItemsHasBeenSet() const
{
    return m_dictItemsHasBeenSet;
}

