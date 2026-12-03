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

#include <tencentcloud/tione/v20211111/model/DatasetNameWithDatasetMetricsId.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DatasetNameWithDatasetMetricsId::DatasetNameWithDatasetMetricsId() :
    m_datasetNameHasBeenSet(false),
    m_datasetMetricsIdHasBeenSet(false)
{
}

CoreInternalOutcome DatasetNameWithDatasetMetricsId::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetName") && !value["DatasetName"].IsNull())
    {
        if (!value["DatasetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DatasetNameWithDatasetMetricsId.DatasetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetName = string(value["DatasetName"].GetString());
        m_datasetNameHasBeenSet = true;
    }

    if (value.HasMember("DatasetMetricsId") && !value["DatasetMetricsId"].IsNull())
    {
        if (!value["DatasetMetricsId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DatasetNameWithDatasetMetricsId.DatasetMetricsId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetMetricsId = string(value["DatasetMetricsId"].GetString());
        m_datasetMetricsIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DatasetNameWithDatasetMetricsId::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetName.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetMetricsIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetMetricsId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetMetricsId.c_str(), allocator).Move(), allocator);
    }

}


string DatasetNameWithDatasetMetricsId::GetDatasetName() const
{
    return m_datasetName;
}

void DatasetNameWithDatasetMetricsId::SetDatasetName(const string& _datasetName)
{
    m_datasetName = _datasetName;
    m_datasetNameHasBeenSet = true;
}

bool DatasetNameWithDatasetMetricsId::DatasetNameHasBeenSet() const
{
    return m_datasetNameHasBeenSet;
}

string DatasetNameWithDatasetMetricsId::GetDatasetMetricsId() const
{
    return m_datasetMetricsId;
}

void DatasetNameWithDatasetMetricsId::SetDatasetMetricsId(const string& _datasetMetricsId)
{
    m_datasetMetricsId = _datasetMetricsId;
    m_datasetMetricsIdHasBeenSet = true;
}

bool DatasetNameWithDatasetMetricsId::DatasetMetricsIdHasBeenSet() const
{
    return m_datasetMetricsIdHasBeenSet;
}

