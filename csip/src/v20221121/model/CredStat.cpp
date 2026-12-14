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

#include <tencentcloud/csip/v20221121/model/CredStat.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

CredStat::CredStat() :
    m_localCountHasBeenSet(false),
    m_escrowCountHasBeenSet(false)
{
}

CoreInternalOutcome CredStat::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LocalCount") && !value["LocalCount"].IsNull())
    {
        if (!value["LocalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CredStat.LocalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_localCount = value["LocalCount"].GetInt64();
        m_localCountHasBeenSet = true;
    }

    if (value.HasMember("EscrowCount") && !value["EscrowCount"].IsNull())
    {
        if (!value["EscrowCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CredStat.EscrowCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_escrowCount = value["EscrowCount"].GetInt64();
        m_escrowCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CredStat::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_localCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LocalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_localCount, allocator);
    }

    if (m_escrowCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EscrowCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_escrowCount, allocator);
    }

}


int64_t CredStat::GetLocalCount() const
{
    return m_localCount;
}

void CredStat::SetLocalCount(const int64_t& _localCount)
{
    m_localCount = _localCount;
    m_localCountHasBeenSet = true;
}

bool CredStat::LocalCountHasBeenSet() const
{
    return m_localCountHasBeenSet;
}

int64_t CredStat::GetEscrowCount() const
{
    return m_escrowCount;
}

void CredStat::SetEscrowCount(const int64_t& _escrowCount)
{
    m_escrowCount = _escrowCount;
    m_escrowCountHasBeenSet = true;
}

bool CredStat::EscrowCountHasBeenSet() const
{
    return m_escrowCountHasBeenSet;
}

