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

#include <tencentcloud/tione/v20211111/model/DatasetProgress.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DatasetProgress::DatasetProgress() :
    m_datasetCFSConfigHasBeenSet(false),
    m_scoredCountHasBeenSet(false),
    m_totalCountHasBeenSet(false)
{
}

CoreInternalOutcome DatasetProgress::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetCFSConfig") && !value["DatasetCFSConfig"].IsNull())
    {
        if (!value["DatasetCFSConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DatasetProgress.DatasetCFSConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_datasetCFSConfig.Deserialize(value["DatasetCFSConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetCFSConfigHasBeenSet = true;
    }

    if (value.HasMember("ScoredCount") && !value["ScoredCount"].IsNull())
    {
        if (!value["ScoredCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DatasetProgress.ScoredCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scoredCount = value["ScoredCount"].GetUint64();
        m_scoredCountHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DatasetProgress.TotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetUint64();
        m_totalCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DatasetProgress::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetCFSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetCFSConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_datasetCFSConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_scoredCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScoredCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_scoredCount, allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

}


SimpleCFSConfig DatasetProgress::GetDatasetCFSConfig() const
{
    return m_datasetCFSConfig;
}

void DatasetProgress::SetDatasetCFSConfig(const SimpleCFSConfig& _datasetCFSConfig)
{
    m_datasetCFSConfig = _datasetCFSConfig;
    m_datasetCFSConfigHasBeenSet = true;
}

bool DatasetProgress::DatasetCFSConfigHasBeenSet() const
{
    return m_datasetCFSConfigHasBeenSet;
}

uint64_t DatasetProgress::GetScoredCount() const
{
    return m_scoredCount;
}

void DatasetProgress::SetScoredCount(const uint64_t& _scoredCount)
{
    m_scoredCount = _scoredCount;
    m_scoredCountHasBeenSet = true;
}

bool DatasetProgress::ScoredCountHasBeenSet() const
{
    return m_scoredCountHasBeenSet;
}

uint64_t DatasetProgress::GetTotalCount() const
{
    return m_totalCount;
}

void DatasetProgress::SetTotalCount(const uint64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool DatasetProgress::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

