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

#include <tencentcloud/emr/v20190103/model/DescribeNodeDataDisksResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

DescribeNodeDataDisksResponse::DescribeNodeDataDisksResponse() :
    m_totalCountHasBeenSet(false),
    m_cBSListHasBeenSet(false),
    m_maxSizeHasBeenSet(false),
    m_maxThroughputPerformanceHasBeenSet(false),
    m_extraPerformanceRangeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeNodeDataDisksResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("TotalCount") && !rsp["TotalCount"].IsNull())
    {
        if (!rsp["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = rsp["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (rsp.HasMember("CBSList") && !rsp["CBSList"].IsNull())
    {
        if (!rsp["CBSList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CBSList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CBSList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CBSInstance item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_cBSList.push_back(item);
        }
        m_cBSListHasBeenSet = true;
    }

    if (rsp.HasMember("MaxSize") && !rsp["MaxSize"].IsNull())
    {
        if (!rsp["MaxSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MaxSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_maxSize = rsp["MaxSize"].GetUint64();
        m_maxSizeHasBeenSet = true;
    }

    if (rsp.HasMember("MaxThroughputPerformance") && !rsp["MaxThroughputPerformance"].IsNull())
    {
        if (!rsp["MaxThroughputPerformance"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MaxThroughputPerformance` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxThroughputPerformance = rsp["MaxThroughputPerformance"].GetInt64();
        m_maxThroughputPerformanceHasBeenSet = true;
    }

    if (rsp.HasMember("ExtraPerformanceRange") && !rsp["ExtraPerformanceRange"].IsNull())
    {
        if (!rsp["ExtraPerformanceRange"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExtraPerformanceRange` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ExtraPerformanceRange"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_extraPerformanceRange.push_back((*itr).GetInt64());
        }
        m_extraPerformanceRangeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeNodeDataDisksResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_cBSListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CBSList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_cBSList.begin(); itr != m_cBSList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_maxSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxSize, allocator);
    }

    if (m_maxThroughputPerformanceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxThroughputPerformance";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxThroughputPerformance, allocator);
    }

    if (m_extraPerformanceRangeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtraPerformanceRange";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_extraPerformanceRange.begin(); itr != m_extraPerformanceRange.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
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


int64_t DescribeNodeDataDisksResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeNodeDataDisksResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

vector<CBSInstance> DescribeNodeDataDisksResponse::GetCBSList() const
{
    return m_cBSList;
}

bool DescribeNodeDataDisksResponse::CBSListHasBeenSet() const
{
    return m_cBSListHasBeenSet;
}

uint64_t DescribeNodeDataDisksResponse::GetMaxSize() const
{
    return m_maxSize;
}

bool DescribeNodeDataDisksResponse::MaxSizeHasBeenSet() const
{
    return m_maxSizeHasBeenSet;
}

int64_t DescribeNodeDataDisksResponse::GetMaxThroughputPerformance() const
{
    return m_maxThroughputPerformance;
}

bool DescribeNodeDataDisksResponse::MaxThroughputPerformanceHasBeenSet() const
{
    return m_maxThroughputPerformanceHasBeenSet;
}

vector<int64_t> DescribeNodeDataDisksResponse::GetExtraPerformanceRange() const
{
    return m_extraPerformanceRange;
}

bool DescribeNodeDataDisksResponse::ExtraPerformanceRangeHasBeenSet() const
{
    return m_extraPerformanceRangeHasBeenSet;
}


