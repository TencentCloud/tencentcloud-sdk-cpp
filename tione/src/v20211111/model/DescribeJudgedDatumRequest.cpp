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

#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeJudgedDatumRequest::DescribeJudgedDatumRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_datasetIndexHasBeenSet(false),
    m_filtersHasBeenSet(false),
    m_offsetHasBeenSet(false),
    m_metricScoreRangeFilterHasBeenSet(false)
{
}

string DescribeJudgedDatumRequest::ToJsonString() const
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

    if (m_datasetIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetIndex";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_datasetIndex, allocator);
    }

    if (m_filtersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Filters";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_filters.begin(); itr != m_filters.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }

    if (m_metricScoreRangeFilterHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricScoreRangeFilter";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_metricScoreRangeFilter.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeJudgedDatumRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeJudgedDatumRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeJudgedDatumRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribeJudgedDatumRequest::GetTaskId() const
{
    return m_taskId;
}

void DescribeJudgedDatumRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool DescribeJudgedDatumRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

uint64_t DescribeJudgedDatumRequest::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void DescribeJudgedDatumRequest::SetDatasetIndex(const uint64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool DescribeJudgedDatumRequest::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

vector<Filter> DescribeJudgedDatumRequest::GetFilters() const
{
    return m_filters;
}

void DescribeJudgedDatumRequest::SetFilters(const vector<Filter>& _filters)
{
    m_filters = _filters;
    m_filtersHasBeenSet = true;
}

bool DescribeJudgedDatumRequest::FiltersHasBeenSet() const
{
    return m_filtersHasBeenSet;
}

uint64_t DescribeJudgedDatumRequest::GetOffset() const
{
    return m_offset;
}

void DescribeJudgedDatumRequest::SetOffset(const uint64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeJudgedDatumRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

MetricScoreRange DescribeJudgedDatumRequest::GetMetricScoreRangeFilter() const
{
    return m_metricScoreRangeFilter;
}

void DescribeJudgedDatumRequest::SetMetricScoreRangeFilter(const MetricScoreRange& _metricScoreRangeFilter)
{
    m_metricScoreRangeFilter = _metricScoreRangeFilter;
    m_metricScoreRangeFilterHasBeenSet = true;
}

bool DescribeJudgedDatumRequest::MetricScoreRangeFilterHasBeenSet() const
{
    return m_metricScoreRangeFilterHasBeenSet;
}


