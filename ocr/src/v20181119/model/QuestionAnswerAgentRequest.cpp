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

#include <tencentcloud/ocr/v20181119/model/QuestionAnswerAgentRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ocr::V20181119::Model;
using namespace std;

QuestionAnswerAgentRequest::QuestionAnswerAgentRequest() :
    m_imageBase64HasBeenSet(false),
    m_imageUrlHasBeenSet(false),
    m_enableCropEnhanceHasBeenSet(false),
    m_enableQuestionTextHasBeenSet(false),
    m_questionConfigMapHasBeenSet(false)
{
}

string QuestionAnswerAgentRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_imageBase64HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageBase64";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_imageBase64.c_str(), allocator).Move(), allocator);
    }

    if (m_imageUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_imageUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_enableCropEnhanceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableCropEnhance";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enableCropEnhance, allocator);
    }

    if (m_enableQuestionTextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableQuestionText";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enableQuestionText, allocator);
    }

    if (m_questionConfigMapHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuestionConfigMap";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_questionConfigMap.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string QuestionAnswerAgentRequest::GetImageBase64() const
{
    return m_imageBase64;
}

void QuestionAnswerAgentRequest::SetImageBase64(const string& _imageBase64)
{
    m_imageBase64 = _imageBase64;
    m_imageBase64HasBeenSet = true;
}

bool QuestionAnswerAgentRequest::ImageBase64HasBeenSet() const
{
    return m_imageBase64HasBeenSet;
}

string QuestionAnswerAgentRequest::GetImageUrl() const
{
    return m_imageUrl;
}

void QuestionAnswerAgentRequest::SetImageUrl(const string& _imageUrl)
{
    m_imageUrl = _imageUrl;
    m_imageUrlHasBeenSet = true;
}

bool QuestionAnswerAgentRequest::ImageUrlHasBeenSet() const
{
    return m_imageUrlHasBeenSet;
}

bool QuestionAnswerAgentRequest::GetEnableCropEnhance() const
{
    return m_enableCropEnhance;
}

void QuestionAnswerAgentRequest::SetEnableCropEnhance(const bool& _enableCropEnhance)
{
    m_enableCropEnhance = _enableCropEnhance;
    m_enableCropEnhanceHasBeenSet = true;
}

bool QuestionAnswerAgentRequest::EnableCropEnhanceHasBeenSet() const
{
    return m_enableCropEnhanceHasBeenSet;
}

bool QuestionAnswerAgentRequest::GetEnableQuestionText() const
{
    return m_enableQuestionText;
}

void QuestionAnswerAgentRequest::SetEnableQuestionText(const bool& _enableQuestionText)
{
    m_enableQuestionText = _enableQuestionText;
    m_enableQuestionTextHasBeenSet = true;
}

bool QuestionAnswerAgentRequest::EnableQuestionTextHasBeenSet() const
{
    return m_enableQuestionTextHasBeenSet;
}

QuestionConfig QuestionAnswerAgentRequest::GetQuestionConfigMap() const
{
    return m_questionConfigMap;
}

void QuestionAnswerAgentRequest::SetQuestionConfigMap(const QuestionConfig& _questionConfigMap)
{
    m_questionConfigMap = _questionConfigMap;
    m_questionConfigMapHasBeenSet = true;
}

bool QuestionAnswerAgentRequest::QuestionConfigMapHasBeenSet() const
{
    return m_questionConfigMapHasBeenSet;
}


