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

#include <tencentcloud/tione/v20211111/model/PerformanceTimeSeriesPoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceTimeSeriesPoint::PerformanceTimeSeriesPoint() :
    m_timestampHasBeenSet(false),
    m_elapsedSecondsHasBeenSet(false),
    m_metricsHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceTimeSeriesPoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Timestamp") && !value["Timestamp"].IsNull())
    {
        if (!value["Timestamp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceTimeSeriesPoint.Timestamp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timestamp = string(value["Timestamp"].GetString());
        m_timestampHasBeenSet = true;
    }

    if (value.HasMember("ElapsedSeconds") && !value["ElapsedSeconds"].IsNull())
    {
        if (!value["ElapsedSeconds"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceTimeSeriesPoint.ElapsedSeconds` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_elapsedSeconds = value["ElapsedSeconds"].GetUint64();
        m_elapsedSecondsHasBeenSet = true;
    }

    if (value.HasMember("Metrics") && !value["Metrics"].IsNull())
    {
        if (!value["Metrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceTimeSeriesPoint.Metrics` is not array type"));

        const rapidjson::Value &tmpValue = value["Metrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            JudgedMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metrics.push_back(item);
        }
        m_metricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceTimeSeriesPoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_timestampHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Timestamp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timestamp.c_str(), allocator).Move(), allocator);
    }

    if (m_elapsedSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ElapsedSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_elapsedSeconds, allocator);
    }

    if (m_metricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Metrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metrics.begin(); itr != m_metrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string PerformanceTimeSeriesPoint::GetTimestamp() const
{
    return m_timestamp;
}

void PerformanceTimeSeriesPoint::SetTimestamp(const string& _timestamp)
{
    m_timestamp = _timestamp;
    m_timestampHasBeenSet = true;
}

bool PerformanceTimeSeriesPoint::TimestampHasBeenSet() const
{
    return m_timestampHasBeenSet;
}

uint64_t PerformanceTimeSeriesPoint::GetElapsedSeconds() const
{
    return m_elapsedSeconds;
}

void PerformanceTimeSeriesPoint::SetElapsedSeconds(const uint64_t& _elapsedSeconds)
{
    m_elapsedSeconds = _elapsedSeconds;
    m_elapsedSecondsHasBeenSet = true;
}

bool PerformanceTimeSeriesPoint::ElapsedSecondsHasBeenSet() const
{
    return m_elapsedSecondsHasBeenSet;
}

vector<JudgedMetric> PerformanceTimeSeriesPoint::GetMetrics() const
{
    return m_metrics;
}

void PerformanceTimeSeriesPoint::SetMetrics(const vector<JudgedMetric>& _metrics)
{
    m_metrics = _metrics;
    m_metricsHasBeenSet = true;
}

bool PerformanceTimeSeriesPoint::MetricsHasBeenSet() const
{
    return m_metricsHasBeenSet;
}

