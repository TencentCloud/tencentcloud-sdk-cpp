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

#include <tencentcloud/makers/v20261113/model/CloudFunctionMetricsData.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionMetricsData::CloudFunctionMetricsData() :
    m_intervalHasBeenSet(false),
    m_siteHasBeenSet(false),
    m_projectTypeHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_seriesHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionMetricsData::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Interval") && !value["Interval"].IsNull())
    {
        if (!value["Interval"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.Interval` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_interval = string(value["Interval"].GetString());
        m_intervalHasBeenSet = true;
    }

    if (value.HasMember("Site") && !value["Site"].IsNull())
    {
        if (!value["Site"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.Site` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_site = string(value["Site"].GetString());
        m_siteHasBeenSet = true;
    }

    if (value.HasMember("ProjectType") && !value["ProjectType"].IsNull())
    {
        if (!value["ProjectType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.ProjectType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_projectType = string(value["ProjectType"].GetString());
        m_projectTypeHasBeenSet = true;
    }

    if (value.HasMember("Scope") && !value["Scope"].IsNull())
    {
        if (!value["Scope"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.Scope` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.StartTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = value["StartTime"].GetInt64();
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.EndTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = value["EndTime"].GetInt64();
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("Series") && !value["Series"].IsNull())
    {
        if (!value["Series"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsData.Series` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_series.Deserialize(value["Series"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_seriesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionMetricsData::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_intervalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Interval";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_interval.c_str(), allocator).Move(), allocator);
    }

    if (m_siteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Site";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_site.c_str(), allocator).Move(), allocator);
    }

    if (m_projectTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_projectType.c_str(), allocator).Move(), allocator);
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

    if (m_seriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Series";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_series.ToJsonObject(value[key.c_str()], allocator);
    }

}


string CloudFunctionMetricsData::GetInterval() const
{
    return m_interval;
}

void CloudFunctionMetricsData::SetInterval(const string& _interval)
{
    m_interval = _interval;
    m_intervalHasBeenSet = true;
}

bool CloudFunctionMetricsData::IntervalHasBeenSet() const
{
    return m_intervalHasBeenSet;
}

string CloudFunctionMetricsData::GetSite() const
{
    return m_site;
}

void CloudFunctionMetricsData::SetSite(const string& _site)
{
    m_site = _site;
    m_siteHasBeenSet = true;
}

bool CloudFunctionMetricsData::SiteHasBeenSet() const
{
    return m_siteHasBeenSet;
}

string CloudFunctionMetricsData::GetProjectType() const
{
    return m_projectType;
}

void CloudFunctionMetricsData::SetProjectType(const string& _projectType)
{
    m_projectType = _projectType;
    m_projectTypeHasBeenSet = true;
}

bool CloudFunctionMetricsData::ProjectTypeHasBeenSet() const
{
    return m_projectTypeHasBeenSet;
}

CloudFunctionMetricsScope CloudFunctionMetricsData::GetScope() const
{
    return m_scope;
}

void CloudFunctionMetricsData::SetScope(const CloudFunctionMetricsScope& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool CloudFunctionMetricsData::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

int64_t CloudFunctionMetricsData::GetStartTime() const
{
    return m_startTime;
}

void CloudFunctionMetricsData::SetStartTime(const int64_t& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool CloudFunctionMetricsData::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

int64_t CloudFunctionMetricsData::GetEndTime() const
{
    return m_endTime;
}

void CloudFunctionMetricsData::SetEndTime(const int64_t& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool CloudFunctionMetricsData::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

CloudFunctionMetricsSeries CloudFunctionMetricsData::GetSeries() const
{
    return m_series;
}

void CloudFunctionMetricsData::SetSeries(const CloudFunctionMetricsSeries& _series)
{
    m_series = _series;
    m_seriesHasBeenSet = true;
}

bool CloudFunctionMetricsData::SeriesHasBeenSet() const
{
    return m_seriesHasBeenSet;
}

