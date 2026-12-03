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

#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationMetricsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribePerformanceEvaluationMetricsRequest::DescribePerformanceEvaluationMetricsRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_skipTimeSeriesMetricsHasBeenSet(false),
    m_filterObservedMetricsHasBeenSet(false)
{
}

string DescribePerformanceEvaluationMetricsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_skipTimeSeriesMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkipTimeSeriesMetrics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_skipTimeSeriesMetrics, allocator);
    }

    if (m_filterObservedMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FilterObservedMetrics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_filterObservedMetrics, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribePerformanceEvaluationMetricsRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribePerformanceEvaluationMetricsRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribePerformanceEvaluationMetricsRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribePerformanceEvaluationMetricsRequest::GetTaskId() const
{
    return m_taskId;
}

void DescribePerformanceEvaluationMetricsRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool DescribePerformanceEvaluationMetricsRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

bool DescribePerformanceEvaluationMetricsRequest::GetSkipTimeSeriesMetrics() const
{
    return m_skipTimeSeriesMetrics;
}

void DescribePerformanceEvaluationMetricsRequest::SetSkipTimeSeriesMetrics(const bool& _skipTimeSeriesMetrics)
{
    m_skipTimeSeriesMetrics = _skipTimeSeriesMetrics;
    m_skipTimeSeriesMetricsHasBeenSet = true;
}

bool DescribePerformanceEvaluationMetricsRequest::SkipTimeSeriesMetricsHasBeenSet() const
{
    return m_skipTimeSeriesMetricsHasBeenSet;
}

bool DescribePerformanceEvaluationMetricsRequest::GetFilterObservedMetrics() const
{
    return m_filterObservedMetrics;
}

void DescribePerformanceEvaluationMetricsRequest::SetFilterObservedMetrics(const bool& _filterObservedMetrics)
{
    m_filterObservedMetrics = _filterObservedMetrics;
    m_filterObservedMetricsHasBeenSet = true;
}

bool DescribePerformanceEvaluationMetricsRequest::FilterObservedMetricsHasBeenSet() const
{
    return m_filterObservedMetricsHasBeenSet;
}


