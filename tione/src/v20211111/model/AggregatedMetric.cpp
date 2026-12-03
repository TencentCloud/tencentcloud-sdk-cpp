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

#include <tencentcloud/tione/v20211111/model/AggregatedMetric.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

AggregatedMetric::AggregatedMetric() :
    m_nameHasBeenSet(false),
    m_methodHasBeenSet(false),
    m_detailedMetricsHasBeenSet(false)
{
}

CoreInternalOutcome AggregatedMetric::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AggregatedMetric.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Method") && !value["Method"].IsNull())
    {
        if (!value["Method"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AggregatedMetric.Method` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_method = string(value["Method"].GetString());
        m_methodHasBeenSet = true;
    }

    if (value.HasMember("DetailedMetrics") && !value["DetailedMetrics"].IsNull())
    {
        if (!value["DetailedMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AggregatedMetric.DetailedMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["DetailedMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DetailedMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_detailedMetrics.push_back(item);
        }
        m_detailedMetricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AggregatedMetric::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_methodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Method";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_method.c_str(), allocator).Move(), allocator);
    }

    if (m_detailedMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DetailedMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_detailedMetrics.begin(); itr != m_detailedMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AggregatedMetric::GetName() const
{
    return m_name;
}

void AggregatedMetric::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AggregatedMetric::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string AggregatedMetric::GetMethod() const
{
    return m_method;
}

void AggregatedMetric::SetMethod(const string& _method)
{
    m_method = _method;
    m_methodHasBeenSet = true;
}

bool AggregatedMetric::MethodHasBeenSet() const
{
    return m_methodHasBeenSet;
}

vector<DetailedMetric> AggregatedMetric::GetDetailedMetrics() const
{
    return m_detailedMetrics;
}

void AggregatedMetric::SetDetailedMetrics(const vector<DetailedMetric>& _detailedMetrics)
{
    m_detailedMetrics = _detailedMetrics;
    m_detailedMetricsHasBeenSet = true;
}

bool AggregatedMetric::DetailedMetricsHasBeenSet() const
{
    return m_detailedMetricsHasBeenSet;
}

