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

#include <tencentcloud/csip/v20221121/model/SkillHostStat.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

SkillHostStat::SkillHostStat() :
    m_alertCountHasBeenSet(false)
{
}

CoreInternalOutcome SkillHostStat::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AlertCount") && !value["AlertCount"].IsNull())
    {
        if (!value["AlertCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SkillHostStat.AlertCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_alertCount = value["AlertCount"].GetInt64();
        m_alertCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SkillHostStat::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_alertCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlertCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_alertCount, allocator);
    }

}


int64_t SkillHostStat::GetAlertCount() const
{
    return m_alertCount;
}

void SkillHostStat::SetAlertCount(const int64_t& _alertCount)
{
    m_alertCount = _alertCount;
    m_alertCountHasBeenSet = true;
}

bool SkillHostStat::AlertCountHasBeenSet() const
{
    return m_alertCountHasBeenSet;
}

