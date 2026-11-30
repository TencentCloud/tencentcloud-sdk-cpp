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

#include <tencentcloud/live/v20180801/model/LiveAvatarMaterials.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

LiveAvatarMaterials::LiveAvatarMaterials() :
    m_imageUriHasBeenSet(false),
    m_imageIdHasBeenSet(false),
    m_kindHasBeenSet(false),
    m_userTextHasBeenSet(false)
{
}

CoreInternalOutcome LiveAvatarMaterials::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ImageUri") && !value["ImageUri"].IsNull())
    {
        if (!value["ImageUri"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LiveAvatarMaterials.ImageUri` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageUri = string(value["ImageUri"].GetString());
        m_imageUriHasBeenSet = true;
    }

    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LiveAvatarMaterials.ImageId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = string(value["ImageId"].GetString());
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("Kind") && !value["Kind"].IsNull())
    {
        if (!value["Kind"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LiveAvatarMaterials.Kind` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kind = string(value["Kind"].GetString());
        m_kindHasBeenSet = true;
    }

    if (value.HasMember("UserText") && !value["UserText"].IsNull())
    {
        if (!value["UserText"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LiveAvatarMaterials.UserText` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userText = string(value["UserText"].GetString());
        m_userTextHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LiveAvatarMaterials::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_imageUriHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageUri";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageUri.c_str(), allocator).Move(), allocator);
    }

    if (m_imageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageId.c_str(), allocator).Move(), allocator);
    }

    if (m_kindHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Kind";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kind.c_str(), allocator).Move(), allocator);
    }

    if (m_userTextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserText";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userText.c_str(), allocator).Move(), allocator);
    }

}


string LiveAvatarMaterials::GetImageUri() const
{
    return m_imageUri;
}

void LiveAvatarMaterials::SetImageUri(const string& _imageUri)
{
    m_imageUri = _imageUri;
    m_imageUriHasBeenSet = true;
}

bool LiveAvatarMaterials::ImageUriHasBeenSet() const
{
    return m_imageUriHasBeenSet;
}

string LiveAvatarMaterials::GetImageId() const
{
    return m_imageId;
}

void LiveAvatarMaterials::SetImageId(const string& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool LiveAvatarMaterials::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

string LiveAvatarMaterials::GetKind() const
{
    return m_kind;
}

void LiveAvatarMaterials::SetKind(const string& _kind)
{
    m_kind = _kind;
    m_kindHasBeenSet = true;
}

bool LiveAvatarMaterials::KindHasBeenSet() const
{
    return m_kindHasBeenSet;
}

string LiveAvatarMaterials::GetUserText() const
{
    return m_userText;
}

void LiveAvatarMaterials::SetUserText(const string& _userText)
{
    m_userText = _userText;
    m_userTextHasBeenSet = true;
}

bool LiveAvatarMaterials::UserTextHasBeenSet() const
{
    return m_userTextHasBeenSet;
}

