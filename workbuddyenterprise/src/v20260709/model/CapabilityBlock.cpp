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

#include <tencentcloud/workbuddyenterprise/v20260709/model/CapabilityBlock.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

CapabilityBlock::CapabilityBlock() :
    m_typeHasBeenSet(false),
    m_textHasBeenSet(false),
    m_urlHasBeenSet(false),
    m_altHasBeenSet(false),
    m_posterHasBeenSet(false),
    m_durationSecondsHasBeenSet(false)
{
}

CoreInternalOutcome CapabilityBlock::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapabilityBlock.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Text") && !value["Text"].IsNull())
    {
        if (!value["Text"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapabilityBlock.Text` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_text = string(value["Text"].GetString());
        m_textHasBeenSet = true;
    }

    if (value.HasMember("Url") && !value["Url"].IsNull())
    {
        if (!value["Url"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapabilityBlock.Url` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_url = string(value["Url"].GetString());
        m_urlHasBeenSet = true;
    }

    if (value.HasMember("Alt") && !value["Alt"].IsNull())
    {
        if (!value["Alt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapabilityBlock.Alt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_alt = string(value["Alt"].GetString());
        m_altHasBeenSet = true;
    }

    if (value.HasMember("Poster") && !value["Poster"].IsNull())
    {
        if (!value["Poster"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapabilityBlock.Poster` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_poster = string(value["Poster"].GetString());
        m_posterHasBeenSet = true;
    }

    if (value.HasMember("DurationSeconds") && !value["DurationSeconds"].IsNull())
    {
        if (!value["DurationSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapabilityBlock.DurationSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationSeconds = value["DurationSeconds"].GetInt64();
        m_durationSecondsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CapabilityBlock::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_textHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Text";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_text.c_str(), allocator).Move(), allocator);
    }

    if (m_urlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Url";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_url.c_str(), allocator).Move(), allocator);
    }

    if (m_altHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Alt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_alt.c_str(), allocator).Move(), allocator);
    }

    if (m_posterHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Poster";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_poster.c_str(), allocator).Move(), allocator);
    }

    if (m_durationSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationSeconds, allocator);
    }

}


string CapabilityBlock::GetType() const
{
    return m_type;
}

void CapabilityBlock::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool CapabilityBlock::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string CapabilityBlock::GetText() const
{
    return m_text;
}

void CapabilityBlock::SetText(const string& _text)
{
    m_text = _text;
    m_textHasBeenSet = true;
}

bool CapabilityBlock::TextHasBeenSet() const
{
    return m_textHasBeenSet;
}

string CapabilityBlock::GetUrl() const
{
    return m_url;
}

void CapabilityBlock::SetUrl(const string& _url)
{
    m_url = _url;
    m_urlHasBeenSet = true;
}

bool CapabilityBlock::UrlHasBeenSet() const
{
    return m_urlHasBeenSet;
}

string CapabilityBlock::GetAlt() const
{
    return m_alt;
}

void CapabilityBlock::SetAlt(const string& _alt)
{
    m_alt = _alt;
    m_altHasBeenSet = true;
}

bool CapabilityBlock::AltHasBeenSet() const
{
    return m_altHasBeenSet;
}

string CapabilityBlock::GetPoster() const
{
    return m_poster;
}

void CapabilityBlock::SetPoster(const string& _poster)
{
    m_poster = _poster;
    m_posterHasBeenSet = true;
}

bool CapabilityBlock::PosterHasBeenSet() const
{
    return m_posterHasBeenSet;
}

int64_t CapabilityBlock::GetDurationSeconds() const
{
    return m_durationSeconds;
}

void CapabilityBlock::SetDurationSeconds(const int64_t& _durationSeconds)
{
    m_durationSeconds = _durationSeconds;
    m_durationSecondsHasBeenSet = true;
}

bool CapabilityBlock::DurationSecondsHasBeenSet() const
{
    return m_durationSecondsHasBeenSet;
}

