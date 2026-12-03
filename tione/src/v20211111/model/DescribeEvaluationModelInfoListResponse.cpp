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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationModelInfoListResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationModelInfoListResponse::DescribeEvaluationModelInfoListResponse() :
    m_totalCountHasBeenSet(false),
    m_supplierListHasBeenSet(false),
    m_modelListHasBeenSet(false),
    m_gPUTypeHistoryListHasBeenSet(false)
{
}

CoreInternalOutcome DescribeEvaluationModelInfoListResponse::Deserialize(const string &payload)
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

    if (rsp.HasMember("SupplierList") && !rsp["SupplierList"].IsNull())
    {
        if (!rsp["SupplierList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SupplierList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SupplierList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Supplier item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_supplierList.push_back(item);
        }
        m_supplierListHasBeenSet = true;
    }

    if (rsp.HasMember("ModelList") && !rsp["ModelList"].IsNull())
    {
        if (!rsp["ModelList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ModelList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationModelView item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelList.push_back(item);
        }
        m_modelListHasBeenSet = true;
    }

    if (rsp.HasMember("GPUTypeHistoryList") && !rsp["GPUTypeHistoryList"].IsNull())
    {
        if (!rsp["GPUTypeHistoryList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GPUTypeHistoryList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["GPUTypeHistoryList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_gPUTypeHistoryList.push_back((*itr).GetString());
        }
        m_gPUTypeHistoryListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeEvaluationModelInfoListResponse::ToJsonString() const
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

    if (m_supplierListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_supplierList.begin(); itr != m_supplierList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_modelListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelList.begin(); itr != m_modelList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_gPUTypeHistoryListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GPUTypeHistoryList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_gPUTypeHistoryList.begin(); itr != m_gPUTypeHistoryList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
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


int64_t DescribeEvaluationModelInfoListResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeEvaluationModelInfoListResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

vector<Supplier> DescribeEvaluationModelInfoListResponse::GetSupplierList() const
{
    return m_supplierList;
}

bool DescribeEvaluationModelInfoListResponse::SupplierListHasBeenSet() const
{
    return m_supplierListHasBeenSet;
}

vector<EvaluationModelView> DescribeEvaluationModelInfoListResponse::GetModelList() const
{
    return m_modelList;
}

bool DescribeEvaluationModelInfoListResponse::ModelListHasBeenSet() const
{
    return m_modelListHasBeenSet;
}

vector<string> DescribeEvaluationModelInfoListResponse::GetGPUTypeHistoryList() const
{
    return m_gPUTypeHistoryList;
}

bool DescribeEvaluationModelInfoListResponse::GPUTypeHistoryListHasBeenSet() const
{
    return m_gPUTypeHistoryListHasBeenSet;
}


