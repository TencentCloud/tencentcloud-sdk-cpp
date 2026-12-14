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

#include <tencentcloud/vod/v20180717/model/VideoCharacterSwapInput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

VideoCharacterSwapInput::VideoCharacterSwapInput() :
    m_urlHasBeenSet(false),
    m_characterUrlHasBeenSet(false),
    m_outputConfigHasBeenSet(false)
{
}

CoreInternalOutcome VideoCharacterSwapInput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Url") && !value["Url"].IsNull())
    {
        if (!value["Url"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VideoCharacterSwapInput.Url` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_url = string(value["Url"].GetString());
        m_urlHasBeenSet = true;
    }

    if (value.HasMember("CharacterUrl") && !value["CharacterUrl"].IsNull())
    {
        if (!value["CharacterUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VideoCharacterSwapInput.CharacterUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_characterUrl = string(value["CharacterUrl"].GetString());
        m_characterUrlHasBeenSet = true;
    }

    if (value.HasMember("OutputConfig") && !value["OutputConfig"].IsNull())
    {
        if (!value["OutputConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VideoCharacterSwapInput.OutputConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_outputConfig.Deserialize(value["OutputConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_outputConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VideoCharacterSwapInput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_urlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Url";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_url.c_str(), allocator).Move(), allocator);
    }

    if (m_characterUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CharacterUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_characterUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_outputConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_outputConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


string VideoCharacterSwapInput::GetUrl() const
{
    return m_url;
}

void VideoCharacterSwapInput::SetUrl(const string& _url)
{
    m_url = _url;
    m_urlHasBeenSet = true;
}

bool VideoCharacterSwapInput::UrlHasBeenSet() const
{
    return m_urlHasBeenSet;
}

string VideoCharacterSwapInput::GetCharacterUrl() const
{
    return m_characterUrl;
}

void VideoCharacterSwapInput::SetCharacterUrl(const string& _characterUrl)
{
    m_characterUrl = _characterUrl;
    m_characterUrlHasBeenSet = true;
}

bool VideoCharacterSwapInput::CharacterUrlHasBeenSet() const
{
    return m_characterUrlHasBeenSet;
}

VideoCharacterSwapOutputConfig VideoCharacterSwapInput::GetOutputConfig() const
{
    return m_outputConfig;
}

void VideoCharacterSwapInput::SetOutputConfig(const VideoCharacterSwapOutputConfig& _outputConfig)
{
    m_outputConfig = _outputConfig;
    m_outputConfigHasBeenSet = true;
}

bool VideoCharacterSwapInput::OutputConfigHasBeenSet() const
{
    return m_outputConfigHasBeenSet;
}

