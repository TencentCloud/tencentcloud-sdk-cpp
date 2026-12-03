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

#include <tencentcloud/tione/v20211111/model/ModelDatasetMetrics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModelDatasetMetrics::ModelDatasetMetrics() :
    m_datasetIndexHasBeenSet(false),
    m_datasetScoreHasBeenSet(false),
    m_isScoreInvalidHasBeenSet(false),
    m_datasetWeightHasBeenSet(false),
    m_metricsAndWeightsHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_failureReasonHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_datasetNameHasBeenSet(false),
    m_datasetTypeHasBeenSet(false)
{
}

CoreInternalOutcome ModelDatasetMetrics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetIndex") && !value["DatasetIndex"].IsNull())
    {
        if (!value["DatasetIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.DatasetIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_datasetIndex = value["DatasetIndex"].GetUint64();
        m_datasetIndexHasBeenSet = true;
    }

    if (value.HasMember("DatasetScore") && !value["DatasetScore"].IsNull())
    {
        if (!value["DatasetScore"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.DatasetScore` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_datasetScore = value["DatasetScore"].GetDouble();
        m_datasetScoreHasBeenSet = true;
    }

    if (value.HasMember("IsScoreInvalid") && !value["IsScoreInvalid"].IsNull())
    {
        if (!value["IsScoreInvalid"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.IsScoreInvalid` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isScoreInvalid = value["IsScoreInvalid"].GetBool();
        m_isScoreInvalidHasBeenSet = true;
    }

    if (value.HasMember("DatasetWeight") && !value["DatasetWeight"].IsNull())
    {
        if (!value["DatasetWeight"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.DatasetWeight` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_datasetWeight = value["DatasetWeight"].GetDouble();
        m_datasetWeightHasBeenSet = true;
    }

    if (value.HasMember("MetricsAndWeights") && !value["MetricsAndWeights"].IsNull())
    {
        if (!value["MetricsAndWeights"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.MetricsAndWeights` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricsAndWeights"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            JudgedMetricAndWeight item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricsAndWeights.push_back(item);
        }
        m_metricsAndWeightsHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("DatasetName") && !value["DatasetName"].IsNull())
    {
        if (!value["DatasetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.DatasetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetName = string(value["DatasetName"].GetString());
        m_datasetNameHasBeenSet = true;
    }

    if (value.HasMember("DatasetType") && !value["DatasetType"].IsNull())
    {
        if (!value["DatasetType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelDatasetMetrics.DatasetType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetType = string(value["DatasetType"].GetString());
        m_datasetTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelDatasetMetrics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datasetIndex, allocator);
    }

    if (m_datasetScoreHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetScore";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datasetScore, allocator);
    }

    if (m_isScoreInvalidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsScoreInvalid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isScoreInvalid, allocator);
    }

    if (m_datasetWeightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetWeight";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datasetWeight, allocator);
    }

    if (m_metricsAndWeightsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricsAndWeights";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricsAndWeights.begin(); itr != m_metricsAndWeights.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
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

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetName.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetType.c_str(), allocator).Move(), allocator);
    }

}


uint64_t ModelDatasetMetrics::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void ModelDatasetMetrics::SetDatasetIndex(const uint64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool ModelDatasetMetrics::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

double ModelDatasetMetrics::GetDatasetScore() const
{
    return m_datasetScore;
}

void ModelDatasetMetrics::SetDatasetScore(const double& _datasetScore)
{
    m_datasetScore = _datasetScore;
    m_datasetScoreHasBeenSet = true;
}

bool ModelDatasetMetrics::DatasetScoreHasBeenSet() const
{
    return m_datasetScoreHasBeenSet;
}

bool ModelDatasetMetrics::GetIsScoreInvalid() const
{
    return m_isScoreInvalid;
}

void ModelDatasetMetrics::SetIsScoreInvalid(const bool& _isScoreInvalid)
{
    m_isScoreInvalid = _isScoreInvalid;
    m_isScoreInvalidHasBeenSet = true;
}

bool ModelDatasetMetrics::IsScoreInvalidHasBeenSet() const
{
    return m_isScoreInvalidHasBeenSet;
}

double ModelDatasetMetrics::GetDatasetWeight() const
{
    return m_datasetWeight;
}

void ModelDatasetMetrics::SetDatasetWeight(const double& _datasetWeight)
{
    m_datasetWeight = _datasetWeight;
    m_datasetWeightHasBeenSet = true;
}

bool ModelDatasetMetrics::DatasetWeightHasBeenSet() const
{
    return m_datasetWeightHasBeenSet;
}

vector<JudgedMetricAndWeight> ModelDatasetMetrics::GetMetricsAndWeights() const
{
    return m_metricsAndWeights;
}

void ModelDatasetMetrics::SetMetricsAndWeights(const vector<JudgedMetricAndWeight>& _metricsAndWeights)
{
    m_metricsAndWeights = _metricsAndWeights;
    m_metricsAndWeightsHasBeenSet = true;
}

bool ModelDatasetMetrics::MetricsAndWeightsHasBeenSet() const
{
    return m_metricsAndWeightsHasBeenSet;
}

string ModelDatasetMetrics::GetFailureCode() const
{
    return m_failureCode;
}

void ModelDatasetMetrics::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool ModelDatasetMetrics::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string ModelDatasetMetrics::GetFailureReason() const
{
    return m_failureReason;
}

void ModelDatasetMetrics::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool ModelDatasetMetrics::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

string ModelDatasetMetrics::GetStatus() const
{
    return m_status;
}

void ModelDatasetMetrics::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ModelDatasetMetrics::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string ModelDatasetMetrics::GetDatasetName() const
{
    return m_datasetName;
}

void ModelDatasetMetrics::SetDatasetName(const string& _datasetName)
{
    m_datasetName = _datasetName;
    m_datasetNameHasBeenSet = true;
}

bool ModelDatasetMetrics::DatasetNameHasBeenSet() const
{
    return m_datasetNameHasBeenSet;
}

string ModelDatasetMetrics::GetDatasetType() const
{
    return m_datasetType;
}

void ModelDatasetMetrics::SetDatasetType(const string& _datasetType)
{
    m_datasetType = _datasetType;
    m_datasetTypeHasBeenSet = true;
}

bool ModelDatasetMetrics::DatasetTypeHasBeenSet() const
{
    return m_datasetTypeHasBeenSet;
}

