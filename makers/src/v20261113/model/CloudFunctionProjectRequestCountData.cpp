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

#include <tencentcloud/makers/v20261113/model/CloudFunctionProjectRequestCountData.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionProjectRequestCountData::CloudFunctionProjectRequestCountData() :
    m_siteHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_itemsHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionProjectRequestCountData::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Site") && !value["Site"].IsNull())
    {
        if (!value["Site"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountData.Site` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_site = string(value["Site"].GetString());
        m_siteHasBeenSet = true;
    }

    if (value.HasMember("Scope") && !value["Scope"].IsNull())
    {
        if (!value["Scope"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountData.Scope` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_scope.Deserialize(value["Scope"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_scopeHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountData.StartTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = value["StartTime"].GetInt64();
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountData.EndTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = value["EndTime"].GetInt64();
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("Items") && !value["Items"].IsNull())
    {
        if (!value["Items"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountData.Items` is not array type"));

        const rapidjson::Value &tmpValue = value["Items"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionProjectRequestCountItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_items.push_back(item);
        }
        m_itemsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionProjectRequestCountData::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_siteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Site";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_site.c_str(), allocator).Move(), allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_scope.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startTime, allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_endTime, allocator);
    }

    if (m_itemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Items";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_items.begin(); itr != m_items.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string CloudFunctionProjectRequestCountData::GetSite() const
{
    return m_site;
}

void CloudFunctionProjectRequestCountData::SetSite(const string& _site)
{
    m_site = _site;
    m_siteHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountData::SiteHasBeenSet() const
{
    return m_siteHasBeenSet;
}

CloudFunctionProjectRequestCountScope CloudFunctionProjectRequestCountData::GetScope() const
{
    return m_scope;
}

void CloudFunctionProjectRequestCountData::SetScope(const CloudFunctionProjectRequestCountScope& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountData::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

int64_t CloudFunctionProjectRequestCountData::GetStartTime() const
{
    return m_startTime;
}

void CloudFunctionProjectRequestCountData::SetStartTime(const int64_t& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountData::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

int64_t CloudFunctionProjectRequestCountData::GetEndTime() const
{
    return m_endTime;
}

void CloudFunctionProjectRequestCountData::SetEndTime(const int64_t& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountData::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

vector<CloudFunctionProjectRequestCountItem> CloudFunctionProjectRequestCountData::GetItems() const
{
    return m_items;
}

void CloudFunctionProjectRequestCountData::SetItems(const vector<CloudFunctionProjectRequestCountItem>& _items)
{
    m_items = _items;
    m_itemsHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountData::ItemsHasBeenSet() const
{
    return m_itemsHasBeenSet;
}

