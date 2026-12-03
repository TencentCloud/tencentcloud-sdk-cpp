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

#include <tencentcloud/tione/v20211111/model/WarmupConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

WarmupConfig::WarmupConfig() :
    m_warmupDurationInSecondsHasBeenSet(false),
    m_warmupConcurrencyHasBeenSet(false),
    m_warmupDatasetHasBeenSet(false)
{
}

CoreInternalOutcome WarmupConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("WarmupDurationInSeconds") && !value["WarmupDurationInSeconds"].IsNull())
    {
        if (!value["WarmupDurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WarmupConfig.WarmupDurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_warmupDurationInSeconds = value["WarmupDurationInSeconds"].GetInt64();
        m_warmupDurationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("WarmupConcurrency") && !value["WarmupConcurrency"].IsNull())
    {
        if (!value["WarmupConcurrency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WarmupConfig.WarmupConcurrency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_warmupConcurrency = value["WarmupConcurrency"].GetInt64();
        m_warmupConcurrencyHasBeenSet = true;
    }

    if (value.HasMember("WarmupDataset") && !value["WarmupDataset"].IsNull())
    {
        if (!value["WarmupDataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WarmupConfig.WarmupDataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_warmupDataset.Deserialize(value["WarmupDataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_warmupDatasetHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void WarmupConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_warmupDurationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarmupDurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_warmupDurationInSeconds, allocator);
    }

    if (m_warmupConcurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarmupConcurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_warmupConcurrency, allocator);
    }

    if (m_warmupDatasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarmupDataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_warmupDataset.ToJsonObject(value[key.c_str()], allocator);
    }

}


int64_t WarmupConfig::GetWarmupDurationInSeconds() const
{
    return m_warmupDurationInSeconds;
}

void WarmupConfig::SetWarmupDurationInSeconds(const int64_t& _warmupDurationInSeconds)
{
    m_warmupDurationInSeconds = _warmupDurationInSeconds;
    m_warmupDurationInSecondsHasBeenSet = true;
}

bool WarmupConfig::WarmupDurationInSecondsHasBeenSet() const
{
    return m_warmupDurationInSecondsHasBeenSet;
}

int64_t WarmupConfig::GetWarmupConcurrency() const
{
    return m_warmupConcurrency;
}

void WarmupConfig::SetWarmupConcurrency(const int64_t& _warmupConcurrency)
{
    m_warmupConcurrency = _warmupConcurrency;
    m_warmupConcurrencyHasBeenSet = true;
}

bool WarmupConfig::WarmupConcurrencyHasBeenSet() const
{
    return m_warmupConcurrencyHasBeenSet;
}

WarmupDataset WarmupConfig::GetWarmupDataset() const
{
    return m_warmupDataset;
}

void WarmupConfig::SetWarmupDataset(const WarmupDataset& _warmupDataset)
{
    m_warmupDataset = _warmupDataset;
    m_warmupDatasetHasBeenSet = true;
}

bool WarmupConfig::WarmupDatasetHasBeenSet() const
{
    return m_warmupDatasetHasBeenSet;
}

