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

#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeJudgedDatumResponse::DescribeJudgedDatumResponse() :
    m_typeHasBeenSet(false),
    m_dataHasBeenSet(false),
    m_builtInEvaluationDatasetItemHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_failedCountHasBeenSet(false),
    m_datumIndexHasBeenSet(false),
    m_metricScoreRangeListHasBeenSet(false),
    m_filteredTotalCountHasBeenSet(false)
{
}

CoreInternalOutcome DescribeJudgedDatumResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Type") && !rsp["Type"].IsNull())
    {
        if (!rsp["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(rsp["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (rsp.HasMember("Data") && !rsp["Data"].IsNull())
    {
        if (!rsp["Data"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Data` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_data = string(rsp["Data"].GetString());
        m_dataHasBeenSet = true;
    }

    if (rsp.HasMember("BuiltInEvaluationDatasetItem") && !rsp["BuiltInEvaluationDatasetItem"].IsNull())
    {
        if (!rsp["BuiltInEvaluationDatasetItem"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `BuiltInEvaluationDatasetItem` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_builtInEvaluationDatasetItem.Deserialize(rsp["BuiltInEvaluationDatasetItem"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_builtInEvaluationDatasetItemHasBeenSet = true;
    }

    if (rsp.HasMember("TotalCount") && !rsp["TotalCount"].IsNull())
    {
        if (!rsp["TotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = rsp["TotalCount"].GetUint64();
        m_totalCountHasBeenSet = true;
    }

    if (rsp.HasMember("FailedCount") && !rsp["FailedCount"].IsNull())
    {
        if (!rsp["FailedCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `FailedCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_failedCount = rsp["FailedCount"].GetUint64();
        m_failedCountHasBeenSet = true;
    }

    if (rsp.HasMember("DatumIndex") && !rsp["DatumIndex"].IsNull())
    {
        if (!rsp["DatumIndex"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DatumIndex` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_datumIndex = rsp["DatumIndex"].GetUint64();
        m_datumIndexHasBeenSet = true;
    }

    if (rsp.HasMember("MetricScoreRangeList") && !rsp["MetricScoreRangeList"].IsNull())
    {
        if (!rsp["MetricScoreRangeList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MetricScoreRangeList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["MetricScoreRangeList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricScoreRange item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricScoreRangeList.push_back(item);
        }
        m_metricScoreRangeListHasBeenSet = true;
    }

    if (rsp.HasMember("FilteredTotalCount") && !rsp["FilteredTotalCount"].IsNull())
    {
        if (!rsp["FilteredTotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `FilteredTotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_filteredTotalCount = rsp["FilteredTotalCount"].GetUint64();
        m_filteredTotalCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeJudgedDatumResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_data.c_str(), allocator).Move(), allocator);
    }

    if (m_builtInEvaluationDatasetItemHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BuiltInEvaluationDatasetItem";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_builtInEvaluationDatasetItem.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_failedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_failedCount, allocator);
    }

    if (m_datumIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatumIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_datumIndex, allocator);
    }

    if (m_metricScoreRangeListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricScoreRangeList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricScoreRangeList.begin(); itr != m_metricScoreRangeList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_filteredTotalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FilteredTotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_filteredTotalCount, allocator);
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


string DescribeJudgedDatumResponse::GetType() const
{
    return m_type;
}

bool DescribeJudgedDatumResponse::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string DescribeJudgedDatumResponse::GetData() const
{
    return m_data;
}

bool DescribeJudgedDatumResponse::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}

BuiltInEvaluationDatasetItem DescribeJudgedDatumResponse::GetBuiltInEvaluationDatasetItem() const
{
    return m_builtInEvaluationDatasetItem;
}

bool DescribeJudgedDatumResponse::BuiltInEvaluationDatasetItemHasBeenSet() const
{
    return m_builtInEvaluationDatasetItemHasBeenSet;
}

uint64_t DescribeJudgedDatumResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeJudgedDatumResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

uint64_t DescribeJudgedDatumResponse::GetFailedCount() const
{
    return m_failedCount;
}

bool DescribeJudgedDatumResponse::FailedCountHasBeenSet() const
{
    return m_failedCountHasBeenSet;
}

uint64_t DescribeJudgedDatumResponse::GetDatumIndex() const
{
    return m_datumIndex;
}

bool DescribeJudgedDatumResponse::DatumIndexHasBeenSet() const
{
    return m_datumIndexHasBeenSet;
}

vector<MetricScoreRange> DescribeJudgedDatumResponse::GetMetricScoreRangeList() const
{
    return m_metricScoreRangeList;
}

bool DescribeJudgedDatumResponse::MetricScoreRangeListHasBeenSet() const
{
    return m_metricScoreRangeListHasBeenSet;
}

uint64_t DescribeJudgedDatumResponse::GetFilteredTotalCount() const
{
    return m_filteredTotalCount;
}

bool DescribeJudgedDatumResponse::FilteredTotalCountHasBeenSet() const
{
    return m_filteredTotalCountHasBeenSet;
}


