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

#include <tencentcloud/tione/v20211111/model/WarmupDataset.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

WarmupDataset::WarmupDataset() :
    m_sourceHasBeenSet(false),
    m_datasetHasBeenSet(false),
    m_evaluationSetHasBeenSet(false)
{
}

CoreInternalOutcome WarmupDataset::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WarmupDataset.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("Dataset") && !value["Dataset"].IsNull())
    {
        if (!value["Dataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WarmupDataset.Dataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dataset.Deserialize(value["Dataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSet") && !value["EvaluationSet"].IsNull())
    {
        if (!value["EvaluationSet"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WarmupDataset.EvaluationSet` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationSet.Deserialize(value["EvaluationSet"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationSetHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void WarmupDataset::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_evaluationSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationSet.ToJsonObject(value[key.c_str()], allocator);
    }

}


string WarmupDataset::GetSource() const
{
    return m_source;
}

void WarmupDataset::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool WarmupDataset::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

SimpleCFSConfig WarmupDataset::GetDataset() const
{
    return m_dataset;
}

void WarmupDataset::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool WarmupDataset::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}

EvaluationSet WarmupDataset::GetEvaluationSet() const
{
    return m_evaluationSet;
}

void WarmupDataset::SetEvaluationSet(const EvaluationSet& _evaluationSet)
{
    m_evaluationSet = _evaluationSet;
    m_evaluationSetHasBeenSet = true;
}

bool WarmupDataset::EvaluationSetHasBeenSet() const
{
    return m_evaluationSetHasBeenSet;
}

