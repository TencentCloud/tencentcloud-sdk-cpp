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

#include <tencentcloud/csip/v20221121/model/DescribeCWPSummaryResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeCWPSummaryResponse::DescribeCWPSummaryResponse() :
    m_exposedMachineCountHasBeenSet(false),
    m_uninstalledAgentCountHasBeenSet(false),
    m_offlineAgentCountHasBeenSet(false),
    m_unauthorizedAgentCountHasBeenSet(false),
    m_newMachineCountHasBeenSet(false),
    m_notProtectedCountHasBeenSet(false),
    m_cloudMachineInfoHasBeenSet(false),
    m_leftQuotaHasBeenSet(false)
{
}

CoreInternalOutcome DescribeCWPSummaryResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ExposedMachineCount") && !rsp["ExposedMachineCount"].IsNull())
    {
        if (!rsp["ExposedMachineCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ExposedMachineCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_exposedMachineCount = rsp["ExposedMachineCount"].GetInt64();
        m_exposedMachineCountHasBeenSet = true;
    }

    if (rsp.HasMember("UninstalledAgentCount") && !rsp["UninstalledAgentCount"].IsNull())
    {
        if (!rsp["UninstalledAgentCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UninstalledAgentCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_uninstalledAgentCount = rsp["UninstalledAgentCount"].GetInt64();
        m_uninstalledAgentCountHasBeenSet = true;
    }

    if (rsp.HasMember("OfflineAgentCount") && !rsp["OfflineAgentCount"].IsNull())
    {
        if (!rsp["OfflineAgentCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OfflineAgentCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_offlineAgentCount = rsp["OfflineAgentCount"].GetInt64();
        m_offlineAgentCountHasBeenSet = true;
    }

    if (rsp.HasMember("UnauthorizedAgentCount") && !rsp["UnauthorizedAgentCount"].IsNull())
    {
        if (!rsp["UnauthorizedAgentCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UnauthorizedAgentCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_unauthorizedAgentCount = rsp["UnauthorizedAgentCount"].GetInt64();
        m_unauthorizedAgentCountHasBeenSet = true;
    }

    if (rsp.HasMember("NewMachineCount") && !rsp["NewMachineCount"].IsNull())
    {
        if (!rsp["NewMachineCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NewMachineCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_newMachineCount = rsp["NewMachineCount"].GetInt64();
        m_newMachineCountHasBeenSet = true;
    }

    if (rsp.HasMember("NotProtectedCount") && !rsp["NotProtectedCount"].IsNull())
    {
        if (!rsp["NotProtectedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NotProtectedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_notProtectedCount = rsp["NotProtectedCount"].GetInt64();
        m_notProtectedCountHasBeenSet = true;
    }

    if (rsp.HasMember("CloudMachineInfo") && !rsp["CloudMachineInfo"].IsNull())
    {
        if (!rsp["CloudMachineInfo"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudMachineInfo` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CloudMachineInfo"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloudMachineInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_cloudMachineInfo.push_back(item);
        }
        m_cloudMachineInfoHasBeenSet = true;
    }

    if (rsp.HasMember("LeftQuota") && !rsp["LeftQuota"].IsNull())
    {
        if (!rsp["LeftQuota"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LeftQuota` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_leftQuota = rsp["LeftQuota"].GetUint64();
        m_leftQuotaHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeCWPSummaryResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_exposedMachineCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExposedMachineCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_exposedMachineCount, allocator);
    }

    if (m_uninstalledAgentCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UninstalledAgentCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_uninstalledAgentCount, allocator);
    }

    if (m_offlineAgentCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OfflineAgentCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_offlineAgentCount, allocator);
    }

    if (m_unauthorizedAgentCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnauthorizedAgentCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unauthorizedAgentCount, allocator);
    }

    if (m_newMachineCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NewMachineCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_newMachineCount, allocator);
    }

    if (m_notProtectedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NotProtectedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_notProtectedCount, allocator);
    }

    if (m_cloudMachineInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudMachineInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_cloudMachineInfo.begin(); itr != m_cloudMachineInfo.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_leftQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LeftQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_leftQuota, allocator);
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


int64_t DescribeCWPSummaryResponse::GetExposedMachineCount() const
{
    return m_exposedMachineCount;
}

bool DescribeCWPSummaryResponse::ExposedMachineCountHasBeenSet() const
{
    return m_exposedMachineCountHasBeenSet;
}

int64_t DescribeCWPSummaryResponse::GetUninstalledAgentCount() const
{
    return m_uninstalledAgentCount;
}

bool DescribeCWPSummaryResponse::UninstalledAgentCountHasBeenSet() const
{
    return m_uninstalledAgentCountHasBeenSet;
}

int64_t DescribeCWPSummaryResponse::GetOfflineAgentCount() const
{
    return m_offlineAgentCount;
}

bool DescribeCWPSummaryResponse::OfflineAgentCountHasBeenSet() const
{
    return m_offlineAgentCountHasBeenSet;
}

int64_t DescribeCWPSummaryResponse::GetUnauthorizedAgentCount() const
{
    return m_unauthorizedAgentCount;
}

bool DescribeCWPSummaryResponse::UnauthorizedAgentCountHasBeenSet() const
{
    return m_unauthorizedAgentCountHasBeenSet;
}

int64_t DescribeCWPSummaryResponse::GetNewMachineCount() const
{
    return m_newMachineCount;
}

bool DescribeCWPSummaryResponse::NewMachineCountHasBeenSet() const
{
    return m_newMachineCountHasBeenSet;
}

int64_t DescribeCWPSummaryResponse::GetNotProtectedCount() const
{
    return m_notProtectedCount;
}

bool DescribeCWPSummaryResponse::NotProtectedCountHasBeenSet() const
{
    return m_notProtectedCountHasBeenSet;
}

vector<CloudMachineInfo> DescribeCWPSummaryResponse::GetCloudMachineInfo() const
{
    return m_cloudMachineInfo;
}

bool DescribeCWPSummaryResponse::CloudMachineInfoHasBeenSet() const
{
    return m_cloudMachineInfoHasBeenSet;
}

uint64_t DescribeCWPSummaryResponse::GetLeftQuota() const
{
    return m_leftQuota;
}

bool DescribeCWPSummaryResponse::LeftQuotaHasBeenSet() const
{
    return m_leftQuotaHasBeenSet;
}


