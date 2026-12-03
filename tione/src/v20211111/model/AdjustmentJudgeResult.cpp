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

#include <tencentcloud/tione/v20211111/model/AdjustmentJudgeResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

AdjustmentJudgeResult::AdjustmentJudgeResult() :
    m_statusHasBeenSet(false),
    m_pipelineDetailedResultsHasBeenSet(false),
    m_errorHasBeenSet(false)
{
}

CoreInternalOutcome AdjustmentJudgeResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AdjustmentJudgeResult.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("PipelineDetailedResults") && !value["PipelineDetailedResults"].IsNull())
    {
        if (!value["PipelineDetailedResults"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AdjustmentJudgeResult.PipelineDetailedResults` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_pipelineDetailedResults.Deserialize(value["PipelineDetailedResults"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_pipelineDetailedResultsHasBeenSet = true;
    }

    if (value.HasMember("Error") && !value["Error"].IsNull())
    {
        if (!value["Error"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AdjustmentJudgeResult.Error` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_error = string(value["Error"].GetString());
        m_errorHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AdjustmentJudgeResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_pipelineDetailedResultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PipelineDetailedResults";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_pipelineDetailedResults.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_errorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Error";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_error.c_str(), allocator).Move(), allocator);
    }

}


string AdjustmentJudgeResult::GetStatus() const
{
    return m_status;
}

void AdjustmentJudgeResult::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool AdjustmentJudgeResult::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

PipelineDetailedResults AdjustmentJudgeResult::GetPipelineDetailedResults() const
{
    return m_pipelineDetailedResults;
}

void AdjustmentJudgeResult::SetPipelineDetailedResults(const PipelineDetailedResults& _pipelineDetailedResults)
{
    m_pipelineDetailedResults = _pipelineDetailedResults;
    m_pipelineDetailedResultsHasBeenSet = true;
}

bool AdjustmentJudgeResult::PipelineDetailedResultsHasBeenSet() const
{
    return m_pipelineDetailedResultsHasBeenSet;
}

string AdjustmentJudgeResult::GetError() const
{
    return m_error;
}

void AdjustmentJudgeResult::SetError(const string& _error)
{
    m_error = _error;
    m_errorHasBeenSet = true;
}

bool AdjustmentJudgeResult::ErrorHasBeenSet() const
{
    return m_errorHasBeenSet;
}

