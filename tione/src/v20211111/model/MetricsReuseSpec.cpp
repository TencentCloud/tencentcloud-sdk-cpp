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

#include <tencentcloud/tione/v20211111/model/MetricsReuseSpec.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

MetricsReuseSpec::MetricsReuseSpec() :
    m_taskIdHasBeenSet(false),
    m_taskNameHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_datasetNameHasBeenSet(false),
    m_attachmentsHasBeenSet(false),
    m_performanceEvaluationConfigNameHasBeenSet(false)
{
}

CoreInternalOutcome MetricsReuseSpec::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetricsReuseSpec.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("TaskName") && !value["TaskName"].IsNull())
    {
        if (!value["TaskName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetricsReuseSpec.TaskName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskName = string(value["TaskName"].GetString());
        m_taskNameHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetricsReuseSpec.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("DatasetName") && !value["DatasetName"].IsNull())
    {
        if (!value["DatasetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetricsReuseSpec.DatasetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetName = string(value["DatasetName"].GetString());
        m_datasetNameHasBeenSet = true;
    }

    if (value.HasMember("Attachments") && !value["Attachments"].IsNull())
    {
        if (!value["Attachments"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MetricsReuseSpec.Attachments` is not array type"));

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

    if (value.HasMember("PerformanceEvaluationConfigName") && !value["PerformanceEvaluationConfigName"].IsNull())
    {
        if (!value["PerformanceEvaluationConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetricsReuseSpec.PerformanceEvaluationConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_performanceEvaluationConfigName = string(value["PerformanceEvaluationConfigName"].GetString());
        m_performanceEvaluationConfigNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MetricsReuseSpec::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_taskNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetName.c_str(), allocator).Move(), allocator);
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

    if (m_performanceEvaluationConfigNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluationConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_performanceEvaluationConfigName.c_str(), allocator).Move(), allocator);
    }

}


string MetricsReuseSpec::GetTaskId() const
{
    return m_taskId;
}

void MetricsReuseSpec::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool MetricsReuseSpec::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string MetricsReuseSpec::GetTaskName() const
{
    return m_taskName;
}

void MetricsReuseSpec::SetTaskName(const string& _taskName)
{
    m_taskName = _taskName;
    m_taskNameHasBeenSet = true;
}

bool MetricsReuseSpec::TaskNameHasBeenSet() const
{
    return m_taskNameHasBeenSet;
}

string MetricsReuseSpec::GetModelName() const
{
    return m_modelName;
}

void MetricsReuseSpec::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool MetricsReuseSpec::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string MetricsReuseSpec::GetDatasetName() const
{
    return m_datasetName;
}

void MetricsReuseSpec::SetDatasetName(const string& _datasetName)
{
    m_datasetName = _datasetName;
    m_datasetNameHasBeenSet = true;
}

bool MetricsReuseSpec::DatasetNameHasBeenSet() const
{
    return m_datasetNameHasBeenSet;
}

vector<EvaluationEventAttachment> MetricsReuseSpec::GetAttachments() const
{
    return m_attachments;
}

void MetricsReuseSpec::SetAttachments(const vector<EvaluationEventAttachment>& _attachments)
{
    m_attachments = _attachments;
    m_attachmentsHasBeenSet = true;
}

bool MetricsReuseSpec::AttachmentsHasBeenSet() const
{
    return m_attachmentsHasBeenSet;
}

string MetricsReuseSpec::GetPerformanceEvaluationConfigName() const
{
    return m_performanceEvaluationConfigName;
}

void MetricsReuseSpec::SetPerformanceEvaluationConfigName(const string& _performanceEvaluationConfigName)
{
    m_performanceEvaluationConfigName = _performanceEvaluationConfigName;
    m_performanceEvaluationConfigNameHasBeenSet = true;
}

bool MetricsReuseSpec::PerformanceEvaluationConfigNameHasBeenSet() const
{
    return m_performanceEvaluationConfigNameHasBeenSet;
}

