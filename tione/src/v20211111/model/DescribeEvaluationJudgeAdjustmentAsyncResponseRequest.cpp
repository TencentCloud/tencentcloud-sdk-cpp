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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentAsyncResponseRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::DescribeEvaluationJudgeAdjustmentAsyncResponseRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_inferenceIdHasBeenSet(false)
{
}

string DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::ToJsonString() const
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

    if (m_inferenceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferenceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_inferenceId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::GetInferenceId() const
{
    return m_inferenceId;
}

void DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::SetInferenceId(const string& _inferenceId)
{
    m_inferenceId = _inferenceId;
    m_inferenceIdHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentAsyncResponseRequest::InferenceIdHasBeenSet() const
{
    return m_inferenceIdHasBeenSet;
}


