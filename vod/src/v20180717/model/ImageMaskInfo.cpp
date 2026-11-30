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

#include <tencentcloud/vod/v20180717/model/ImageMaskInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

ImageMaskInfo::ImageMaskInfo() :
    m_typeHasBeenSet(false),
    m_fileIdHasBeenSet(false),
    m_urlHasBeenSet(false),
    m_base64HasBeenSet(false)
{
}

CoreInternalOutcome ImageMaskInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageMaskInfo.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("FileId") && !value["FileId"].IsNull())
    {
        if (!value["FileId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageMaskInfo.FileId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileId = string(value["FileId"].GetString());
        m_fileIdHasBeenSet = true;
    }

    if (value.HasMember("Url") && !value["Url"].IsNull())
    {
        if (!value["Url"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageMaskInfo.Url` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_url = string(value["Url"].GetString());
        m_urlHasBeenSet = true;
    }

    if (value.HasMember("Base64") && !value["Base64"].IsNull())
    {
        if (!value["Base64"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageMaskInfo.Base64` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_base64 = string(value["Base64"].GetString());
        m_base64HasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageMaskInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_fileIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileId.c_str(), allocator).Move(), allocator);
    }

    if (m_urlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Url";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_url.c_str(), allocator).Move(), allocator);
    }

    if (m_base64HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Base64";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_base64.c_str(), allocator).Move(), allocator);
    }

}


string ImageMaskInfo::GetType() const
{
    return m_type;
}

void ImageMaskInfo::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool ImageMaskInfo::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string ImageMaskInfo::GetFileId() const
{
    return m_fileId;
}

void ImageMaskInfo::SetFileId(const string& _fileId)
{
    m_fileId = _fileId;
    m_fileIdHasBeenSet = true;
}

bool ImageMaskInfo::FileIdHasBeenSet() const
{
    return m_fileIdHasBeenSet;
}

string ImageMaskInfo::GetUrl() const
{
    return m_url;
}

void ImageMaskInfo::SetUrl(const string& _url)
{
    m_url = _url;
    m_urlHasBeenSet = true;
}

bool ImageMaskInfo::UrlHasBeenSet() const
{
    return m_urlHasBeenSet;
}

string ImageMaskInfo::GetBase64() const
{
    return m_base64;
}

void ImageMaskInfo::SetBase64(const string& _base64)
{
    m_base64 = _base64;
    m_base64HasBeenSet = true;
}

bool ImageMaskInfo::Base64HasBeenSet() const
{
    return m_base64HasBeenSet;
}

