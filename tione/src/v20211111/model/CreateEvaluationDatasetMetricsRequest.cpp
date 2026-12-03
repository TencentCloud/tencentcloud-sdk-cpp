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

#include <tencentcloud/tione/v20211111/model/CreateEvaluationDatasetMetricsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

CreateEvaluationDatasetMetricsRequest::CreateEvaluationDatasetMetricsRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_datasetMetricsIdHasBeenSet(false),
    m_userMetricsHasBeenSet(false)
{
}

string CreateEvaluationDatasetMetricsRequest::ToJsonString() const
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

    if (m_datasetMetricsIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetMetricsId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_datasetMetricsId.c_str(), allocator).Move(), allocator);
    }

    if (m_userMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserMetrics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_userMetrics.begin(); itr != m_userMetrics.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateEvaluationDatasetMetricsRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void CreateEvaluationDatasetMetricsRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool CreateEvaluationDatasetMetricsRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string CreateEvaluationDatasetMetricsRequest::GetDatasetMetricsId() const
{
    return m_datasetMetricsId;
}

void CreateEvaluationDatasetMetricsRequest::SetDatasetMetricsId(const string& _datasetMetricsId)
{
    m_datasetMetricsId = _datasetMetricsId;
    m_datasetMetricsIdHasBeenSet = true;
}

bool CreateEvaluationDatasetMetricsRequest::DatasetMetricsIdHasBeenSet() const
{
    return m_datasetMetricsIdHasBeenSet;
}

vector<EvaluationMetricConfig> CreateEvaluationDatasetMetricsRequest::GetUserMetrics() const
{
    return m_userMetrics;
}

void CreateEvaluationDatasetMetricsRequest::SetUserMetrics(const vector<EvaluationMetricConfig>& _userMetrics)
{
    m_userMetrics = _userMetrics;
    m_userMetricsHasBeenSet = true;
}

bool CreateEvaluationDatasetMetricsRequest::UserMetricsHasBeenSet() const
{
    return m_userMetricsHasBeenSet;
}


