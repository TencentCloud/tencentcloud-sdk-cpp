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

#include <tencentcloud/tione/v20211111/model/DescribeScoringDetailResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeScoringDetailResponse::DescribeScoringDetailResponse() :
    m_taskIdHasBeenSet(false),
    m_filtersHasBeenSet(false),
    m_datasetProgressHasBeenSet(false),
    m_indexHasBeenSet(false),
    m_scoreInfoHasBeenSet(false),
    m_tipHasBeenSet(false)
{
}

CoreInternalOutcome DescribeScoringDetailResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("TaskId") && !rsp["TaskId"].IsNull())
    {
        if (!rsp["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(rsp["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (rsp.HasMember("Filters") && !rsp["Filters"].IsNull())
    {
        if (!rsp["Filters"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Filters` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Filters"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvalFilter item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_filters.push_back(item);
        }
        m_filtersHasBeenSet = true;
    }

    if (rsp.HasMember("DatasetProgress") && !rsp["DatasetProgress"].IsNull())
    {
        if (!rsp["DatasetProgress"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DatasetProgress` is not array type"));

        const rapidjson::Value &tmpValue = rsp["DatasetProgress"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DatasetProgress item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_datasetProgress.push_back(item);
        }
        m_datasetProgressHasBeenSet = true;
    }

    if (rsp.HasMember("Index") && !rsp["Index"].IsNull())
    {
        if (!rsp["Index"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `Index` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_index = rsp["Index"].GetUint64();
        m_indexHasBeenSet = true;
    }

    if (rsp.HasMember("ScoreInfo") && !rsp["ScoreInfo"].IsNull())
    {
        if (!rsp["ScoreInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ScoreInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_scoreInfo.Deserialize(rsp["ScoreInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_scoreInfoHasBeenSet = true;
    }

    if (rsp.HasMember("Tip") && !rsp["Tip"].IsNull())
    {
        if (!rsp["Tip"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Tip` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tip = string(rsp["Tip"].GetString());
        m_tipHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeScoringDetailResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_filtersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Filters";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_filters.begin(); itr != m_filters.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_datasetProgressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetProgress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_datasetProgress.begin(); itr != m_datasetProgress.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_indexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Index";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_index, allocator);
    }

    if (m_scoreInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScoreInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_scoreInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_tipHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tip";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tip.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribeScoringDetailResponse::GetTaskId() const
{
    return m_taskId;
}

bool DescribeScoringDetailResponse::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

vector<EvalFilter> DescribeScoringDetailResponse::GetFilters() const
{
    return m_filters;
}

bool DescribeScoringDetailResponse::FiltersHasBeenSet() const
{
    return m_filtersHasBeenSet;
}

vector<DatasetProgress> DescribeScoringDetailResponse::GetDatasetProgress() const
{
    return m_datasetProgress;
}

bool DescribeScoringDetailResponse::DatasetProgressHasBeenSet() const
{
    return m_datasetProgressHasBeenSet;
}

uint64_t DescribeScoringDetailResponse::GetIndex() const
{
    return m_index;
}

bool DescribeScoringDetailResponse::IndexHasBeenSet() const
{
    return m_indexHasBeenSet;
}

ScoreInfo DescribeScoringDetailResponse::GetScoreInfo() const
{
    return m_scoreInfo;
}

bool DescribeScoringDetailResponse::ScoreInfoHasBeenSet() const
{
    return m_scoreInfoHasBeenSet;
}

string DescribeScoringDetailResponse::GetTip() const
{
    return m_tip;
}

bool DescribeScoringDetailResponse::TipHasBeenSet() const
{
    return m_tipHasBeenSet;
}


