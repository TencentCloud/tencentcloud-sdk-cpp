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

#include <tencentcloud/tokenhub/v20260322/model/TokenPlanDowngradeSpec.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tokenhub::V20260322::Model;
using namespace std;

TokenPlanDowngradeSpec::TokenPlanDowngradeSpec() :
    m_enabledHasBeenSet(false),
    m_minDowngradeSpecHasBeenSet(false),
    m_messageHasBeenSet(false),
    m_reasonCodesHasBeenSet(false)
{
}

CoreInternalOutcome TokenPlanDowngradeSpec::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `TokenPlanDowngradeSpec.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("MinDowngradeSpec") && !value["MinDowngradeSpec"].IsNull())
    {
        if (!value["MinDowngradeSpec"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TokenPlanDowngradeSpec.MinDowngradeSpec` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_minDowngradeSpec = value["MinDowngradeSpec"].GetInt64();
        m_minDowngradeSpecHasBeenSet = true;
    }

    if (value.HasMember("Message") && !value["Message"].IsNull())
    {
        if (!value["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TokenPlanDowngradeSpec.Message` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_message = string(value["Message"].GetString());
        m_messageHasBeenSet = true;
    }

    if (value.HasMember("ReasonCodes") && !value["ReasonCodes"].IsNull())
    {
        if (!value["ReasonCodes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `TokenPlanDowngradeSpec.ReasonCodes` is not array type"));

        const rapidjson::Value &tmpValue = value["ReasonCodes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_reasonCodes.push_back((*itr).GetInt64());
        }
        m_reasonCodesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TokenPlanDowngradeSpec::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_minDowngradeSpecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinDowngradeSpec";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minDowngradeSpec, allocator);
    }

    if (m_messageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Message";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_message.c_str(), allocator).Move(), allocator);
    }

    if (m_reasonCodesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReasonCodes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_reasonCodes.begin(); itr != m_reasonCodes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

}


bool TokenPlanDowngradeSpec::GetEnabled() const
{
    return m_enabled;
}

void TokenPlanDowngradeSpec::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool TokenPlanDowngradeSpec::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

int64_t TokenPlanDowngradeSpec::GetMinDowngradeSpec() const
{
    return m_minDowngradeSpec;
}

void TokenPlanDowngradeSpec::SetMinDowngradeSpec(const int64_t& _minDowngradeSpec)
{
    m_minDowngradeSpec = _minDowngradeSpec;
    m_minDowngradeSpecHasBeenSet = true;
}

bool TokenPlanDowngradeSpec::MinDowngradeSpecHasBeenSet() const
{
    return m_minDowngradeSpecHasBeenSet;
}

string TokenPlanDowngradeSpec::GetMessage() const
{
    return m_message;
}

void TokenPlanDowngradeSpec::SetMessage(const string& _message)
{
    m_message = _message;
    m_messageHasBeenSet = true;
}

bool TokenPlanDowngradeSpec::MessageHasBeenSet() const
{
    return m_messageHasBeenSet;
}

vector<int64_t> TokenPlanDowngradeSpec::GetReasonCodes() const
{
    return m_reasonCodes;
}

void TokenPlanDowngradeSpec::SetReasonCodes(const vector<int64_t>& _reasonCodes)
{
    m_reasonCodes = _reasonCodes;
    m_reasonCodesHasBeenSet = true;
}

bool TokenPlanDowngradeSpec::ReasonCodesHasBeenSet() const
{
    return m_reasonCodesHasBeenSet;
}

