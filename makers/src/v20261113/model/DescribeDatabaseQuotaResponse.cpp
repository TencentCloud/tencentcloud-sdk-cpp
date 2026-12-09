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

#include <tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

DescribeDatabaseQuotaResponse::DescribeDatabaseQuotaResponse() :
    m_planHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_usedHasBeenSet(false),
    m_storageQuotaMbHasBeenSet(false)
{
}

CoreInternalOutcome DescribeDatabaseQuotaResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Plan") && !rsp["Plan"].IsNull())
    {
        if (!rsp["Plan"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Plan` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_plan = string(rsp["Plan"].GetString());
        m_planHasBeenSet = true;
    }

    if (rsp.HasMember("Limit") && !rsp["Limit"].IsNull())
    {
        if (!rsp["Limit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Limit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_limit = rsp["Limit"].GetInt64();
        m_limitHasBeenSet = true;
    }

    if (rsp.HasMember("Used") && !rsp["Used"].IsNull())
    {
        if (!rsp["Used"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Used` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_used = rsp["Used"].GetInt64();
        m_usedHasBeenSet = true;
    }

    if (rsp.HasMember("StorageQuotaMb") && !rsp["StorageQuotaMb"].IsNull())
    {
        if (!rsp["StorageQuotaMb"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `StorageQuotaMb` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_storageQuotaMb = rsp["StorageQuotaMb"].GetUint64();
        m_storageQuotaMbHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeDatabaseQuotaResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_planHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Plan";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_plan.c_str(), allocator).Move(), allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_limit, allocator);
    }

    if (m_usedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Used";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_used, allocator);
    }

    if (m_storageQuotaMbHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageQuotaMb";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_storageQuotaMb, allocator);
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


string DescribeDatabaseQuotaResponse::GetPlan() const
{
    return m_plan;
}

bool DescribeDatabaseQuotaResponse::PlanHasBeenSet() const
{
    return m_planHasBeenSet;
}

int64_t DescribeDatabaseQuotaResponse::GetLimit() const
{
    return m_limit;
}

bool DescribeDatabaseQuotaResponse::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

int64_t DescribeDatabaseQuotaResponse::GetUsed() const
{
    return m_used;
}

bool DescribeDatabaseQuotaResponse::UsedHasBeenSet() const
{
    return m_usedHasBeenSet;
}

uint64_t DescribeDatabaseQuotaResponse::GetStorageQuotaMb() const
{
    return m_storageQuotaMb;
}

bool DescribeDatabaseQuotaResponse::StorageQuotaMbHasBeenSet() const
{
    return m_storageQuotaMbHasBeenSet;
}


