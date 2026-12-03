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

#include <tencentcloud/tione/v20211111/model/SubjectiveEvaluationEvent.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

SubjectiveEvaluationEvent::SubjectiveEvaluationEvent() :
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
    m_modelHasBeenSet(false),
    m_jobModeHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_failureReasonHasBeenSet(false)
{
}

CoreInternalOutcome SubjectiveEvaluationEvent::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Subject") && !value["Subject"].IsNull())
    {
        if (!value["Subject"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.Subject` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subject = string(value["Subject"].GetString());
        m_subjectHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("DatasetIndex") && !value["DatasetIndex"].IsNull())
    {
        if (!value["DatasetIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.DatasetIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_datasetIndex = value["DatasetIndex"].GetInt64();
        m_datasetIndexHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("FinishedCount") && !value["FinishedCount"].IsNull())
    {
        if (!value["FinishedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.FinishedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_finishedCount = value["FinishedCount"].GetInt64();
        m_finishedCountHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.DurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetInt64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("RemainingDurationInSeconds") && !value["RemainingDurationInSeconds"].IsNull())
    {
        if (!value["RemainingDurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.RemainingDurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_remainingDurationInSeconds = value["RemainingDurationInSeconds"].GetInt64();
        m_remainingDurationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("Attachments") && !value["Attachments"].IsNull())
    {
        if (!value["Attachments"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.Attachments` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.Dataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dataset.Deserialize(value["Dataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("JobMode") && !value["JobMode"].IsNull())
    {
        if (!value["JobMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.JobMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_jobMode = string(value["JobMode"].GetString());
        m_jobModeHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluationEvent.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SubjectiveEvaluationEvent::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_jobModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_jobMode.c_str(), allocator).Move(), allocator);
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


string SubjectiveEvaluationEvent::GetSubject() const
{
    return m_subject;
}

void SubjectiveEvaluationEvent::SetSubject(const string& _subject)
{
    m_subject = _subject;
    m_subjectHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::SubjectHasBeenSet() const
{
    return m_subjectHasBeenSet;
}

string SubjectiveEvaluationEvent::GetStatus() const
{
    return m_status;
}

void SubjectiveEvaluationEvent::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t SubjectiveEvaluationEvent::GetModelIndex() const
{
    return m_modelIndex;
}

void SubjectiveEvaluationEvent::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

int64_t SubjectiveEvaluationEvent::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void SubjectiveEvaluationEvent::SetDatasetIndex(const int64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

int64_t SubjectiveEvaluationEvent::GetTotalCount() const
{
    return m_totalCount;
}

void SubjectiveEvaluationEvent::SetTotalCount(const int64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

int64_t SubjectiveEvaluationEvent::GetFinishedCount() const
{
    return m_finishedCount;
}

void SubjectiveEvaluationEvent::SetFinishedCount(const int64_t& _finishedCount)
{
    m_finishedCount = _finishedCount;
    m_finishedCountHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::FinishedCountHasBeenSet() const
{
    return m_finishedCountHasBeenSet;
}

string SubjectiveEvaluationEvent::GetStartTime() const
{
    return m_startTime;
}

void SubjectiveEvaluationEvent::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string SubjectiveEvaluationEvent::GetEndTime() const
{
    return m_endTime;
}

void SubjectiveEvaluationEvent::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

int64_t SubjectiveEvaluationEvent::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void SubjectiveEvaluationEvent::SetDurationInSeconds(const int64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

int64_t SubjectiveEvaluationEvent::GetRemainingDurationInSeconds() const
{
    return m_remainingDurationInSeconds;
}

void SubjectiveEvaluationEvent::SetRemainingDurationInSeconds(const int64_t& _remainingDurationInSeconds)
{
    m_remainingDurationInSeconds = _remainingDurationInSeconds;
    m_remainingDurationInSecondsHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::RemainingDurationInSecondsHasBeenSet() const
{
    return m_remainingDurationInSecondsHasBeenSet;
}

vector<EvaluationEventAttachment> SubjectiveEvaluationEvent::GetAttachments() const
{
    return m_attachments;
}

void SubjectiveEvaluationEvent::SetAttachments(const vector<EvaluationEventAttachment>& _attachments)
{
    m_attachments = _attachments;
    m_attachmentsHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::AttachmentsHasBeenSet() const
{
    return m_attachmentsHasBeenSet;
}

SimpleCFSConfig SubjectiveEvaluationEvent::GetDataset() const
{
    return m_dataset;
}

void SubjectiveEvaluationEvent::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}

EvalModel SubjectiveEvaluationEvent::GetModel() const
{
    return m_model;
}

void SubjectiveEvaluationEvent::SetModel(const EvalModel& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string SubjectiveEvaluationEvent::GetJobMode() const
{
    return m_jobMode;
}

void SubjectiveEvaluationEvent::SetJobMode(const string& _jobMode)
{
    m_jobMode = _jobMode;
    m_jobModeHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::JobModeHasBeenSet() const
{
    return m_jobModeHasBeenSet;
}

string SubjectiveEvaluationEvent::GetFailureCode() const
{
    return m_failureCode;
}

void SubjectiveEvaluationEvent::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string SubjectiveEvaluationEvent::GetFailureReason() const
{
    return m_failureReason;
}

void SubjectiveEvaluationEvent::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool SubjectiveEvaluationEvent::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

