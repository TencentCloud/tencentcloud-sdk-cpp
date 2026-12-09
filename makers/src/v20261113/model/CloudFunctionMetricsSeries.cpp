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

#include <tencentcloud/makers/v20261113/model/CloudFunctionMetricsSeries.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionMetricsSeries::CloudFunctionMetricsSeries() :
    m_requestCountHasBeenSet(false),
    m_durationHasBeenSet(false),
    m_memUsageHasBeenSet(false),
    m_memDurationHasBeenSet(false),
    m_statusCodeHasBeenSet(false),
    m_pathTopHasBeenSet(false),
    m_errorRateHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionMetricsSeries::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("RequestCount") && !value["RequestCount"].IsNull())
    {
        if (!value["RequestCount"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.RequestCount` is not array type"));

        const rapidjson::Value &tmpValue = value["RequestCount"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionRequestCountPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_requestCount.push_back(item);
        }
        m_requestCountHasBeenSet = true;
    }

    if (value.HasMember("Duration") && !value["Duration"].IsNull())
    {
        if (!value["Duration"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.Duration` is not array type"));

        const rapidjson::Value &tmpValue = value["Duration"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionMaxAvgPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_duration.push_back(item);
        }
        m_durationHasBeenSet = true;
    }

    if (value.HasMember("MemUsage") && !value["MemUsage"].IsNull())
    {
        if (!value["MemUsage"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.MemUsage` is not array type"));

        const rapidjson::Value &tmpValue = value["MemUsage"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionMaxAvgPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_memUsage.push_back(item);
        }
        m_memUsageHasBeenSet = true;
    }

    if (value.HasMember("MemDuration") && !value["MemDuration"].IsNull())
    {
        if (!value["MemDuration"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.MemDuration` is not array type"));

        const rapidjson::Value &tmpValue = value["MemDuration"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionMemDurationPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_memDuration.push_back(item);
        }
        m_memDurationHasBeenSet = true;
    }

    if (value.HasMember("StatusCode") && !value["StatusCode"].IsNull())
    {
        if (!value["StatusCode"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.StatusCode` is not array type"));

        const rapidjson::Value &tmpValue = value["StatusCode"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionStatusCodePoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_statusCode.push_back(item);
        }
        m_statusCodeHasBeenSet = true;
    }

    if (value.HasMember("PathTop") && !value["PathTop"].IsNull())
    {
        if (!value["PathTop"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.PathTop` is not array type"));

        const rapidjson::Value &tmpValue = value["PathTop"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionPathTopItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_pathTop.push_back(item);
        }
        m_pathTopHasBeenSet = true;
    }

    if (value.HasMember("ErrorRate") && !value["ErrorRate"].IsNull())
    {
        if (!value["ErrorRate"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMetricsSeries.ErrorRate` is not array type"));

        const rapidjson::Value &tmpValue = value["ErrorRate"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudFunctionErrorRatePoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_errorRate.push_back(item);
        }
        m_errorRateHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionMetricsSeries::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_requestCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RequestCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_requestCount.begin(); itr != m_requestCount.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_durationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Duration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_duration.begin(); itr != m_duration.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_memUsageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemUsage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_memUsage.begin(); itr != m_memUsage.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_memDurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemDuration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_memDuration.begin(); itr != m_memDuration.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_statusCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StatusCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_statusCode.begin(); itr != m_statusCode.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_pathTopHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PathTop";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_pathTop.begin(); itr != m_pathTop.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_errorRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorRate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_errorRate.begin(); itr != m_errorRate.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<CloudFunctionRequestCountPoint> CloudFunctionMetricsSeries::GetRequestCount() const
{
    return m_requestCount;
}

void CloudFunctionMetricsSeries::SetRequestCount(const vector<CloudFunctionRequestCountPoint>& _requestCount)
{
    m_requestCount = _requestCount;
    m_requestCountHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::RequestCountHasBeenSet() const
{
    return m_requestCountHasBeenSet;
}

vector<CloudFunctionMaxAvgPoint> CloudFunctionMetricsSeries::GetDuration() const
{
    return m_duration;
}

void CloudFunctionMetricsSeries::SetDuration(const vector<CloudFunctionMaxAvgPoint>& _duration)
{
    m_duration = _duration;
    m_durationHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::DurationHasBeenSet() const
{
    return m_durationHasBeenSet;
}

vector<CloudFunctionMaxAvgPoint> CloudFunctionMetricsSeries::GetMemUsage() const
{
    return m_memUsage;
}

void CloudFunctionMetricsSeries::SetMemUsage(const vector<CloudFunctionMaxAvgPoint>& _memUsage)
{
    m_memUsage = _memUsage;
    m_memUsageHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::MemUsageHasBeenSet() const
{
    return m_memUsageHasBeenSet;
}

vector<CloudFunctionMemDurationPoint> CloudFunctionMetricsSeries::GetMemDuration() const
{
    return m_memDuration;
}

void CloudFunctionMetricsSeries::SetMemDuration(const vector<CloudFunctionMemDurationPoint>& _memDuration)
{
    m_memDuration = _memDuration;
    m_memDurationHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::MemDurationHasBeenSet() const
{
    return m_memDurationHasBeenSet;
}

vector<CloudFunctionStatusCodePoint> CloudFunctionMetricsSeries::GetStatusCode() const
{
    return m_statusCode;
}

void CloudFunctionMetricsSeries::SetStatusCode(const vector<CloudFunctionStatusCodePoint>& _statusCode)
{
    m_statusCode = _statusCode;
    m_statusCodeHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::StatusCodeHasBeenSet() const
{
    return m_statusCodeHasBeenSet;
}

vector<CloudFunctionPathTopItem> CloudFunctionMetricsSeries::GetPathTop() const
{
    return m_pathTop;
}

void CloudFunctionMetricsSeries::SetPathTop(const vector<CloudFunctionPathTopItem>& _pathTop)
{
    m_pathTop = _pathTop;
    m_pathTopHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::PathTopHasBeenSet() const
{
    return m_pathTopHasBeenSet;
}

vector<CloudFunctionErrorRatePoint> CloudFunctionMetricsSeries::GetErrorRate() const
{
    return m_errorRate;
}

void CloudFunctionMetricsSeries::SetErrorRate(const vector<CloudFunctionErrorRatePoint>& _errorRate)
{
    m_errorRate = _errorRate;
    m_errorRateHasBeenSet = true;
}

bool CloudFunctionMetricsSeries::ErrorRateHasBeenSet() const
{
    return m_errorRateHasBeenSet;
}

