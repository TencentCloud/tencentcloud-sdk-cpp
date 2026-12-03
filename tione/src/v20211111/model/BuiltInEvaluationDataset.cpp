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

#include <tencentcloud/tione/v20211111/model/BuiltInEvaluationDataset.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

BuiltInEvaluationDataset::BuiltInEvaluationDataset() :
    m_idHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_samplesHasBeenSet(false),
    m_metricIntrosHasBeenSet(false)
{
}

CoreInternalOutcome BuiltInEvaluationDataset::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDataset.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDataset.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDataset.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Samples") && !value["Samples"].IsNull())
    {
        if (!value["Samples"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDataset.Samples` is not array type"));

        const rapidjson::Value &tmpValue = value["Samples"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BuiltInEvaluationDatasetItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_samples.push_back(item);
        }
        m_samplesHasBeenSet = true;
    }

    if (value.HasMember("MetricIntros") && !value["MetricIntros"].IsNull())
    {
        if (!value["MetricIntros"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDataset.MetricIntros` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricIntros"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricIntro item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricIntros.push_back(item);
        }
        m_metricIntrosHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BuiltInEvaluationDataset::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_samplesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Samples";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_samples.begin(); itr != m_samples.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_metricIntrosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricIntros";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricIntros.begin(); itr != m_metricIntros.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string BuiltInEvaluationDataset::GetId() const
{
    return m_id;
}

void BuiltInEvaluationDataset::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool BuiltInEvaluationDataset::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string BuiltInEvaluationDataset::GetName() const
{
    return m_name;
}

void BuiltInEvaluationDataset::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool BuiltInEvaluationDataset::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string BuiltInEvaluationDataset::GetDescription() const
{
    return m_description;
}

void BuiltInEvaluationDataset::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool BuiltInEvaluationDataset::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<BuiltInEvaluationDatasetItem> BuiltInEvaluationDataset::GetSamples() const
{
    return m_samples;
}

void BuiltInEvaluationDataset::SetSamples(const vector<BuiltInEvaluationDatasetItem>& _samples)
{
    m_samples = _samples;
    m_samplesHasBeenSet = true;
}

bool BuiltInEvaluationDataset::SamplesHasBeenSet() const
{
    return m_samplesHasBeenSet;
}

vector<MetricIntro> BuiltInEvaluationDataset::GetMetricIntros() const
{
    return m_metricIntros;
}

void BuiltInEvaluationDataset::SetMetricIntros(const vector<MetricIntro>& _metricIntros)
{
    m_metricIntros = _metricIntros;
    m_metricIntrosHasBeenSet = true;
}

bool BuiltInEvaluationDataset::MetricIntrosHasBeenSet() const
{
    return m_metricIntrosHasBeenSet;
}

