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

#include <tencentcloud/tcb/v20180608/model/CurveDataItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

CurveDataItem::CurveDataItem() :
    m_resourceIDHasBeenSet(false),
    m_subresourceIDHasBeenSet(false),
    m_valuesHasBeenSet(false),
    m_timeHasBeenSet(false)
{
}

CoreInternalOutcome CurveDataItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ResourceID") && !value["ResourceID"].IsNull())
    {
        if (!value["ResourceID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CurveDataItem.ResourceID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceID = string(value["ResourceID"].GetString());
        m_resourceIDHasBeenSet = true;
    }

    if (value.HasMember("SubresourceID") && !value["SubresourceID"].IsNull())
    {
        if (!value["SubresourceID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CurveDataItem.SubresourceID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subresourceID = string(value["SubresourceID"].GetString());
        m_subresourceIDHasBeenSet = true;
    }

    if (value.HasMember("Values") && !value["Values"].IsNull())
    {
        if (!value["Values"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CurveDataItem.Values` is not array type"));

        const rapidjson::Value &tmpValue = value["Values"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_values.push_back((*itr).GetDouble());
        }
        m_valuesHasBeenSet = true;
    }

    if (value.HasMember("Time") && !value["Time"].IsNull())
    {
        if (!value["Time"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CurveDataItem.Time` is not array type"));

        const rapidjson::Value &tmpValue = value["Time"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_time.push_back((*itr).GetInt64());
        }
        m_timeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CurveDataItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_resourceIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceID.c_str(), allocator).Move(), allocator);
    }

    if (m_subresourceIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubresourceID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subresourceID.c_str(), allocator).Move(), allocator);
    }

    if (m_valuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Values";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_values.begin(); itr != m_values.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_timeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Time";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_time.begin(); itr != m_time.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

}


string CurveDataItem::GetResourceID() const
{
    return m_resourceID;
}

void CurveDataItem::SetResourceID(const string& _resourceID)
{
    m_resourceID = _resourceID;
    m_resourceIDHasBeenSet = true;
}

bool CurveDataItem::ResourceIDHasBeenSet() const
{
    return m_resourceIDHasBeenSet;
}

string CurveDataItem::GetSubresourceID() const
{
    return m_subresourceID;
}

void CurveDataItem::SetSubresourceID(const string& _subresourceID)
{
    m_subresourceID = _subresourceID;
    m_subresourceIDHasBeenSet = true;
}

bool CurveDataItem::SubresourceIDHasBeenSet() const
{
    return m_subresourceIDHasBeenSet;
}

vector<double> CurveDataItem::GetValues() const
{
    return m_values;
}

void CurveDataItem::SetValues(const vector<double>& _values)
{
    m_values = _values;
    m_valuesHasBeenSet = true;
}

bool CurveDataItem::ValuesHasBeenSet() const
{
    return m_valuesHasBeenSet;
}

vector<int64_t> CurveDataItem::GetTime() const
{
    return m_time;
}

void CurveDataItem::SetTime(const vector<int64_t>& _time)
{
    m_time = _time;
    m_timeHasBeenSet = true;
}

bool CurveDataItem::TimeHasBeenSet() const
{
    return m_timeHasBeenSet;
}

