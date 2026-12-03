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

#include <tencentcloud/cngw/v20230418/model/AIGWConsumerGroupAIQuotaAllocationResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWConsumerGroupAIQuotaAllocationResult::AIGWConsumerGroupAIQuotaAllocationResult() :
    m_allocatedQuotaHasBeenSet(false),
    m_suggestedQuotaLimitHasBeenSet(false)
{
}

CoreInternalOutcome AIGWConsumerGroupAIQuotaAllocationResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AllocatedQuota") && !value["AllocatedQuota"].IsNull())
    {
        if (!value["AllocatedQuota"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWConsumerGroupAIQuotaAllocationResult.AllocatedQuota` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_allocatedQuota = value["AllocatedQuota"].GetInt64();
        m_allocatedQuotaHasBeenSet = true;
    }

    if (value.HasMember("SuggestedQuotaLimit") && !value["SuggestedQuotaLimit"].IsNull())
    {
        if (!value["SuggestedQuotaLimit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWConsumerGroupAIQuotaAllocationResult.SuggestedQuotaLimit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_suggestedQuotaLimit = value["SuggestedQuotaLimit"].GetInt64();
        m_suggestedQuotaLimitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWConsumerGroupAIQuotaAllocationResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_allocatedQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllocatedQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_allocatedQuota, allocator);
    }

    if (m_suggestedQuotaLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuggestedQuotaLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_suggestedQuotaLimit, allocator);
    }

}


int64_t AIGWConsumerGroupAIQuotaAllocationResult::GetAllocatedQuota() const
{
    return m_allocatedQuota;
}

void AIGWConsumerGroupAIQuotaAllocationResult::SetAllocatedQuota(const int64_t& _allocatedQuota)
{
    m_allocatedQuota = _allocatedQuota;
    m_allocatedQuotaHasBeenSet = true;
}

bool AIGWConsumerGroupAIQuotaAllocationResult::AllocatedQuotaHasBeenSet() const
{
    return m_allocatedQuotaHasBeenSet;
}

int64_t AIGWConsumerGroupAIQuotaAllocationResult::GetSuggestedQuotaLimit() const
{
    return m_suggestedQuotaLimit;
}

void AIGWConsumerGroupAIQuotaAllocationResult::SetSuggestedQuotaLimit(const int64_t& _suggestedQuotaLimit)
{
    m_suggestedQuotaLimit = _suggestedQuotaLimit;
    m_suggestedQuotaLimitHasBeenSet = true;
}

bool AIGWConsumerGroupAIQuotaAllocationResult::SuggestedQuotaLimitHasBeenSet() const
{
    return m_suggestedQuotaLimitHasBeenSet;
}

