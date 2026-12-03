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

#include <tencentcloud/tione/v20211111/model/ModelPerfConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModelPerfConfig::ModelPerfConfig() :
    m_configNameHasBeenSet(false),
    m_metricConcurrencyConfigListHasBeenSet(false)
{
}

CoreInternalOutcome ModelPerfConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConfigName") && !value["ConfigName"].IsNull())
    {
        if (!value["ConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelPerfConfig.ConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configName = string(value["ConfigName"].GetString());
        m_configNameHasBeenSet = true;
    }

    if (value.HasMember("MetricConcurrencyConfigList") && !value["MetricConcurrencyConfigList"].IsNull())
    {
        if (!value["MetricConcurrencyConfigList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelPerfConfig.MetricConcurrencyConfigList` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricConcurrencyConfigList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricConcurrencyConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricConcurrencyConfigList.push_back(item);
        }
        m_metricConcurrencyConfigListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelPerfConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_configNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configName.c_str(), allocator).Move(), allocator);
    }

    if (m_metricConcurrencyConfigListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricConcurrencyConfigList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricConcurrencyConfigList.begin(); itr != m_metricConcurrencyConfigList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ModelPerfConfig::GetConfigName() const
{
    return m_configName;
}

void ModelPerfConfig::SetConfigName(const string& _configName)
{
    m_configName = _configName;
    m_configNameHasBeenSet = true;
}

bool ModelPerfConfig::ConfigNameHasBeenSet() const
{
    return m_configNameHasBeenSet;
}

vector<MetricConcurrencyConfig> ModelPerfConfig::GetMetricConcurrencyConfigList() const
{
    return m_metricConcurrencyConfigList;
}

void ModelPerfConfig::SetMetricConcurrencyConfigList(const vector<MetricConcurrencyConfig>& _metricConcurrencyConfigList)
{
    m_metricConcurrencyConfigList = _metricConcurrencyConfigList;
    m_metricConcurrencyConfigListHasBeenSet = true;
}

bool ModelPerfConfig::MetricConcurrencyConfigListHasBeenSet() const
{
    return m_metricConcurrencyConfigListHasBeenSet;
}

