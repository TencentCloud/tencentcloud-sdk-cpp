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

#include <tencentcloud/tione/v20211111/model/WeightsOfDataset.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

WeightsOfDataset::WeightsOfDataset() :
    m_datasetIndexHasBeenSet(false),
    m_weightHasBeenSet(false),
    m_metricsWeightsHasBeenSet(false)
{
}

CoreInternalOutcome WeightsOfDataset::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetIndex") && !value["DatasetIndex"].IsNull())
    {
        if (!value["DatasetIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `WeightsOfDataset.DatasetIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_datasetIndex = value["DatasetIndex"].GetUint64();
        m_datasetIndexHasBeenSet = true;
    }

    if (value.HasMember("Weight") && !value["Weight"].IsNull())
    {
        if (!value["Weight"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `WeightsOfDataset.Weight` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_weight = value["Weight"].GetDouble();
        m_weightHasBeenSet = true;
    }

    if (value.HasMember("MetricsWeights") && !value["MetricsWeights"].IsNull())
    {
        if (!value["MetricsWeights"].IsArray())
            return CoreInternalOutcome(Core::Error("response `WeightsOfDataset.MetricsWeights` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricsWeights"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            WeightOfMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricsWeights.push_back(item);
        }
        m_metricsWeightsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void WeightsOfDataset::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datasetIndex, allocator);
    }

    if (m_weightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Weight";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_weight, allocator);
    }

    if (m_metricsWeightsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricsWeights";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricsWeights.begin(); itr != m_metricsWeights.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


uint64_t WeightsOfDataset::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void WeightsOfDataset::SetDatasetIndex(const uint64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool WeightsOfDataset::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

double WeightsOfDataset::GetWeight() const
{
    return m_weight;
}

void WeightsOfDataset::SetWeight(const double& _weight)
{
    m_weight = _weight;
    m_weightHasBeenSet = true;
}

bool WeightsOfDataset::WeightHasBeenSet() const
{
    return m_weightHasBeenSet;
}

vector<WeightOfMetric> WeightsOfDataset::GetMetricsWeights() const
{
    return m_metricsWeights;
}

void WeightsOfDataset::SetMetricsWeights(const vector<WeightOfMetric>& _metricsWeights)
{
    m_metricsWeights = _metricsWeights;
    m_metricsWeightsHasBeenSet = true;
}

bool WeightsOfDataset::MetricsWeightsHasBeenSet() const
{
    return m_metricsWeightsHasBeenSet;
}

