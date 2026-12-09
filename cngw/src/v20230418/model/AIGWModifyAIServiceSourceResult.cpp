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

#include <tencentcloud/cngw/v20230418/model/AIGWModifyAIServiceSourceResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWModifyAIServiceSourceResult::AIGWModifyAIServiceSourceResult() :
    m_probeHasBeenSet(false)
{
}

CoreInternalOutcome AIGWModifyAIServiceSourceResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Probe") && !value["Probe"].IsNull())
    {
        if (!value["Probe"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModifyAIServiceSourceResult.Probe` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_probe.Deserialize(value["Probe"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_probeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWModifyAIServiceSourceResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_probeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Probe";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_probe.ToJsonObject(value[key.c_str()], allocator);
    }

}


AIGWAISourceProbeInfo AIGWModifyAIServiceSourceResult::GetProbe() const
{
    return m_probe;
}

void AIGWModifyAIServiceSourceResult::SetProbe(const AIGWAISourceProbeInfo& _probe)
{
    m_probe = _probe;
    m_probeHasBeenSet = true;
}

bool AIGWModifyAIServiceSourceResult::ProbeHasBeenSet() const
{
    return m_probeHasBeenSet;
}

