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

#include <tencentcloud/tione/v20211111/model/PerformanceStageMetrics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceStageMetrics::PerformanceStageMetrics() :
    m_concurrencyHasBeenSet(false),
    m_stageIndexHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_metricsHasBeenSet(false),
    m_timeSeriesMetricsHasBeenSet(false),
    m_loadHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceStageMetrics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Concurrency") && !value["Concurrency"].IsNull())
    {
        if (!value["Concurrency"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.Concurrency` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_concurrency = value["Concurrency"].GetUint64();
        m_concurrencyHasBeenSet = true;
    }

    if (value.HasMember("StageIndex") && !value["StageIndex"].IsNull())
    {
        if (!value["StageIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.StageIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_stageIndex = value["StageIndex"].GetUint64();
        m_stageIndexHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Metrics") && !value["Metrics"].IsNull())
    {
        if (!value["Metrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.Metrics` is not array type"));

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

    if (value.HasMember("TimeSeriesMetrics") && !value["TimeSeriesMetrics"].IsNull())
    {
        if (!value["TimeSeriesMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.TimeSeriesMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["TimeSeriesMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceTimeSeriesPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_timeSeriesMetrics.push_back(item);
        }
        m_timeSeriesMetricsHasBeenSet = true;
    }

    if (value.HasMember("Load") && !value["Load"].IsNull())
    {
        if (!value["Load"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.Load` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_load = value["Load"].GetDouble();
        m_loadHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceStageMetrics.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceStageMetrics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_concurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Concurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_concurrency, allocator);
    }

    if (m_stageIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StageIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_stageIndex, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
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

    if (m_timeSeriesMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeSeriesMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_timeSeriesMetrics.begin(); itr != m_timeSeriesMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_loadHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Load";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_load, allocator);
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

}


uint64_t PerformanceStageMetrics::GetConcurrency() const
{
    return m_concurrency;
}

void PerformanceStageMetrics::SetConcurrency(const uint64_t& _concurrency)
{
    m_concurrency = _concurrency;
    m_concurrencyHasBeenSet = true;
}

bool PerformanceStageMetrics::ConcurrencyHasBeenSet() const
{
    return m_concurrencyHasBeenSet;
}

uint64_t PerformanceStageMetrics::GetStageIndex() const
{
    return m_stageIndex;
}

void PerformanceStageMetrics::SetStageIndex(const uint64_t& _stageIndex)
{
    m_stageIndex = _stageIndex;
    m_stageIndexHasBeenSet = true;
}

bool PerformanceStageMetrics::StageIndexHasBeenSet() const
{
    return m_stageIndexHasBeenSet;
}

string PerformanceStageMetrics::GetStatus() const
{
    return m_status;
}

void PerformanceStageMetrics::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool PerformanceStageMetrics::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<JudgedMetric> PerformanceStageMetrics::GetMetrics() const
{
    return m_metrics;
}

void PerformanceStageMetrics::SetMetrics(const vector<JudgedMetric>& _metrics)
{
    m_metrics = _metrics;
    m_metricsHasBeenSet = true;
}

bool PerformanceStageMetrics::MetricsHasBeenSet() const
{
    return m_metricsHasBeenSet;
}

vector<PerformanceTimeSeriesPoint> PerformanceStageMetrics::GetTimeSeriesMetrics() const
{
    return m_timeSeriesMetrics;
}

void PerformanceStageMetrics::SetTimeSeriesMetrics(const vector<PerformanceTimeSeriesPoint>& _timeSeriesMetrics)
{
    m_timeSeriesMetrics = _timeSeriesMetrics;
    m_timeSeriesMetricsHasBeenSet = true;
}

bool PerformanceStageMetrics::TimeSeriesMetricsHasBeenSet() const
{
    return m_timeSeriesMetricsHasBeenSet;
}

double PerformanceStageMetrics::GetLoad() const
{
    return m_load;
}

void PerformanceStageMetrics::SetLoad(const double& _load)
{
    m_load = _load;
    m_loadHasBeenSet = true;
}

bool PerformanceStageMetrics::LoadHasBeenSet() const
{
    return m_loadHasBeenSet;
}

string PerformanceStageMetrics::GetStartTime() const
{
    return m_startTime;
}

void PerformanceStageMetrics::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool PerformanceStageMetrics::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string PerformanceStageMetrics::GetEndTime() const
{
    return m_endTime;
}

void PerformanceStageMetrics::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool PerformanceStageMetrics::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

