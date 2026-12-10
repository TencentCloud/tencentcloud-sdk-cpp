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

#include <tencentcloud/csip/v20221121/model/ModifyLogAnalysisStoreRegionRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyLogAnalysisStoreRegionRequest::ModifyLogAnalysisStoreRegionRequest() :
    m_storeRegionHasBeenSet(false),
    m_cleanHistoryLogHasBeenSet(false),
    m_memberIdHasBeenSet(false)
{
}

string ModifyLogAnalysisStoreRegionRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_storeRegionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StoreRegion";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_storeRegion.c_str(), allocator).Move(), allocator);
    }

    if (m_cleanHistoryLogHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CleanHistoryLog";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_cleanHistoryLog, allocator);
    }

    if (m_memberIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemberId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_memberId.begin(); itr != m_memberId.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyLogAnalysisStoreRegionRequest::GetStoreRegion() const
{
    return m_storeRegion;
}

void ModifyLogAnalysisStoreRegionRequest::SetStoreRegion(const string& _storeRegion)
{
    m_storeRegion = _storeRegion;
    m_storeRegionHasBeenSet = true;
}

bool ModifyLogAnalysisStoreRegionRequest::StoreRegionHasBeenSet() const
{
    return m_storeRegionHasBeenSet;
}

bool ModifyLogAnalysisStoreRegionRequest::GetCleanHistoryLog() const
{
    return m_cleanHistoryLog;
}

void ModifyLogAnalysisStoreRegionRequest::SetCleanHistoryLog(const bool& _cleanHistoryLog)
{
    m_cleanHistoryLog = _cleanHistoryLog;
    m_cleanHistoryLogHasBeenSet = true;
}

bool ModifyLogAnalysisStoreRegionRequest::CleanHistoryLogHasBeenSet() const
{
    return m_cleanHistoryLogHasBeenSet;
}

vector<string> ModifyLogAnalysisStoreRegionRequest::GetMemberId() const
{
    return m_memberId;
}

void ModifyLogAnalysisStoreRegionRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool ModifyLogAnalysisStoreRegionRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}


