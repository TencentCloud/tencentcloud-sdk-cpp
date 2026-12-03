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

#include <tencentcloud/tione/v20211111/model/BaselineComparisonEvaluationSetOption.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

BaselineComparisonEvaluationSetOption::BaselineComparisonEvaluationSetOption() :
    m_keyHasBeenSet(false),
    m_isCommonHasBeenSet(false),
    m_defaultSelectedHasBeenSet(false),
    m_metricOptionsHasBeenSet(false)
{
}

CoreInternalOutcome BaselineComparisonEvaluationSetOption::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Key") && !value["Key"].IsNull())
    {
        if (!value["Key"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonEvaluationSetOption.Key` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_key.Deserialize(value["Key"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_keyHasBeenSet = true;
    }

    if (value.HasMember("IsCommon") && !value["IsCommon"].IsNull())
    {
        if (!value["IsCommon"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonEvaluationSetOption.IsCommon` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isCommon = value["IsCommon"].GetBool();
        m_isCommonHasBeenSet = true;
    }

    if (value.HasMember("DefaultSelected") && !value["DefaultSelected"].IsNull())
    {
        if (!value["DefaultSelected"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonEvaluationSetOption.DefaultSelected` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_defaultSelected = value["DefaultSelected"].GetBool();
        m_defaultSelectedHasBeenSet = true;
    }

    if (value.HasMember("MetricOptions") && !value["MetricOptions"].IsNull())
    {
        if (!value["MetricOptions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonEvaluationSetOption.MetricOptions` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricOptions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BaselineComparisonMetricOption item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricOptions.push_back(item);
        }
        m_metricOptionsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BaselineComparisonEvaluationSetOption::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_keyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Key";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_key.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_isCommonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsCommon";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isCommon, allocator);
    }

    if (m_defaultSelectedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultSelected";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_defaultSelected, allocator);
    }

    if (m_metricOptionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricOptions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricOptions.begin(); itr != m_metricOptions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


ComparisonEvaluationSetKey BaselineComparisonEvaluationSetOption::GetKey() const
{
    return m_key;
}

void BaselineComparisonEvaluationSetOption::SetKey(const ComparisonEvaluationSetKey& _key)
{
    m_key = _key;
    m_keyHasBeenSet = true;
}

bool BaselineComparisonEvaluationSetOption::KeyHasBeenSet() const
{
    return m_keyHasBeenSet;
}

bool BaselineComparisonEvaluationSetOption::GetIsCommon() const
{
    return m_isCommon;
}

void BaselineComparisonEvaluationSetOption::SetIsCommon(const bool& _isCommon)
{
    m_isCommon = _isCommon;
    m_isCommonHasBeenSet = true;
}

bool BaselineComparisonEvaluationSetOption::IsCommonHasBeenSet() const
{
    return m_isCommonHasBeenSet;
}

bool BaselineComparisonEvaluationSetOption::GetDefaultSelected() const
{
    return m_defaultSelected;
}

void BaselineComparisonEvaluationSetOption::SetDefaultSelected(const bool& _defaultSelected)
{
    m_defaultSelected = _defaultSelected;
    m_defaultSelectedHasBeenSet = true;
}

bool BaselineComparisonEvaluationSetOption::DefaultSelectedHasBeenSet() const
{
    return m_defaultSelectedHasBeenSet;
}

vector<BaselineComparisonMetricOption> BaselineComparisonEvaluationSetOption::GetMetricOptions() const
{
    return m_metricOptions;
}

void BaselineComparisonEvaluationSetOption::SetMetricOptions(const vector<BaselineComparisonMetricOption>& _metricOptions)
{
    m_metricOptions = _metricOptions;
    m_metricOptionsHasBeenSet = true;
}

bool BaselineComparisonEvaluationSetOption::MetricOptionsHasBeenSet() const
{
    return m_metricOptionsHasBeenSet;
}

