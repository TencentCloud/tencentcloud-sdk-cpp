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

#include <tencentcloud/tione/v20211111/model/PerformanceEvaluation.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceEvaluation::PerformanceEvaluation() :
    m_taskIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_modelsHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_performanceEvaluationConfigListHasBeenSet(false),
    m_jobResourceHasBeenSet(false),
    m_evaluationTemplateIdHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_durationInSecondsHasBeenSet(false),
    m_failureReasonHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_eventsHasBeenSet(false),
    m_logParamsHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_subUinHasBeenSet(false),
    m_subUinNameHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_billingInfoHasBeenSet(false),
    m_businessStatusHasBeenSet(false),
    m_mainTaskIdHasBeenSet(false),
    m_executionSeqHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_isLatestHasBeenSet(false),
    m_executionRecordsHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceEvaluation::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Models") && !value["Models"].IsNull())
    {
        if (!value["Models"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Models` is not array type"));

        const rapidjson::Value &tmpValue = value["Models"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvalModel item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_models.push_back(item);
        }
        m_modelsHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("PerformanceEvaluationConfigList") && !value["PerformanceEvaluationConfigList"].IsNull())
    {
        if (!value["PerformanceEvaluationConfigList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.PerformanceEvaluationConfigList` is not array type"));

        const rapidjson::Value &tmpValue = value["PerformanceEvaluationConfigList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceEvaluationConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_performanceEvaluationConfigList.push_back(item);
        }
        m_performanceEvaluationConfigListHasBeenSet = true;
    }

    if (value.HasMember("JobResource") && !value["JobResource"].IsNull())
    {
        if (!value["JobResource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.JobResource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_jobResource.Deserialize(value["JobResource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_jobResourceHasBeenSet = true;
    }

    if (value.HasMember("EvaluationTemplateId") && !value["EvaluationTemplateId"].IsNull())
    {
        if (!value["EvaluationTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.EvaluationTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationTemplateId = string(value["EvaluationTemplateId"].GetString());
        m_evaluationTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.DurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetInt64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("Events") && !value["Events"].IsNull())
    {
        if (!value["Events"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Events` is not array type"));

        const rapidjson::Value &tmpValue = value["Events"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ObjevalEvent item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_events.push_back(item);
        }
        m_eventsHasBeenSet = true;
    }

    if (value.HasMember("LogParams") && !value["LogParams"].IsNull())
    {
        if (!value["LogParams"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.LogParams` is not array type"));

        const rapidjson::Value &tmpValue = value["LogParams"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogParam item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_logParams.push_back(item);
        }
        m_logParamsHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("SubUin") && !value["SubUin"].IsNull())
    {
        if (!value["SubUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.SubUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUin = string(value["SubUin"].GetString());
        m_subUinHasBeenSet = true;
    }

    if (value.HasMember("SubUinName") && !value["SubUinName"].IsNull())
    {
        if (!value["SubUinName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.SubUinName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUinName = string(value["SubUinName"].GetString());
        m_subUinNameHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("BillingInfo") && !value["BillingInfo"].IsNull())
    {
        if (!value["BillingInfo"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.BillingInfo` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_billingInfo = string(value["BillingInfo"].GetString());
        m_billingInfoHasBeenSet = true;
    }

    if (value.HasMember("BusinessStatus") && !value["BusinessStatus"].IsNull())
    {
        if (!value["BusinessStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.BusinessStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_businessStatus = string(value["BusinessStatus"].GetString());
        m_businessStatusHasBeenSet = true;
    }

    if (value.HasMember("MainTaskId") && !value["MainTaskId"].IsNull())
    {
        if (!value["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(value["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (value.HasMember("ExecutionSeq") && !value["ExecutionSeq"].IsNull())
    {
        if (!value["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = value["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("IsLatest") && !value["IsLatest"].IsNull())
    {
        if (!value["IsLatest"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.IsLatest` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatest = value["IsLatest"].GetBool();
        m_isLatestHasBeenSet = true;
    }

    if (value.HasMember("ExecutionRecords") && !value["ExecutionRecords"].IsNull())
    {
        if (!value["ExecutionRecords"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluation.ExecutionRecords` is not array type"));

        const rapidjson::Value &tmpValue = value["ExecutionRecords"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ExecutionRecord item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_executionRecords.push_back(item);
        }
        m_executionRecordsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceEvaluation::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_modelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Models";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_models.begin(); itr != m_models.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_performanceEvaluationConfigListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluationConfigList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_performanceEvaluationConfigList.begin(); itr != m_performanceEvaluationConfigList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_jobResourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobResource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_jobResource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_evaluationTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_durationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationInSeconds, allocator);
    }

    if (m_failureReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureReason.c_str(), allocator).Move(), allocator);
    }

    if (m_failureCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureCode.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_eventsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Events";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_events.begin(); itr != m_events.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_logParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_logParams.begin(); itr != m_logParams.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_uinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uin.c_str(), allocator).Move(), allocator);
    }

    if (m_subUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subUin.c_str(), allocator).Move(), allocator);
    }

    if (m_subUinNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubUinName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subUinName.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_billingInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillingInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_billingInfo.c_str(), allocator).Move(), allocator);
    }

    if (m_businessStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BusinessStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_businessStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_mainTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainTaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mainTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_executionSeqHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionSeq";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_executionSeq, allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_isLatestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsLatest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isLatest, allocator);
    }

    if (m_executionRecordsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionRecords";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_executionRecords.begin(); itr != m_executionRecords.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string PerformanceEvaluation::GetTaskId() const
{
    return m_taskId;
}

void PerformanceEvaluation::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool PerformanceEvaluation::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string PerformanceEvaluation::GetName() const
{
    return m_name;
}

void PerformanceEvaluation::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool PerformanceEvaluation::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<EvalModel> PerformanceEvaluation::GetModels() const
{
    return m_models;
}

void PerformanceEvaluation::SetModels(const vector<EvalModel>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool PerformanceEvaluation::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

string PerformanceEvaluation::GetDescription() const
{
    return m_description;
}

void PerformanceEvaluation::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool PerformanceEvaluation::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<PerformanceEvaluationConfig> PerformanceEvaluation::GetPerformanceEvaluationConfigList() const
{
    return m_performanceEvaluationConfigList;
}

void PerformanceEvaluation::SetPerformanceEvaluationConfigList(const vector<PerformanceEvaluationConfig>& _performanceEvaluationConfigList)
{
    m_performanceEvaluationConfigList = _performanceEvaluationConfigList;
    m_performanceEvaluationConfigListHasBeenSet = true;
}

bool PerformanceEvaluation::PerformanceEvaluationConfigListHasBeenSet() const
{
    return m_performanceEvaluationConfigListHasBeenSet;
}

EvaluationResource PerformanceEvaluation::GetJobResource() const
{
    return m_jobResource;
}

void PerformanceEvaluation::SetJobResource(const EvaluationResource& _jobResource)
{
    m_jobResource = _jobResource;
    m_jobResourceHasBeenSet = true;
}

bool PerformanceEvaluation::JobResourceHasBeenSet() const
{
    return m_jobResourceHasBeenSet;
}

string PerformanceEvaluation::GetEvaluationTemplateId() const
{
    return m_evaluationTemplateId;
}

void PerformanceEvaluation::SetEvaluationTemplateId(const string& _evaluationTemplateId)
{
    m_evaluationTemplateId = _evaluationTemplateId;
    m_evaluationTemplateIdHasBeenSet = true;
}

bool PerformanceEvaluation::EvaluationTemplateIdHasBeenSet() const
{
    return m_evaluationTemplateIdHasBeenSet;
}

string PerformanceEvaluation::GetStatus() const
{
    return m_status;
}

void PerformanceEvaluation::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool PerformanceEvaluation::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t PerformanceEvaluation::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void PerformanceEvaluation::SetDurationInSeconds(const int64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool PerformanceEvaluation::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

string PerformanceEvaluation::GetFailureReason() const
{
    return m_failureReason;
}

void PerformanceEvaluation::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool PerformanceEvaluation::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

string PerformanceEvaluation::GetFailureCode() const
{
    return m_failureCode;
}

void PerformanceEvaluation::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool PerformanceEvaluation::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string PerformanceEvaluation::GetCreateTime() const
{
    return m_createTime;
}

void PerformanceEvaluation::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool PerformanceEvaluation::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string PerformanceEvaluation::GetUpdateTime() const
{
    return m_updateTime;
}

void PerformanceEvaluation::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool PerformanceEvaluation::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

vector<ObjevalEvent> PerformanceEvaluation::GetEvents() const
{
    return m_events;
}

void PerformanceEvaluation::SetEvents(const vector<ObjevalEvent>& _events)
{
    m_events = _events;
    m_eventsHasBeenSet = true;
}

bool PerformanceEvaluation::EventsHasBeenSet() const
{
    return m_eventsHasBeenSet;
}

vector<LogParam> PerformanceEvaluation::GetLogParams() const
{
    return m_logParams;
}

void PerformanceEvaluation::SetLogParams(const vector<LogParam>& _logParams)
{
    m_logParams = _logParams;
    m_logParamsHasBeenSet = true;
}

bool PerformanceEvaluation::LogParamsHasBeenSet() const
{
    return m_logParamsHasBeenSet;
}

string PerformanceEvaluation::GetUin() const
{
    return m_uin;
}

void PerformanceEvaluation::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool PerformanceEvaluation::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string PerformanceEvaluation::GetSubUin() const
{
    return m_subUin;
}

void PerformanceEvaluation::SetSubUin(const string& _subUin)
{
    m_subUin = _subUin;
    m_subUinHasBeenSet = true;
}

bool PerformanceEvaluation::SubUinHasBeenSet() const
{
    return m_subUinHasBeenSet;
}

string PerformanceEvaluation::GetSubUinName() const
{
    return m_subUinName;
}

void PerformanceEvaluation::SetSubUinName(const string& _subUinName)
{
    m_subUinName = _subUinName;
    m_subUinNameHasBeenSet = true;
}

bool PerformanceEvaluation::SubUinNameHasBeenSet() const
{
    return m_subUinNameHasBeenSet;
}

string PerformanceEvaluation::GetRegion() const
{
    return m_region;
}

void PerformanceEvaluation::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool PerformanceEvaluation::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string PerformanceEvaluation::GetMode() const
{
    return m_mode;
}

void PerformanceEvaluation::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool PerformanceEvaluation::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

string PerformanceEvaluation::GetBillingInfo() const
{
    return m_billingInfo;
}

void PerformanceEvaluation::SetBillingInfo(const string& _billingInfo)
{
    m_billingInfo = _billingInfo;
    m_billingInfoHasBeenSet = true;
}

bool PerformanceEvaluation::BillingInfoHasBeenSet() const
{
    return m_billingInfoHasBeenSet;
}

string PerformanceEvaluation::GetBusinessStatus() const
{
    return m_businessStatus;
}

void PerformanceEvaluation::SetBusinessStatus(const string& _businessStatus)
{
    m_businessStatus = _businessStatus;
    m_businessStatusHasBeenSet = true;
}

bool PerformanceEvaluation::BusinessStatusHasBeenSet() const
{
    return m_businessStatusHasBeenSet;
}

string PerformanceEvaluation::GetMainTaskId() const
{
    return m_mainTaskId;
}

void PerformanceEvaluation::SetMainTaskId(const string& _mainTaskId)
{
    m_mainTaskId = _mainTaskId;
    m_mainTaskIdHasBeenSet = true;
}

bool PerformanceEvaluation::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

int64_t PerformanceEvaluation::GetExecutionSeq() const
{
    return m_executionSeq;
}

void PerformanceEvaluation::SetExecutionSeq(const int64_t& _executionSeq)
{
    m_executionSeq = _executionSeq;
    m_executionSeqHasBeenSet = true;
}

bool PerformanceEvaluation::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

string PerformanceEvaluation::GetEndTime() const
{
    return m_endTime;
}

void PerformanceEvaluation::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool PerformanceEvaluation::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

bool PerformanceEvaluation::GetIsLatest() const
{
    return m_isLatest;
}

void PerformanceEvaluation::SetIsLatest(const bool& _isLatest)
{
    m_isLatest = _isLatest;
    m_isLatestHasBeenSet = true;
}

bool PerformanceEvaluation::IsLatestHasBeenSet() const
{
    return m_isLatestHasBeenSet;
}

vector<ExecutionRecord> PerformanceEvaluation::GetExecutionRecords() const
{
    return m_executionRecords;
}

void PerformanceEvaluation::SetExecutionRecords(const vector<ExecutionRecord>& _executionRecords)
{
    m_executionRecords = _executionRecords;
    m_executionRecordsHasBeenSet = true;
}

bool PerformanceEvaluation::ExecutionRecordsHasBeenSet() const
{
    return m_executionRecordsHasBeenSet;
}

