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

#include <tencentcloud/ocr/v20181119/model/InputTokensDetailsObject.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ocr::V20181119::Model;
using namespace std;

InputTokensDetailsObject::InputTokensDetailsObject() :
    m_textTokensHasBeenSet(false),
    m_imageTokensHasBeenSet(false),
    m_videoTokensHasBeenSet(false)
{
}

CoreInternalOutcome InputTokensDetailsObject::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TextTokens") && !value["TextTokens"].IsNull())
    {
        if (!value["TextTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InputTokensDetailsObject.TextTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_textTokens = value["TextTokens"].GetInt64();
        m_textTokensHasBeenSet = true;
    }

    if (value.HasMember("ImageTokens") && !value["ImageTokens"].IsNull())
    {
        if (!value["ImageTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InputTokensDetailsObject.ImageTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_imageTokens = value["ImageTokens"].GetInt64();
        m_imageTokensHasBeenSet = true;
    }

    if (value.HasMember("VideoTokens") && !value["VideoTokens"].IsNull())
    {
        if (!value["VideoTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InputTokensDetailsObject.VideoTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_videoTokens = value["VideoTokens"].GetInt64();
        m_videoTokensHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void InputTokensDetailsObject::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_textTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TextTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_textTokens, allocator);
    }

    if (m_imageTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_imageTokens, allocator);
    }

    if (m_videoTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_videoTokens, allocator);
    }

}


int64_t InputTokensDetailsObject::GetTextTokens() const
{
    return m_textTokens;
}

void InputTokensDetailsObject::SetTextTokens(const int64_t& _textTokens)
{
    m_textTokens = _textTokens;
    m_textTokensHasBeenSet = true;
}

bool InputTokensDetailsObject::TextTokensHasBeenSet() const
{
    return m_textTokensHasBeenSet;
}

int64_t InputTokensDetailsObject::GetImageTokens() const
{
    return m_imageTokens;
}

void InputTokensDetailsObject::SetImageTokens(const int64_t& _imageTokens)
{
    m_imageTokens = _imageTokens;
    m_imageTokensHasBeenSet = true;
}

bool InputTokensDetailsObject::ImageTokensHasBeenSet() const
{
    return m_imageTokensHasBeenSet;
}

int64_t InputTokensDetailsObject::GetVideoTokens() const
{
    return m_videoTokens;
}

void InputTokensDetailsObject::SetVideoTokens(const int64_t& _videoTokens)
{
    m_videoTokens = _videoTokens;
    m_videoTokensHasBeenSet = true;
}

bool InputTokensDetailsObject::VideoTokensHasBeenSet() const
{
    return m_videoTokensHasBeenSet;
}

