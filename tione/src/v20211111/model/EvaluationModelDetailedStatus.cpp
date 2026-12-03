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

#include <tencentcloud/tione/v20211111/model/EvaluationModelDetailedStatus.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationModelDetailedStatus::EvaluationModelDetailedStatus() :
    m_modelNameHasBeenSet(false),
    m_modelIndexHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_datasetStatusesHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationModelDetailedStatus::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelDetailedStatus.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelDetailedStatus.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelDetailedStatus.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("DatasetStatuses") && !value["DatasetStatuses"].IsNull())
    {
        if (!value["DatasetStatuses"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationModelDetailedStatus.DatasetStatuses` is not array type"));

        const rapidjson::Value &tmpValue = value["DatasetStatuses"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationDatasetDetailedStatus item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_datasetStatuses.push_back(item);
        }
        m_datasetStatusesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationModelDetailedStatus::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelIndex, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetStatusesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetStatuses";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_datasetStatuses.begin(); itr != m_datasetStatuses.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string EvaluationModelDetailedStatus::GetModelName() const
{
    return m_modelName;
}

void EvaluationModelDetailedStatus::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool EvaluationModelDetailedStatus::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

int64_t EvaluationModelDetailedStatus::GetModelIndex() const
{
    return m_modelIndex;
}

void EvaluationModelDetailedStatus::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool EvaluationModelDetailedStatus::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

string EvaluationModelDetailedStatus::GetStatus() const
{
    return m_status;
}

void EvaluationModelDetailedStatus::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool EvaluationModelDetailedStatus::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<EvaluationDatasetDetailedStatus> EvaluationModelDetailedStatus::GetDatasetStatuses() const
{
    return m_datasetStatuses;
}

void EvaluationModelDetailedStatus::SetDatasetStatuses(const vector<EvaluationDatasetDetailedStatus>& _datasetStatuses)
{
    m_datasetStatuses = _datasetStatuses;
    m_datasetStatusesHasBeenSet = true;
}

bool EvaluationModelDetailedStatus::DatasetStatusesHasBeenSet() const
{
    return m_datasetStatusesHasBeenSet;
}

