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

#include <tencentcloud/teo/v20220901/model/URLNormalizationParameters.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Teo::V20220901::Model;
using namespace std;

URLNormalizationParameters::URLNormalizationParameters() :
    m_switchHasBeenSet(false),
    m_convertBackslashesToForwardSlashesHasBeenSet(false),
    m_collapseConsecutiveSlashesHasBeenSet(false),
    m_percentEncodeRequestParamsHasBeenSet(false)
{
}

CoreInternalOutcome URLNormalizationParameters::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Switch") && !value["Switch"].IsNull())
    {
        if (!value["Switch"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `URLNormalizationParameters.Switch` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_switch = string(value["Switch"].GetString());
        m_switchHasBeenSet = true;
    }

    if (value.HasMember("ConvertBackslashesToForwardSlashes") && !value["ConvertBackslashesToForwardSlashes"].IsNull())
    {
        if (!value["ConvertBackslashesToForwardSlashes"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `URLNormalizationParameters.ConvertBackslashesToForwardSlashes` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_convertBackslashesToForwardSlashes = string(value["ConvertBackslashesToForwardSlashes"].GetString());
        m_convertBackslashesToForwardSlashesHasBeenSet = true;
    }

    if (value.HasMember("CollapseConsecutiveSlashes") && !value["CollapseConsecutiveSlashes"].IsNull())
    {
        if (!value["CollapseConsecutiveSlashes"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `URLNormalizationParameters.CollapseConsecutiveSlashes` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_collapseConsecutiveSlashes = string(value["CollapseConsecutiveSlashes"].GetString());
        m_collapseConsecutiveSlashesHasBeenSet = true;
    }

    if (value.HasMember("PercentEncodeRequestParams") && !value["PercentEncodeRequestParams"].IsNull())
    {
        if (!value["PercentEncodeRequestParams"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `URLNormalizationParameters.PercentEncodeRequestParams` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_percentEncodeRequestParams = string(value["PercentEncodeRequestParams"].GetString());
        m_percentEncodeRequestParamsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void URLNormalizationParameters::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_switchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Switch";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_switch.c_str(), allocator).Move(), allocator);
    }

    if (m_convertBackslashesToForwardSlashesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConvertBackslashesToForwardSlashes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_convertBackslashesToForwardSlashes.c_str(), allocator).Move(), allocator);
    }

    if (m_collapseConsecutiveSlashesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CollapseConsecutiveSlashes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_collapseConsecutiveSlashes.c_str(), allocator).Move(), allocator);
    }

    if (m_percentEncodeRequestParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PercentEncodeRequestParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_percentEncodeRequestParams.c_str(), allocator).Move(), allocator);
    }

}


string URLNormalizationParameters::GetSwitch() const
{
    return m_switch;
}

void URLNormalizationParameters::SetSwitch(const string& _switch)
{
    m_switch = _switch;
    m_switchHasBeenSet = true;
}

bool URLNormalizationParameters::SwitchHasBeenSet() const
{
    return m_switchHasBeenSet;
}

string URLNormalizationParameters::GetConvertBackslashesToForwardSlashes() const
{
    return m_convertBackslashesToForwardSlashes;
}

void URLNormalizationParameters::SetConvertBackslashesToForwardSlashes(const string& _convertBackslashesToForwardSlashes)
{
    m_convertBackslashesToForwardSlashes = _convertBackslashesToForwardSlashes;
    m_convertBackslashesToForwardSlashesHasBeenSet = true;
}

bool URLNormalizationParameters::ConvertBackslashesToForwardSlashesHasBeenSet() const
{
    return m_convertBackslashesToForwardSlashesHasBeenSet;
}

string URLNormalizationParameters::GetCollapseConsecutiveSlashes() const
{
    return m_collapseConsecutiveSlashes;
}

void URLNormalizationParameters::SetCollapseConsecutiveSlashes(const string& _collapseConsecutiveSlashes)
{
    m_collapseConsecutiveSlashes = _collapseConsecutiveSlashes;
    m_collapseConsecutiveSlashesHasBeenSet = true;
}

bool URLNormalizationParameters::CollapseConsecutiveSlashesHasBeenSet() const
{
    return m_collapseConsecutiveSlashesHasBeenSet;
}

string URLNormalizationParameters::GetPercentEncodeRequestParams() const
{
    return m_percentEncodeRequestParams;
}

void URLNormalizationParameters::SetPercentEncodeRequestParams(const string& _percentEncodeRequestParams)
{
    m_percentEncodeRequestParams = _percentEncodeRequestParams;
    m_percentEncodeRequestParamsHasBeenSet = true;
}

bool URLNormalizationParameters::PercentEncodeRequestParamsHasBeenSet() const
{
    return m_percentEncodeRequestParamsHasBeenSet;
}

