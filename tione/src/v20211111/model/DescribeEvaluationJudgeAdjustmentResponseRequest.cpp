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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentResponseRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationJudgeAdjustmentResponseRequest::DescribeEvaluationJudgeAdjustmentResponseRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_dataHasBeenSet(false),
    m_datasetHasBeenSet(false)
{
}

string DescribeEvaluationJudgeAdjustmentResponseRequest::ToJsonString() const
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

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_data.begin(); itr != m_data.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeEvaluationJudgeAdjustmentResponseRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeEvaluationJudgeAdjustmentResponseRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentResponseRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

EvalModel DescribeEvaluationJudgeAdjustmentResponseRequest::GetModel() const
{
    return m_model;
}

void DescribeEvaluationJudgeAdjustmentResponseRequest::SetModel(const EvalModel& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentResponseRequest::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<string> DescribeEvaluationJudgeAdjustmentResponseRequest::GetData() const
{
    return m_data;
}

void DescribeEvaluationJudgeAdjustmentResponseRequest::SetData(const vector<string>& _data)
{
    m_data = _data;
    m_dataHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentResponseRequest::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}

SimpleCFSConfig DescribeEvaluationJudgeAdjustmentResponseRequest::GetDataset() const
{
    return m_dataset;
}

void DescribeEvaluationJudgeAdjustmentResponseRequest::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentResponseRequest::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}


