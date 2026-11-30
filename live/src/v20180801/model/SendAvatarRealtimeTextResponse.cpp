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

#include <tencentcloud/live/v20180801/model/SendAvatarRealtimeTextResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

SendAvatarRealtimeTextResponse::SendAvatarRealtimeTextResponse() :
    m_channelIdHasBeenSet(false),
    m_liveIdHasBeenSet(false),
    m_audioUrlHasBeenSet(false),
    m_durationMsHasBeenSet(false),
    m_questionHasBeenSet(false),
    m_answerHasBeenSet(false)
{
}

CoreInternalOutcome SendAvatarRealtimeTextResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ChannelId") && !rsp["ChannelId"].IsNull())
    {
        if (!rsp["ChannelId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ChannelId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_channelId = string(rsp["ChannelId"].GetString());
        m_channelIdHasBeenSet = true;
    }

    if (rsp.HasMember("LiveId") && !rsp["LiveId"].IsNull())
    {
        if (!rsp["LiveId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LiveId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_liveId = string(rsp["LiveId"].GetString());
        m_liveIdHasBeenSet = true;
    }

    if (rsp.HasMember("AudioUrl") && !rsp["AudioUrl"].IsNull())
    {
        if (!rsp["AudioUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AudioUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_audioUrl = string(rsp["AudioUrl"].GetString());
        m_audioUrlHasBeenSet = true;
    }

    if (rsp.HasMember("DurationMs") && !rsp["DurationMs"].IsNull())
    {
        if (!rsp["DurationMs"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DurationMs` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_durationMs = rsp["DurationMs"].GetUint64();
        m_durationMsHasBeenSet = true;
    }

    if (rsp.HasMember("Question") && !rsp["Question"].IsNull())
    {
        if (!rsp["Question"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Question` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_question = string(rsp["Question"].GetString());
        m_questionHasBeenSet = true;
    }

    if (rsp.HasMember("Answer") && !rsp["Answer"].IsNull())
    {
        if (!rsp["Answer"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Answer` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_answer = string(rsp["Answer"].GetString());
        m_answerHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string SendAvatarRealtimeTextResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_channelIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChannelId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_channelId.c_str(), allocator).Move(), allocator);
    }

    if (m_liveIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LiveId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_liveId.c_str(), allocator).Move(), allocator);
    }

    if (m_audioUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_audioUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_durationMsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationMs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationMs, allocator);
    }

    if (m_questionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Question";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_question.c_str(), allocator).Move(), allocator);
    }

    if (m_answerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Answer";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_answer.c_str(), allocator).Move(), allocator);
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


string SendAvatarRealtimeTextResponse::GetChannelId() const
{
    return m_channelId;
}

bool SendAvatarRealtimeTextResponse::ChannelIdHasBeenSet() const
{
    return m_channelIdHasBeenSet;
}

string SendAvatarRealtimeTextResponse::GetLiveId() const
{
    return m_liveId;
}

bool SendAvatarRealtimeTextResponse::LiveIdHasBeenSet() const
{
    return m_liveIdHasBeenSet;
}

string SendAvatarRealtimeTextResponse::GetAudioUrl() const
{
    return m_audioUrl;
}

bool SendAvatarRealtimeTextResponse::AudioUrlHasBeenSet() const
{
    return m_audioUrlHasBeenSet;
}

uint64_t SendAvatarRealtimeTextResponse::GetDurationMs() const
{
    return m_durationMs;
}

bool SendAvatarRealtimeTextResponse::DurationMsHasBeenSet() const
{
    return m_durationMsHasBeenSet;
}

string SendAvatarRealtimeTextResponse::GetQuestion() const
{
    return m_question;
}

bool SendAvatarRealtimeTextResponse::QuestionHasBeenSet() const
{
    return m_questionHasBeenSet;
}

string SendAvatarRealtimeTextResponse::GetAnswer() const
{
    return m_answer;
}

bool SendAvatarRealtimeTextResponse::AnswerHasBeenSet() const
{
    return m_answerHasBeenSet;
}


