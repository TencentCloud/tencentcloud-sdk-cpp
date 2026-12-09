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

#include <tencentcloud/trtc/v20190722/model/TextToSpeechResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Trtc::V20190722::Model;
using namespace std;

TextToSpeechResponse::TextToSpeechResponse() :
    m_audioHasBeenSet(false),
    m_alignmentsHasBeenSet(false),
    m_totalDurationMsHasBeenSet(false),
    m_extraInfoHasBeenSet(false)
{
}

CoreInternalOutcome TextToSpeechResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Audio") && !rsp["Audio"].IsNull())
    {
        if (!rsp["Audio"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Audio` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_audio = string(rsp["Audio"].GetString());
        m_audioHasBeenSet = true;
    }

    if (rsp.HasMember("Alignments") && !rsp["Alignments"].IsNull())
    {
        if (!rsp["Alignments"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Alignments` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Alignments"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AlignmentItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_alignments.push_back(item);
        }
        m_alignmentsHasBeenSet = true;
    }

    if (rsp.HasMember("TotalDurationMs") && !rsp["TotalDurationMs"].IsNull())
    {
        if (!rsp["TotalDurationMs"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalDurationMs` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_totalDurationMs = rsp["TotalDurationMs"].GetUint64();
        m_totalDurationMsHasBeenSet = true;
    }

    if (rsp.HasMember("ExtraInfo") && !rsp["ExtraInfo"].IsNull())
    {
        if (!rsp["ExtraInfo"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExtraInfo` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_extraInfo = string(rsp["ExtraInfo"].GetString());
        m_extraInfoHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string TextToSpeechResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_audioHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Audio";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_audio.c_str(), allocator).Move(), allocator);
    }

    if (m_alignmentsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Alignments";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_alignments.begin(); itr != m_alignments.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_totalDurationMsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalDurationMs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalDurationMs, allocator);
    }

    if (m_extraInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtraInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_extraInfo.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string TextToSpeechResponse::GetAudio() const
{
    return m_audio;
}

bool TextToSpeechResponse::AudioHasBeenSet() const
{
    return m_audioHasBeenSet;
}

vector<AlignmentItem> TextToSpeechResponse::GetAlignments() const
{
    return m_alignments;
}

bool TextToSpeechResponse::AlignmentsHasBeenSet() const
{
    return m_alignmentsHasBeenSet;
}

uint64_t TextToSpeechResponse::GetTotalDurationMs() const
{
    return m_totalDurationMs;
}

bool TextToSpeechResponse::TotalDurationMsHasBeenSet() const
{
    return m_totalDurationMsHasBeenSet;
}

string TextToSpeechResponse::GetExtraInfo() const
{
    return m_extraInfo;
}

bool TextToSpeechResponse::ExtraInfoHasBeenSet() const
{
    return m_extraInfoHasBeenSet;
}


