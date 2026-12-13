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

#include <tencentcloud/csip/v20221121/model/LogAccessSourceEntry.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAccessSourceEntry::LogAccessSourceEntry() :
    m_logExpireTimeHasBeenSet(false)
{
}

CoreInternalOutcome LogAccessSourceEntry::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LogExpireTime") && !value["LogExpireTime"].IsNull())
    {
        if (!value["LogExpireTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAccessSourceEntry.LogExpireTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logExpireTime = string(value["LogExpireTime"].GetString());
        m_logExpireTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAccessSourceEntry::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_logExpireTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogExpireTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logExpireTime.c_str(), allocator).Move(), allocator);
    }

}


string LogAccessSourceEntry::GetLogExpireTime() const
{
    return m_logExpireTime;
}

void LogAccessSourceEntry::SetLogExpireTime(const string& _logExpireTime)
{
    m_logExpireTime = _logExpireTime;
    m_logExpireTimeHasBeenSet = true;
}

bool LogAccessSourceEntry::LogExpireTimeHasBeenSet() const
{
    return m_logExpireTimeHasBeenSet;
}

