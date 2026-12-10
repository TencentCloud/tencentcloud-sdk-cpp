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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MessageEventContentBlock.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MessageEventContentBlock::MessageEventContentBlock() :
    m_typeHasBeenSet(false),
    m_textHasBeenSet(false),
    m_artifactIdHasBeenSet(false),
    m_fileNameHasBeenSet(false)
{
}

CoreInternalOutcome MessageEventContentBlock::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MessageEventContentBlock.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Text") && !value["Text"].IsNull())
    {
        if (!value["Text"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MessageEventContentBlock.Text` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_text = string(value["Text"].GetString());
        m_textHasBeenSet = true;
    }

    if (value.HasMember("ArtifactId") && !value["ArtifactId"].IsNull())
    {
        if (!value["ArtifactId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MessageEventContentBlock.ArtifactId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_artifactId = string(value["ArtifactId"].GetString());
        m_artifactIdHasBeenSet = true;
    }

    if (value.HasMember("FileName") && !value["FileName"].IsNull())
    {
        if (!value["FileName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MessageEventContentBlock.FileName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileName = string(value["FileName"].GetString());
        m_fileNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MessageEventContentBlock::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_artifactIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ArtifactId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_artifactId.c_str(), allocator).Move(), allocator);
    }

    if (m_fileNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileName.c_str(), allocator).Move(), allocator);
    }

}


string MessageEventContentBlock::GetType() const
{
    return m_type;
}

void MessageEventContentBlock::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool MessageEventContentBlock::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string MessageEventContentBlock::GetText() const
{
    return m_text;
}

void MessageEventContentBlock::SetText(const string& _text)
{
    m_text = _text;
    m_textHasBeenSet = true;
}

bool MessageEventContentBlock::TextHasBeenSet() const
{
    return m_textHasBeenSet;
}

string MessageEventContentBlock::GetArtifactId() const
{
    return m_artifactId;
}

void MessageEventContentBlock::SetArtifactId(const string& _artifactId)
{
    m_artifactId = _artifactId;
    m_artifactIdHasBeenSet = true;
}

bool MessageEventContentBlock::ArtifactIdHasBeenSet() const
{
    return m_artifactIdHasBeenSet;
}

string MessageEventContentBlock::GetFileName() const
{
    return m_fileName;
}

void MessageEventContentBlock::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool MessageEventContentBlock::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}

