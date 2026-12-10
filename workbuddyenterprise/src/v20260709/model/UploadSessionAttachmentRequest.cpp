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

#include <tencentcloud/workbuddyenterprise/v20260709/model/UploadSessionAttachmentRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

UploadSessionAttachmentRequest::UploadSessionAttachmentRequest() :
    m_sessionIdHasBeenSet(false),
    m_fileNameHasBeenSet(false),
    m_fileContentHasBeenSet(false),
    m_fileSizeHasBeenSet(false),
    m_artifactIdHasBeenSet(false),
    m_contentTypeHasBeenSet(false)
{
}

string UploadSessionAttachmentRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_sessionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SessionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sessionId.c_str(), allocator).Move(), allocator);
    }

    if (m_fileNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_fileName.c_str(), allocator).Move(), allocator);
    }

    if (m_fileContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileContent";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_fileContent.c_str(), allocator).Move(), allocator);
    }

    if (m_fileSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileSize";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_fileSize, allocator);
    }

    if (m_artifactIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ArtifactId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_artifactId.c_str(), allocator).Move(), allocator);
    }

    if (m_contentTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContentType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_contentType.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string UploadSessionAttachmentRequest::GetSessionId() const
{
    return m_sessionId;
}

void UploadSessionAttachmentRequest::SetSessionId(const string& _sessionId)
{
    m_sessionId = _sessionId;
    m_sessionIdHasBeenSet = true;
}

bool UploadSessionAttachmentRequest::SessionIdHasBeenSet() const
{
    return m_sessionIdHasBeenSet;
}

string UploadSessionAttachmentRequest::GetFileName() const
{
    return m_fileName;
}

void UploadSessionAttachmentRequest::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool UploadSessionAttachmentRequest::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}

string UploadSessionAttachmentRequest::GetFileContent() const
{
    return m_fileContent;
}

void UploadSessionAttachmentRequest::SetFileContent(const string& _fileContent)
{
    m_fileContent = _fileContent;
    m_fileContentHasBeenSet = true;
}

bool UploadSessionAttachmentRequest::FileContentHasBeenSet() const
{
    return m_fileContentHasBeenSet;
}

int64_t UploadSessionAttachmentRequest::GetFileSize() const
{
    return m_fileSize;
}

void UploadSessionAttachmentRequest::SetFileSize(const int64_t& _fileSize)
{
    m_fileSize = _fileSize;
    m_fileSizeHasBeenSet = true;
}

bool UploadSessionAttachmentRequest::FileSizeHasBeenSet() const
{
    return m_fileSizeHasBeenSet;
}

string UploadSessionAttachmentRequest::GetArtifactId() const
{
    return m_artifactId;
}

void UploadSessionAttachmentRequest::SetArtifactId(const string& _artifactId)
{
    m_artifactId = _artifactId;
    m_artifactIdHasBeenSet = true;
}

bool UploadSessionAttachmentRequest::ArtifactIdHasBeenSet() const
{
    return m_artifactIdHasBeenSet;
}

string UploadSessionAttachmentRequest::GetContentType() const
{
    return m_contentType;
}

void UploadSessionAttachmentRequest::SetContentType(const string& _contentType)
{
    m_contentType = _contentType;
    m_contentTypeHasBeenSet = true;
}

bool UploadSessionAttachmentRequest::ContentTypeHasBeenSet() const
{
    return m_contentTypeHasBeenSet;
}


