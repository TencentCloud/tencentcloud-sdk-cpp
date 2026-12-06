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

#include <tencentcloud/rum/v20210622/model/DescribeTDEMMetricTrendResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Rum::V20210622::Model;
using namespace std;

DescribeTDEMMetricTrendResponse::DescribeTDEMMetricTrendResponse() :
    m_granularityHasBeenSet(false),
    m_seriesHasBeenSet(false),
    m_resultsHasBeenSet(false),
    m_maybeUncollectedHasBeenSet(false)
{
}

CoreInternalOutcome DescribeTDEMMetricTrendResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Granularity") && !rsp["Granularity"].IsNull())
    {
        if (!rsp["Granularity"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Granularity` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_granularity = string(rsp["Granularity"].GetString());
        m_granularityHasBeenSet = true;
    }

    if (rsp.HasMember("Series") && !rsp["Series"].IsNull())
    {
        if (!rsp["Series"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Series` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Series"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricTrendPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_series.push_back(item);
        }
        m_seriesHasBeenSet = true;
    }

    if (rsp.HasMember("Results") && !rsp["Results"].IsNull())
    {
        if (!rsp["Results"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Results` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Results"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricTrendBatchItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_results.push_back(item);
        }
        m_resultsHasBeenSet = true;
    }

    if (rsp.HasMember("MaybeUncollected") && !rsp["MaybeUncollected"].IsNull())
    {
        if (!rsp["MaybeUncollected"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MaybeUncollected` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_maybeUncollected = rsp["MaybeUncollected"].GetBool();
        m_maybeUncollectedHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeTDEMMetricTrendResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_granularityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Granularity";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_granularity.c_str(), allocator).Move(), allocator);
    }

    if (m_seriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Series";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_series.begin(); itr != m_series.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_resultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Results";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_results.begin(); itr != m_results.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_maybeUncollectedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaybeUncollected";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maybeUncollected, allocator);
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


string DescribeTDEMMetricTrendResponse::GetGranularity() const
{
    return m_granularity;
}

bool DescribeTDEMMetricTrendResponse::GranularityHasBeenSet() const
{
    return m_granularityHasBeenSet;
}

vector<MetricTrendPoint> DescribeTDEMMetricTrendResponse::GetSeries() const
{
    return m_series;
}

bool DescribeTDEMMetricTrendResponse::SeriesHasBeenSet() const
{
    return m_seriesHasBeenSet;
}

vector<MetricTrendBatchItem> DescribeTDEMMetricTrendResponse::GetResults() const
{
    return m_results;
}

bool DescribeTDEMMetricTrendResponse::ResultsHasBeenSet() const
{
    return m_resultsHasBeenSet;
}

bool DescribeTDEMMetricTrendResponse::GetMaybeUncollected() const
{
    return m_maybeUncollected;
}

bool DescribeTDEMMetricTrendResponse::MaybeUncollectedHasBeenSet() const
{
    return m_maybeUncollectedHasBeenSet;
}


