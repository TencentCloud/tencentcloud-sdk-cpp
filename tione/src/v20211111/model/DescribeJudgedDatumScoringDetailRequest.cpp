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

#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumScoringDetailRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeJudgedDatumScoringDetailRequest::DescribeJudgedDatumScoringDetailRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_modelNamesHasBeenSet(false),
    m_datasetIndexHasBeenSet(false),
    m_datumIndexHasBeenSet(false),
    m_metricNameHasBeenSet(false)
{
}

string DescribeJudgedDatumScoringDetailRequest::ToJsonString() const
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

    if (m_modelNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelNames";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_modelNames.begin(); itr != m_modelNames.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_datasetIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetIndex";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_datasetIndex, allocator);
    }

    if (m_datumIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatumIndex";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_datumIndex, allocator);
    }

    if (m_metricNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_metricName.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeJudgedDatumScoringDetailRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeJudgedDatumScoringDetailRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeJudgedDatumScoringDetailRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribeJudgedDatumScoringDetailRequest::GetTaskId() const
{
    return m_taskId;
}

void DescribeJudgedDatumScoringDetailRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool DescribeJudgedDatumScoringDetailRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

vector<string> DescribeJudgedDatumScoringDetailRequest::GetModelNames() const
{
    return m_modelNames;
}

void DescribeJudgedDatumScoringDetailRequest::SetModelNames(const vector<string>& _modelNames)
{
    m_modelNames = _modelNames;
    m_modelNamesHasBeenSet = true;
}

bool DescribeJudgedDatumScoringDetailRequest::ModelNamesHasBeenSet() const
{
    return m_modelNamesHasBeenSet;
}

uint64_t DescribeJudgedDatumScoringDetailRequest::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void DescribeJudgedDatumScoringDetailRequest::SetDatasetIndex(const uint64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool DescribeJudgedDatumScoringDetailRequest::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

uint64_t DescribeJudgedDatumScoringDetailRequest::GetDatumIndex() const
{
    return m_datumIndex;
}

void DescribeJudgedDatumScoringDetailRequest::SetDatumIndex(const uint64_t& _datumIndex)
{
    m_datumIndex = _datumIndex;
    m_datumIndexHasBeenSet = true;
}

bool DescribeJudgedDatumScoringDetailRequest::DatumIndexHasBeenSet() const
{
    return m_datumIndexHasBeenSet;
}

string DescribeJudgedDatumScoringDetailRequest::GetMetricName() const
{
    return m_metricName;
}

void DescribeJudgedDatumScoringDetailRequest::SetMetricName(const string& _metricName)
{
    m_metricName = _metricName;
    m_metricNameHasBeenSet = true;
}

bool DescribeJudgedDatumScoringDetailRequest::MetricNameHasBeenSet() const
{
    return m_metricNameHasBeenSet;
}


