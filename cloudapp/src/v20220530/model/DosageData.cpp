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

#include <tencentcloud/cloudapp/v20220530/model/DosageData.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cloudapp::V20220530::Model;
using namespace std;

DosageData::DosageData() :
    m_dosageIdHasBeenSet(false),
    m_dosageHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_attributesHasBeenSet(false)
{
}

CoreInternalOutcome DosageData::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DosageId") && !value["DosageId"].IsNull())
    {
        if (!value["DosageId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageData.DosageId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dosageId = string(value["DosageId"].GetString());
        m_dosageIdHasBeenSet = true;
    }

    if (value.HasMember("Dosage") && !value["Dosage"].IsNull())
    {
        if (!value["Dosage"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DosageData.Dosage` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_dosage = value["Dosage"].GetUint64();
        m_dosageHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageData.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageData.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("Attributes") && !value["Attributes"].IsNull())
    {
        if (!value["Attributes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DosageData.Attributes` is not array type"));

        const rapidjson::Value &tmpValue = value["Attributes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DosageAttribute item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_attributes.push_back(item);
        }
        m_attributesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DosageData::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dosageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DosageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dosageId.c_str(), allocator).Move(), allocator);
    }

    if (m_dosageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dosage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_dosage, allocator);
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

    if (m_attributesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Attributes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_attributes.begin(); itr != m_attributes.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string DosageData::GetDosageId() const
{
    return m_dosageId;
}

void DosageData::SetDosageId(const string& _dosageId)
{
    m_dosageId = _dosageId;
    m_dosageIdHasBeenSet = true;
}

bool DosageData::DosageIdHasBeenSet() const
{
    return m_dosageIdHasBeenSet;
}

uint64_t DosageData::GetDosage() const
{
    return m_dosage;
}

void DosageData::SetDosage(const uint64_t& _dosage)
{
    m_dosage = _dosage;
    m_dosageHasBeenSet = true;
}

bool DosageData::DosageHasBeenSet() const
{
    return m_dosageHasBeenSet;
}

string DosageData::GetStartTime() const
{
    return m_startTime;
}

void DosageData::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool DosageData::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string DosageData::GetEndTime() const
{
    return m_endTime;
}

void DosageData::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool DosageData::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

vector<DosageAttribute> DosageData::GetAttributes() const
{
    return m_attributes;
}

void DosageData::SetAttributes(const vector<DosageAttribute>& _attributes)
{
    m_attributes = _attributes;
    m_attributesHasBeenSet = true;
}

bool DosageData::AttributesHasBeenSet() const
{
    return m_attributesHasBeenSet;
}

