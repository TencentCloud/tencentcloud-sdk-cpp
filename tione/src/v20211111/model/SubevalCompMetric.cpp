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

#include <tencentcloud/tione/v20211111/model/SubevalCompMetric.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

SubevalCompMetric::SubevalCompMetric() :
    m_taskIdHasBeenSet(false),
    m_taskNameHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_datasetHasBeenSet(false),
    m_valueHasBeenSet(false)
{
}

CoreInternalOutcome SubevalCompMetric::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubevalCompMetric.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("TaskName") && !value["TaskName"].IsNull())
    {
        if (!value["TaskName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubevalCompMetric.TaskName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskName = string(value["TaskName"].GetString());
        m_taskNameHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SubevalCompMetric.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("Dataset") && !value["Dataset"].IsNull())
    {
        if (!value["Dataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SubevalCompMetric.Dataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dataset.Deserialize(value["Dataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `SubevalCompMetric.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SubevalCompMetric::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_valueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Value";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_value, allocator);
    }

}


string SubevalCompMetric::GetTaskId() const
{
    return m_taskId;
}

void SubevalCompMetric::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool SubevalCompMetric::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string SubevalCompMetric::GetTaskName() const
{
    return m_taskName;
}

void SubevalCompMetric::SetTaskName(const string& _taskName)
{
    m_taskName = _taskName;
    m_taskNameHasBeenSet = true;
}

bool SubevalCompMetric::TaskNameHasBeenSet() const
{
    return m_taskNameHasBeenSet;
}

EvalModel SubevalCompMetric::GetModel() const
{
    return m_model;
}

void SubevalCompMetric::SetModel(const EvalModel& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool SubevalCompMetric::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

SimpleCFSConfig SubevalCompMetric::GetDataset() const
{
    return m_dataset;
}

void SubevalCompMetric::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool SubevalCompMetric::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}

double SubevalCompMetric::GetValue() const
{
    return m_value;
}

void SubevalCompMetric::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool SubevalCompMetric::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

