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

#include <tencentcloud/tione/v20211111/model/ObjevalEvent.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ObjevalEvent::ObjevalEvent() :
    m_subjectHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_modelIndexHasBeenSet(false),
    m_datasetIndexHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_finishedCountHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_durationInSecondsHasBeenSet(false),
    m_remainingDurationInSecondsHasBeenSet(false),
    m_attachmentsHasBeenSet(false),
    m_datasetHasBeenSet(false),
    m_judgedCountHasBeenSet(false),
    m_inferenceFailureCountHasBeenSet(false),
    m_judgingFailureCountHasBeenSet(false),
    m_jobModeHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_failureReasonHasBeenSet(false)
{
}

CoreInternalOutcome ObjevalEvent::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Subject") && !value["Subject"].IsNull())
    {
        if (!value["Subject"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.Subject` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subject = string(value["Subject"].GetString());
        m_subjectHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("DatasetIndex") && !value["DatasetIndex"].IsNull())
    {
        if (!value["DatasetIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.DatasetIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_datasetIndex = value["DatasetIndex"].GetInt64();
        m_datasetIndexHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("FinishedCount") && !value["FinishedCount"].IsNull())
    {
        if (!value["FinishedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.FinishedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_finishedCount = value["FinishedCount"].GetInt64();
        m_finishedCountHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.DurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetInt64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("RemainingDurationInSeconds") && !value["RemainingDurationInSeconds"].IsNull())
    {
        if (!value["RemainingDurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.RemainingDurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_remainingDurationInSeconds = value["RemainingDurationInSeconds"].GetInt64();
        m_remainingDurationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("Attachments") && !value["Attachments"].IsNull())
    {
        if (!value["Attachments"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.Attachments` is not array type"));

        const rapidjson::Value &tmpValue = value["Attachments"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationEventAttachment item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_attachments.push_back(item);
        }
        m_attachmentsHasBeenSet = true;
    }

    if (value.HasMember("Dataset") && !value["Dataset"].IsNull())
    {
        if (!value["Dataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.Dataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dataset.Deserialize(value["Dataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetHasBeenSet = true;
    }

    if (value.HasMember("JudgedCount") && !value["JudgedCount"].IsNull())
    {
        if (!value["JudgedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.JudgedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_judgedCount = value["JudgedCount"].GetInt64();
        m_judgedCountHasBeenSet = true;
    }

    if (value.HasMember("InferenceFailureCount") && !value["InferenceFailureCount"].IsNull())
    {
        if (!value["InferenceFailureCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.InferenceFailureCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inferenceFailureCount = value["InferenceFailureCount"].GetInt64();
        m_inferenceFailureCountHasBeenSet = true;
    }

    if (value.HasMember("JudgingFailureCount") && !value["JudgingFailureCount"].IsNull())
    {
        if (!value["JudgingFailureCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.JudgingFailureCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_judgingFailureCount = value["JudgingFailureCount"].GetInt64();
        m_judgingFailureCountHasBeenSet = true;
    }

    if (value.HasMember("JobMode") && !value["JobMode"].IsNull())
    {
        if (!value["JobMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.JobMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_jobMode = string(value["JobMode"].GetString());
        m_jobModeHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjevalEvent.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ObjevalEvent::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_subjectHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Subject";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subject.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_modelIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelIndex, allocator);
    }

    if (m_datasetIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datasetIndex, allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_finishedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FinishedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_finishedCount, allocator);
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

    if (m_durationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationInSeconds, allocator);
    }

    if (m_remainingDurationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RemainingDurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_remainingDurationInSeconds, allocator);
    }

    if (m_attachmentsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Attachments";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_attachments.begin(); itr != m_attachments.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_judgedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_judgedCount, allocator);
    }

    if (m_inferenceFailureCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferenceFailureCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_inferenceFailureCount, allocator);
    }

    if (m_judgingFailureCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgingFailureCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_judgingFailureCount, allocator);
    }

    if (m_jobModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_jobMode.c_str(), allocator).Move(), allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_failureCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureCode.c_str(), allocator).Move(), allocator);
    }

    if (m_failureReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureReason.c_str(), allocator).Move(), allocator);
    }

}


string ObjevalEvent::GetSubject() const
{
    return m_subject;
}

void ObjevalEvent::SetSubject(const string& _subject)
{
    m_subject = _subject;
    m_subjectHasBeenSet = true;
}

bool ObjevalEvent::SubjectHasBeenSet() const
{
    return m_subjectHasBeenSet;
}

string ObjevalEvent::GetStatus() const
{
    return m_status;
}

void ObjevalEvent::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ObjevalEvent::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t ObjevalEvent::GetModelIndex() const
{
    return m_modelIndex;
}

void ObjevalEvent::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool ObjevalEvent::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

int64_t ObjevalEvent::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void ObjevalEvent::SetDatasetIndex(const int64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool ObjevalEvent::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

int64_t ObjevalEvent::GetTotalCount() const
{
    return m_totalCount;
}

void ObjevalEvent::SetTotalCount(const int64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool ObjevalEvent::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

int64_t ObjevalEvent::GetFinishedCount() const
{
    return m_finishedCount;
}

void ObjevalEvent::SetFinishedCount(const int64_t& _finishedCount)
{
    m_finishedCount = _finishedCount;
    m_finishedCountHasBeenSet = true;
}

bool ObjevalEvent::FinishedCountHasBeenSet() const
{
    return m_finishedCountHasBeenSet;
}

string ObjevalEvent::GetStartTime() const
{
    return m_startTime;
}

void ObjevalEvent::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool ObjevalEvent::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string ObjevalEvent::GetEndTime() const
{
    return m_endTime;
}

void ObjevalEvent::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool ObjevalEvent::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

int64_t ObjevalEvent::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void ObjevalEvent::SetDurationInSeconds(const int64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool ObjevalEvent::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

int64_t ObjevalEvent::GetRemainingDurationInSeconds() const
{
    return m_remainingDurationInSeconds;
}

void ObjevalEvent::SetRemainingDurationInSeconds(const int64_t& _remainingDurationInSeconds)
{
    m_remainingDurationInSeconds = _remainingDurationInSeconds;
    m_remainingDurationInSecondsHasBeenSet = true;
}

bool ObjevalEvent::RemainingDurationInSecondsHasBeenSet() const
{
    return m_remainingDurationInSecondsHasBeenSet;
}

vector<EvaluationEventAttachment> ObjevalEvent::GetAttachments() const
{
    return m_attachments;
}

void ObjevalEvent::SetAttachments(const vector<EvaluationEventAttachment>& _attachments)
{
    m_attachments = _attachments;
    m_attachmentsHasBeenSet = true;
}

bool ObjevalEvent::AttachmentsHasBeenSet() const
{
    return m_attachmentsHasBeenSet;
}

SimpleCFSConfig ObjevalEvent::GetDataset() const
{
    return m_dataset;
}

void ObjevalEvent::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool ObjevalEvent::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}

int64_t ObjevalEvent::GetJudgedCount() const
{
    return m_judgedCount;
}

void ObjevalEvent::SetJudgedCount(const int64_t& _judgedCount)
{
    m_judgedCount = _judgedCount;
    m_judgedCountHasBeenSet = true;
}

bool ObjevalEvent::JudgedCountHasBeenSet() const
{
    return m_judgedCountHasBeenSet;
}

int64_t ObjevalEvent::GetInferenceFailureCount() const
{
    return m_inferenceFailureCount;
}

void ObjevalEvent::SetInferenceFailureCount(const int64_t& _inferenceFailureCount)
{
    m_inferenceFailureCount = _inferenceFailureCount;
    m_inferenceFailureCountHasBeenSet = true;
}

bool ObjevalEvent::InferenceFailureCountHasBeenSet() const
{
    return m_inferenceFailureCountHasBeenSet;
}

int64_t ObjevalEvent::GetJudgingFailureCount() const
{
    return m_judgingFailureCount;
}

void ObjevalEvent::SetJudgingFailureCount(const int64_t& _judgingFailureCount)
{
    m_judgingFailureCount = _judgingFailureCount;
    m_judgingFailureCountHasBeenSet = true;
}

bool ObjevalEvent::JudgingFailureCountHasBeenSet() const
{
    return m_judgingFailureCountHasBeenSet;
}

string ObjevalEvent::GetJobMode() const
{
    return m_jobMode;
}

void ObjevalEvent::SetJobMode(const string& _jobMode)
{
    m_jobMode = _jobMode;
    m_jobModeHasBeenSet = true;
}

bool ObjevalEvent::JobModeHasBeenSet() const
{
    return m_jobModeHasBeenSet;
}

EvalModel ObjevalEvent::GetModel() const
{
    return m_model;
}

void ObjevalEvent::SetModel(const EvalModel& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ObjevalEvent::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string ObjevalEvent::GetFailureCode() const
{
    return m_failureCode;
}

void ObjevalEvent::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool ObjevalEvent::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string ObjevalEvent::GetFailureReason() const
{
    return m_failureReason;
}

void ObjevalEvent::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool ObjevalEvent::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

