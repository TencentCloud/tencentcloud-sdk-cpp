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

#include <tencentcloud/cngw/v20230418/model/AIGWAutoRouteRule.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWAutoRouteRule::AIGWAutoRouteRule() :
    m_modelServiceIdHasBeenSet(false),
    m_intentCodeHasBeenSet(false),
    m_intentIdHasBeenSet(false),
    m_intentNameHasBeenSet(false),
    m_modelServiceNameHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_sourceHasBeenSet(false)
{
}

CoreInternalOutcome AIGWAutoRouteRule::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelServiceId") && !value["ModelServiceId"].IsNull())
    {
        if (!value["ModelServiceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.ModelServiceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelServiceId = string(value["ModelServiceId"].GetString());
        m_modelServiceIdHasBeenSet = true;
    }

    if (value.HasMember("IntentCode") && !value["IntentCode"].IsNull())
    {
        if (!value["IntentCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.IntentCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_intentCode = string(value["IntentCode"].GetString());
        m_intentCodeHasBeenSet = true;
    }

    if (value.HasMember("IntentId") && !value["IntentId"].IsNull())
    {
        if (!value["IntentId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.IntentId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_intentId = string(value["IntentId"].GetString());
        m_intentIdHasBeenSet = true;
    }

    if (value.HasMember("IntentName") && !value["IntentName"].IsNull())
    {
        if (!value["IntentName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.IntentName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_intentName = string(value["IntentName"].GetString());
        m_intentNameHasBeenSet = true;
    }

    if (value.HasMember("ModelServiceName") && !value["ModelServiceName"].IsNull())
    {
        if (!value["ModelServiceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.ModelServiceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelServiceName = string(value["ModelServiceName"].GetString());
        m_modelServiceNameHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAutoRouteRule.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWAutoRouteRule::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelServiceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelServiceId.c_str(), allocator).Move(), allocator);
    }

    if (m_intentCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IntentCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_intentCode.c_str(), allocator).Move(), allocator);
    }

    if (m_intentIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IntentId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_intentId.c_str(), allocator).Move(), allocator);
    }

    if (m_intentNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IntentName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_intentName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelServiceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelServiceName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

}


string AIGWAutoRouteRule::GetModelServiceId() const
{
    return m_modelServiceId;
}

void AIGWAutoRouteRule::SetModelServiceId(const string& _modelServiceId)
{
    m_modelServiceId = _modelServiceId;
    m_modelServiceIdHasBeenSet = true;
}

bool AIGWAutoRouteRule::ModelServiceIdHasBeenSet() const
{
    return m_modelServiceIdHasBeenSet;
}

string AIGWAutoRouteRule::GetIntentCode() const
{
    return m_intentCode;
}

void AIGWAutoRouteRule::SetIntentCode(const string& _intentCode)
{
    m_intentCode = _intentCode;
    m_intentCodeHasBeenSet = true;
}

bool AIGWAutoRouteRule::IntentCodeHasBeenSet() const
{
    return m_intentCodeHasBeenSet;
}

string AIGWAutoRouteRule::GetIntentId() const
{
    return m_intentId;
}

void AIGWAutoRouteRule::SetIntentId(const string& _intentId)
{
    m_intentId = _intentId;
    m_intentIdHasBeenSet = true;
}

bool AIGWAutoRouteRule::IntentIdHasBeenSet() const
{
    return m_intentIdHasBeenSet;
}

string AIGWAutoRouteRule::GetIntentName() const
{
    return m_intentName;
}

void AIGWAutoRouteRule::SetIntentName(const string& _intentName)
{
    m_intentName = _intentName;
    m_intentNameHasBeenSet = true;
}

bool AIGWAutoRouteRule::IntentNameHasBeenSet() const
{
    return m_intentNameHasBeenSet;
}

string AIGWAutoRouteRule::GetModelServiceName() const
{
    return m_modelServiceName;
}

void AIGWAutoRouteRule::SetModelServiceName(const string& _modelServiceName)
{
    m_modelServiceName = _modelServiceName;
    m_modelServiceNameHasBeenSet = true;
}

bool AIGWAutoRouteRule::ModelServiceNameHasBeenSet() const
{
    return m_modelServiceNameHasBeenSet;
}

string AIGWAutoRouteRule::GetModelName() const
{
    return m_modelName;
}

void AIGWAutoRouteRule::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool AIGWAutoRouteRule::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string AIGWAutoRouteRule::GetSource() const
{
    return m_source;
}

void AIGWAutoRouteRule::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool AIGWAutoRouteRule::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

