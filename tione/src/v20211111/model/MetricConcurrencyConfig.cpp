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

#include <tencentcloud/tione/v20211111/model/MetricConcurrencyConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

MetricConcurrencyConfig::MetricConcurrencyConfig() :
    m_nameHasBeenSet(false),
    m_concurrencyHasBeenSet(false)
{
}

CoreInternalOutcome MetricConcurrencyConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetricConcurrencyConfig.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Concurrency") && !value["Concurrency"].IsNull())
    {
        if (!value["Concurrency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MetricConcurrencyConfig.Concurrency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_concurrency = value["Concurrency"].GetInt64();
        m_concurrencyHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MetricConcurrencyConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_concurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Concurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_concurrency, allocator);
    }

}


string MetricConcurrencyConfig::GetName() const
{
    return m_name;
}

void MetricConcurrencyConfig::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool MetricConcurrencyConfig::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

int64_t MetricConcurrencyConfig::GetConcurrency() const
{
    return m_concurrency;
}

void MetricConcurrencyConfig::SetConcurrency(const int64_t& _concurrency)
{
    m_concurrency = _concurrency;
    m_concurrencyHasBeenSet = true;
}

bool MetricConcurrencyConfig::ConcurrencyHasBeenSet() const
{
    return m_concurrencyHasBeenSet;
}

