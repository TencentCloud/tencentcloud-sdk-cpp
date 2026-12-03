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

#include <tencentcloud/tione/v20211111/model/AggregatedMetricConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

AggregatedMetricConfig::AggregatedMetricConfig() :
    m_aggregatedMetricConfigIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_aggregatedMetricsHasBeenSet(false)
{
}

CoreInternalOutcome AggregatedMetricConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AggregatedMetricConfigId") && !value["AggregatedMetricConfigId"].IsNull())
    {
        if (!value["AggregatedMetricConfigId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AggregatedMetricConfig.AggregatedMetricConfigId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_aggregatedMetricConfigId = string(value["AggregatedMetricConfigId"].GetString());
        m_aggregatedMetricConfigIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AggregatedMetricConfig.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("AggregatedMetrics") && !value["AggregatedMetrics"].IsNull())
    {
        if (!value["AggregatedMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AggregatedMetricConfig.AggregatedMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["AggregatedMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AggregatedMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_aggregatedMetrics.push_back(item);
        }
        m_aggregatedMetricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AggregatedMetricConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_aggregatedMetricConfigIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AggregatedMetricConfigId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_aggregatedMetricConfigId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_aggregatedMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AggregatedMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_aggregatedMetrics.begin(); itr != m_aggregatedMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AggregatedMetricConfig::GetAggregatedMetricConfigId() const
{
    return m_aggregatedMetricConfigId;
}

void AggregatedMetricConfig::SetAggregatedMetricConfigId(const string& _aggregatedMetricConfigId)
{
    m_aggregatedMetricConfigId = _aggregatedMetricConfigId;
    m_aggregatedMetricConfigIdHasBeenSet = true;
}

bool AggregatedMetricConfig::AggregatedMetricConfigIdHasBeenSet() const
{
    return m_aggregatedMetricConfigIdHasBeenSet;
}

string AggregatedMetricConfig::GetName() const
{
    return m_name;
}

void AggregatedMetricConfig::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AggregatedMetricConfig::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<AggregatedMetric> AggregatedMetricConfig::GetAggregatedMetrics() const
{
    return m_aggregatedMetrics;
}

void AggregatedMetricConfig::SetAggregatedMetrics(const vector<AggregatedMetric>& _aggregatedMetrics)
{
    m_aggregatedMetrics = _aggregatedMetrics;
    m_aggregatedMetricsHasBeenSet = true;
}

bool AggregatedMetricConfig::AggregatedMetricsHasBeenSet() const
{
    return m_aggregatedMetricsHasBeenSet;
}

