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

#include <tencentcloud/tione/v20211111/model/ModelMetrics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModelMetrics::ModelMetrics() :
    m_modelIndexHasBeenSet(false),
    m_datasetScoresHasBeenSet(false),
    m_modelScoreHasBeenSet(false),
    m_isScoreInvalidHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_firstCompletionTimeHasBeenSet(false)
{
}

CoreInternalOutcome ModelMetrics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ModelMetrics.ModelIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetUint64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("DatasetScores") && !value["DatasetScores"].IsNull())
    {
        if (!value["DatasetScores"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelMetrics.DatasetScores` is not array type"));

        const rapidjson::Value &tmpValue = value["DatasetScores"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ModelDatasetMetrics item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_datasetScores.push_back(item);
        }
        m_datasetScoresHasBeenSet = true;
    }

    if (value.HasMember("ModelScore") && !value["ModelScore"].IsNull())
    {
        if (!value["ModelScore"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ModelMetrics.ModelScore` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_modelScore = value["ModelScore"].GetDouble();
        m_modelScoreHasBeenSet = true;
    }

    if (value.HasMember("IsScoreInvalid") && !value["IsScoreInvalid"].IsNull())
    {
        if (!value["IsScoreInvalid"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ModelMetrics.IsScoreInvalid` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isScoreInvalid = value["IsScoreInvalid"].GetBool();
        m_isScoreInvalidHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelMetrics.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("FirstCompletionTime") && !value["FirstCompletionTime"].IsNull())
    {
        if (!value["FirstCompletionTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelMetrics.FirstCompletionTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstCompletionTime = string(value["FirstCompletionTime"].GetString());
        m_firstCompletionTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelMetrics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelIndex, allocator);
    }

    if (m_datasetScoresHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetScores";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_datasetScores.begin(); itr != m_datasetScores.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_modelScoreHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelScore";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelScore, allocator);
    }

    if (m_isScoreInvalidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsScoreInvalid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isScoreInvalid, allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_firstCompletionTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstCompletionTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_firstCompletionTime.c_str(), allocator).Move(), allocator);
    }

}


uint64_t ModelMetrics::GetModelIndex() const
{
    return m_modelIndex;
}

void ModelMetrics::SetModelIndex(const uint64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool ModelMetrics::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

vector<ModelDatasetMetrics> ModelMetrics::GetDatasetScores() const
{
    return m_datasetScores;
}

void ModelMetrics::SetDatasetScores(const vector<ModelDatasetMetrics>& _datasetScores)
{
    m_datasetScores = _datasetScores;
    m_datasetScoresHasBeenSet = true;
}

bool ModelMetrics::DatasetScoresHasBeenSet() const
{
    return m_datasetScoresHasBeenSet;
}

double ModelMetrics::GetModelScore() const
{
    return m_modelScore;
}

void ModelMetrics::SetModelScore(const double& _modelScore)
{
    m_modelScore = _modelScore;
    m_modelScoreHasBeenSet = true;
}

bool ModelMetrics::ModelScoreHasBeenSet() const
{
    return m_modelScoreHasBeenSet;
}

bool ModelMetrics::GetIsScoreInvalid() const
{
    return m_isScoreInvalid;
}

void ModelMetrics::SetIsScoreInvalid(const bool& _isScoreInvalid)
{
    m_isScoreInvalid = _isScoreInvalid;
    m_isScoreInvalidHasBeenSet = true;
}

bool ModelMetrics::IsScoreInvalidHasBeenSet() const
{
    return m_isScoreInvalidHasBeenSet;
}

string ModelMetrics::GetModelName() const
{
    return m_modelName;
}

void ModelMetrics::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool ModelMetrics::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string ModelMetrics::GetFirstCompletionTime() const
{
    return m_firstCompletionTime;
}

void ModelMetrics::SetFirstCompletionTime(const string& _firstCompletionTime)
{
    m_firstCompletionTime = _firstCompletionTime;
    m_firstCompletionTimeHasBeenSet = true;
}

bool ModelMetrics::FirstCompletionTimeHasBeenSet() const
{
    return m_firstCompletionTimeHasBeenSet;
}

