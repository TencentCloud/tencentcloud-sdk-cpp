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

#include <tencentcloud/cngw/v20230418/model/AIGWAutoRouteConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWAutoRouteConfig::AIGWAutoRouteConfig() :
    m_defaultModelServiceIdHasBeenSet(false),
    m_intentModelServiceIdHasBeenSet(false),
    m_rulesHasBeenSet(false),
    m_confidenceThresholdHasBeenSet(false),
    m_defaultModelServiceNameHasBeenSet(false),
    m_intentModelServiceNameHasBeenSet(false),
    m_compressionEnabledHasBeenSet(false),
    m_compressionStatusHasBeenSet(false),
    m_compressionErrorHasBeenSet(false)
{
}

CoreInternalOutcome AIGWAutoRouteConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DefaultModelServiceId") && !value["DefaultModelServiceId"].IsNull())
    {
        if (!value["DefaultModelServiceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.DefaultModelServiceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultModelServiceId = string(value["DefaultModelServiceId"].GetString());
        m_defaultModelServiceIdHasBeenSet = true;
    }

    if (value.HasMember("IntentModelServiceId") && !value["IntentModelServiceId"].IsNull())
    {
        if (!value["IntentModelServiceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.IntentModelServiceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_intentModelServiceId = string(value["IntentModelServiceId"].GetString());
        m_intentModelServiceIdHasBeenSet = true;
    }

    if (value.HasMember("Rules") && !value["Rules"].IsNull())
    {
        if (!value["Rules"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.Rules` is not array type"));

        const rapidjson::Value &tmpValue = value["Rules"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWAutoRouteRule item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_rules.push_back(item);
        }
        m_rulesHasBeenSet = true;
    }

    if (value.HasMember("ConfidenceThreshold") && !value["ConfidenceThreshold"].IsNull())
    {
        if (!value["ConfidenceThreshold"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.ConfidenceThreshold` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_confidenceThreshold = value["ConfidenceThreshold"].GetDouble();
        m_confidenceThresholdHasBeenSet = true;
    }

    if (value.HasMember("DefaultModelServiceName") && !value["DefaultModelServiceName"].IsNull())
    {
        if (!value["DefaultModelServiceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.DefaultModelServiceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultModelServiceName = string(value["DefaultModelServiceName"].GetString());
        m_defaultModelServiceNameHasBeenSet = true;
    }

    if (value.HasMember("IntentModelServiceName") && !value["IntentModelServiceName"].IsNull())
    {
        if (!value["IntentModelServiceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.IntentModelServiceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_intentModelServiceName = string(value["IntentModelServiceName"].GetString());
        m_intentModelServiceNameHasBeenSet = true;
    }

    if (value.HasMember("CompressionEnabled") && !value["CompressionEnabled"].IsNull())
    {
        if (!value["CompressionEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.CompressionEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_compressionEnabled = value["CompressionEnabled"].GetBool();
        m_compressionEnabledHasBeenSet = true;
    }

    if (value.HasMember("CompressionStatus") && !value["CompressionStatus"].IsNull())
    {
        if (!value["CompressionStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.CompressionStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_compressionStatus = string(value["CompressionStatus"].GetString());
        m_compressionStatusHasBeenSet = true;
    }

    if (value.HasMember("CompressionError") && !value["CompressionError"].IsNull())
    {
        if (!value["CompressionError"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteConfig.CompressionError` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_compressionError = string(value["CompressionError"].GetString());
        m_compressionErrorHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWAutoRouteConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_defaultModelServiceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultModelServiceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultModelServiceId.c_str(), allocator).Move(), allocator);
    }

    if (m_intentModelServiceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IntentModelServiceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_intentModelServiceId.c_str(), allocator).Move(), allocator);
    }

    if (m_rulesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rules";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_rules.begin(); itr != m_rules.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_confidenceThresholdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfidenceThreshold";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_confidenceThreshold, allocator);
    }

    if (m_defaultModelServiceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultModelServiceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultModelServiceName.c_str(), allocator).Move(), allocator);
    }

    if (m_intentModelServiceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IntentModelServiceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_intentModelServiceName.c_str(), allocator).Move(), allocator);
    }

    if (m_compressionEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CompressionEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_compressionEnabled, allocator);
    }

    if (m_compressionStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CompressionStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_compressionStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_compressionErrorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CompressionError";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_compressionError.c_str(), allocator).Move(), allocator);
    }

}


string AIGWAutoRouteConfig::GetDefaultModelServiceId() const
{
    return m_defaultModelServiceId;
}

void AIGWAutoRouteConfig::SetDefaultModelServiceId(const string& _defaultModelServiceId)
{
    m_defaultModelServiceId = _defaultModelServiceId;
    m_defaultModelServiceIdHasBeenSet = true;
}

bool AIGWAutoRouteConfig::DefaultModelServiceIdHasBeenSet() const
{
    return m_defaultModelServiceIdHasBeenSet;
}

string AIGWAutoRouteConfig::GetIntentModelServiceId() const
{
    return m_intentModelServiceId;
}

void AIGWAutoRouteConfig::SetIntentModelServiceId(const string& _intentModelServiceId)
{
    m_intentModelServiceId = _intentModelServiceId;
    m_intentModelServiceIdHasBeenSet = true;
}

bool AIGWAutoRouteConfig::IntentModelServiceIdHasBeenSet() const
{
    return m_intentModelServiceIdHasBeenSet;
}

vector<AIGWAutoRouteRule> AIGWAutoRouteConfig::GetRules() const
{
    return m_rules;
}

void AIGWAutoRouteConfig::SetRules(const vector<AIGWAutoRouteRule>& _rules)
{
    m_rules = _rules;
    m_rulesHasBeenSet = true;
}

bool AIGWAutoRouteConfig::RulesHasBeenSet() const
{
    return m_rulesHasBeenSet;
}

double AIGWAutoRouteConfig::GetConfidenceThreshold() const
{
    return m_confidenceThreshold;
}

void AIGWAutoRouteConfig::SetConfidenceThreshold(const double& _confidenceThreshold)
{
    m_confidenceThreshold = _confidenceThreshold;
    m_confidenceThresholdHasBeenSet = true;
}

bool AIGWAutoRouteConfig::ConfidenceThresholdHasBeenSet() const
{
    return m_confidenceThresholdHasBeenSet;
}

string AIGWAutoRouteConfig::GetDefaultModelServiceName() const
{
    return m_defaultModelServiceName;
}

void AIGWAutoRouteConfig::SetDefaultModelServiceName(const string& _defaultModelServiceName)
{
    m_defaultModelServiceName = _defaultModelServiceName;
    m_defaultModelServiceNameHasBeenSet = true;
}

bool AIGWAutoRouteConfig::DefaultModelServiceNameHasBeenSet() const
{
    return m_defaultModelServiceNameHasBeenSet;
}

string AIGWAutoRouteConfig::GetIntentModelServiceName() const
{
    return m_intentModelServiceName;
}

void AIGWAutoRouteConfig::SetIntentModelServiceName(const string& _intentModelServiceName)
{
    m_intentModelServiceName = _intentModelServiceName;
    m_intentModelServiceNameHasBeenSet = true;
}

bool AIGWAutoRouteConfig::IntentModelServiceNameHasBeenSet() const
{
    return m_intentModelServiceNameHasBeenSet;
}

bool AIGWAutoRouteConfig::GetCompressionEnabled() const
{
    return m_compressionEnabled;
}

void AIGWAutoRouteConfig::SetCompressionEnabled(const bool& _compressionEnabled)
{
    m_compressionEnabled = _compressionEnabled;
    m_compressionEnabledHasBeenSet = true;
}

bool AIGWAutoRouteConfig::CompressionEnabledHasBeenSet() const
{
    return m_compressionEnabledHasBeenSet;
}

string AIGWAutoRouteConfig::GetCompressionStatus() const
{
    return m_compressionStatus;
}

void AIGWAutoRouteConfig::SetCompressionStatus(const string& _compressionStatus)
{
    m_compressionStatus = _compressionStatus;
    m_compressionStatusHasBeenSet = true;
}

bool AIGWAutoRouteConfig::CompressionStatusHasBeenSet() const
{
    return m_compressionStatusHasBeenSet;
}

string AIGWAutoRouteConfig::GetCompressionError() const
{
    return m_compressionError;
}

void AIGWAutoRouteConfig::SetCompressionError(const string& _compressionError)
{
    m_compressionError = _compressionError;
    m_compressionErrorHasBeenSet = true;
}

bool AIGWAutoRouteConfig::CompressionErrorHasBeenSet() const
{
    return m_compressionErrorHasBeenSet;
}

