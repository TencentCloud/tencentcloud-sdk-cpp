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

#include <tencentcloud/tione/v20211111/model/EvaluationDatasetDetailedStatus.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationDatasetDetailedStatus::EvaluationDatasetDetailedStatus() :
    m_datasetNameHasBeenSet(false),
    m_datasetIndexHasBeenSet(false),
    m_statusHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationDatasetDetailedStatus::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetName") && !value["DatasetName"].IsNull())
    {
        if (!value["DatasetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationDatasetDetailedStatus.DatasetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetName = string(value["DatasetName"].GetString());
        m_datasetNameHasBeenSet = true;
    }

    if (value.HasMember("DatasetIndex") && !value["DatasetIndex"].IsNull())
    {
        if (!value["DatasetIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationDatasetDetailedStatus.DatasetIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_datasetIndex = value["DatasetIndex"].GetInt64();
        m_datasetIndexHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationDatasetDetailedStatus.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationDatasetDetailedStatus::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetName.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datasetIndex, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationDatasetDetailedStatus::GetDatasetName() const
{
    return m_datasetName;
}

void EvaluationDatasetDetailedStatus::SetDatasetName(const string& _datasetName)
{
    m_datasetName = _datasetName;
    m_datasetNameHasBeenSet = true;
}

bool EvaluationDatasetDetailedStatus::DatasetNameHasBeenSet() const
{
    return m_datasetNameHasBeenSet;
}

int64_t EvaluationDatasetDetailedStatus::GetDatasetIndex() const
{
    return m_datasetIndex;
}

void EvaluationDatasetDetailedStatus::SetDatasetIndex(const int64_t& _datasetIndex)
{
    m_datasetIndex = _datasetIndex;
    m_datasetIndexHasBeenSet = true;
}

bool EvaluationDatasetDetailedStatus::DatasetIndexHasBeenSet() const
{
    return m_datasetIndexHasBeenSet;
}

string EvaluationDatasetDetailedStatus::GetStatus() const
{
    return m_status;
}

void EvaluationDatasetDetailedStatus::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool EvaluationDatasetDetailedStatus::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

