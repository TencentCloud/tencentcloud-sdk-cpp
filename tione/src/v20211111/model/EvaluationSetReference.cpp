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

#include <tencentcloud/tione/v20211111/model/EvaluationSetReference.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationSetReference::EvaluationSetReference() :
    m_evaluationSetIdHasBeenSet(false),
    m_datasetHasBeenSet(false),
    m_sourceHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationSetReference::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationSetId") && !value["EvaluationSetId"].IsNull())
    {
        if (!value["EvaluationSetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetReference.EvaluationSetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSetId = string(value["EvaluationSetId"].GetString());
        m_evaluationSetIdHasBeenSet = true;
    }

    if (value.HasMember("Dataset") && !value["Dataset"].IsNull())
    {
        if (!value["Dataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetReference.Dataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dataset.Deserialize(value["Dataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetReference.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationSetReference::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationSetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationSetId.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationSetReference::GetEvaluationSetId() const
{
    return m_evaluationSetId;
}

void EvaluationSetReference::SetEvaluationSetId(const string& _evaluationSetId)
{
    m_evaluationSetId = _evaluationSetId;
    m_evaluationSetIdHasBeenSet = true;
}

bool EvaluationSetReference::EvaluationSetIdHasBeenSet() const
{
    return m_evaluationSetIdHasBeenSet;
}

SimpleCFSConfig EvaluationSetReference::GetDataset() const
{
    return m_dataset;
}

void EvaluationSetReference::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool EvaluationSetReference::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}

string EvaluationSetReference::GetSource() const
{
    return m_source;
}

void EvaluationSetReference::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool EvaluationSetReference::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

