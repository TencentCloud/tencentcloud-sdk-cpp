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

#include <tencentcloud/ess/v20201111/model/SchemeUrlSignConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ess::V20201111::Model;
using namespace std;

SchemeUrlSignConfig::SchemeUrlSignConfig() :
    m_videoVerifyTimesLimitHasBeenSet(false),
    m_intentionHasBeenSet(false),
    m_approverSignTypesHasBeenSet(false)
{
}

CoreInternalOutcome SchemeUrlSignConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("VideoVerifyTimesLimit") && !value["VideoVerifyTimesLimit"].IsNull())
    {
        if (!value["VideoVerifyTimesLimit"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SchemeUrlSignConfig.VideoVerifyTimesLimit` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_videoVerifyTimesLimit = value["VideoVerifyTimesLimit"].GetUint64();
        m_videoVerifyTimesLimitHasBeenSet = true;
    }

    if (value.HasMember("Intention") && !value["Intention"].IsNull())
    {
        if (!value["Intention"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SchemeUrlSignConfig.Intention` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_intention.Deserialize(value["Intention"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_intentionHasBeenSet = true;
    }

    if (value.HasMember("ApproverSignTypes") && !value["ApproverSignTypes"].IsNull())
    {
        if (!value["ApproverSignTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SchemeUrlSignConfig.ApproverSignTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["ApproverSignTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_approverSignTypes.push_back((*itr).GetUint64());
        }
        m_approverSignTypesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SchemeUrlSignConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_videoVerifyTimesLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoVerifyTimesLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_videoVerifyTimesLimit, allocator);
    }

    if (m_intentionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Intention";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_intention.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_approverSignTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApproverSignTypes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_approverSignTypes.begin(); itr != m_approverSignTypes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetUint64(*itr), allocator);
        }
    }

}


uint64_t SchemeUrlSignConfig::GetVideoVerifyTimesLimit() const
{
    return m_videoVerifyTimesLimit;
}

void SchemeUrlSignConfig::SetVideoVerifyTimesLimit(const uint64_t& _videoVerifyTimesLimit)
{
    m_videoVerifyTimesLimit = _videoVerifyTimesLimit;
    m_videoVerifyTimesLimitHasBeenSet = true;
}

bool SchemeUrlSignConfig::VideoVerifyTimesLimitHasBeenSet() const
{
    return m_videoVerifyTimesLimitHasBeenSet;
}

Intention SchemeUrlSignConfig::GetIntention() const
{
    return m_intention;
}

void SchemeUrlSignConfig::SetIntention(const Intention& _intention)
{
    m_intention = _intention;
    m_intentionHasBeenSet = true;
}

bool SchemeUrlSignConfig::IntentionHasBeenSet() const
{
    return m_intentionHasBeenSet;
}

vector<uint64_t> SchemeUrlSignConfig::GetApproverSignTypes() const
{
    return m_approverSignTypes;
}

void SchemeUrlSignConfig::SetApproverSignTypes(const vector<uint64_t>& _approverSignTypes)
{
    m_approverSignTypes = _approverSignTypes;
    m_approverSignTypesHasBeenSet = true;
}

bool SchemeUrlSignConfig::ApproverSignTypesHasBeenSet() const
{
    return m_approverSignTypesHasBeenSet;
}

