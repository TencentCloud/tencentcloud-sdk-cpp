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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationSummariesRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationSummariesRequest::DescribeEvaluationSummariesRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_trainTaskIdHasBeenSet(false),
    m_trainInstanceIdHasBeenSet(false)
{
}

string DescribeEvaluationSummariesRequest::ToJsonString() const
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

    if (m_trainTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrainTaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_trainTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_trainInstanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrainInstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_trainInstanceId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeEvaluationSummariesRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeEvaluationSummariesRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeEvaluationSummariesRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribeEvaluationSummariesRequest::GetTrainTaskId() const
{
    return m_trainTaskId;
}

void DescribeEvaluationSummariesRequest::SetTrainTaskId(const string& _trainTaskId)
{
    m_trainTaskId = _trainTaskId;
    m_trainTaskIdHasBeenSet = true;
}

bool DescribeEvaluationSummariesRequest::TrainTaskIdHasBeenSet() const
{
    return m_trainTaskIdHasBeenSet;
}

string DescribeEvaluationSummariesRequest::GetTrainInstanceId() const
{
    return m_trainInstanceId;
}

void DescribeEvaluationSummariesRequest::SetTrainInstanceId(const string& _trainInstanceId)
{
    m_trainInstanceId = _trainInstanceId;
    m_trainInstanceIdHasBeenSet = true;
}

bool DescribeEvaluationSummariesRequest::TrainInstanceIdHasBeenSet() const
{
    return m_trainInstanceIdHasBeenSet;
}


