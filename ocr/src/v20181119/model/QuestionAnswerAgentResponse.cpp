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

#include <tencentcloud/ocr/v20181119/model/QuestionAnswerAgentResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ocr::V20181119::Model;
using namespace std;

QuestionAnswerAgentResponse::QuestionAnswerAgentResponse() :
    m_eventTypeHasBeenSet(false),
    m_eventIndexHasBeenSet(false),
    m_stageHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_durationMsHasBeenSet(false),
    m_imageUrlHasBeenSet(false),
    m_methodHasBeenSet(false),
    m_widthHasBeenSet(false),
    m_heightHasBeenSet(false),
    m_orgWidthHasBeenSet(false),
    m_orgHeightHasBeenSet(false),
    m_angleHasBeenSet(false),
    m_succeededHasBeenSet(false),
    m_questionInfoHasBeenSet(false),
    m_timestampHasBeenSet(false)
{
}

CoreInternalOutcome QuestionAnswerAgentResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("EventType") && !rsp["EventType"].IsNull())
    {
        if (!rsp["EventType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_eventType = string(rsp["EventType"].GetString());
        m_eventTypeHasBeenSet = true;
    }

    if (rsp.HasMember("EventIndex") && !rsp["EventIndex"].IsNull())
    {
        if (!rsp["EventIndex"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventIndex` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_eventIndex = string(rsp["EventIndex"].GetString());
        m_eventIndexHasBeenSet = true;
    }

    if (rsp.HasMember("Stage") && !rsp["Stage"].IsNull())
    {
        if (!rsp["Stage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Stage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_stage = string(rsp["Stage"].GetString());
        m_stageHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("DurationMs") && !rsp["DurationMs"].IsNull())
    {
        if (!rsp["DurationMs"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DurationMs` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_durationMs = string(rsp["DurationMs"].GetString());
        m_durationMsHasBeenSet = true;
    }

    if (rsp.HasMember("ImageUrl") && !rsp["ImageUrl"].IsNull())
    {
        if (!rsp["ImageUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageUrl = string(rsp["ImageUrl"].GetString());
        m_imageUrlHasBeenSet = true;
    }

    if (rsp.HasMember("Method") && !rsp["Method"].IsNull())
    {
        if (!rsp["Method"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Method` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_method = string(rsp["Method"].GetString());
        m_methodHasBeenSet = true;
    }

    if (rsp.HasMember("Width") && !rsp["Width"].IsNull())
    {
        if (!rsp["Width"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Width` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_width = string(rsp["Width"].GetString());
        m_widthHasBeenSet = true;
    }

    if (rsp.HasMember("Height") && !rsp["Height"].IsNull())
    {
        if (!rsp["Height"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Height` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_height = string(rsp["Height"].GetString());
        m_heightHasBeenSet = true;
    }

    if (rsp.HasMember("OrgWidth") && !rsp["OrgWidth"].IsNull())
    {
        if (!rsp["OrgWidth"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrgWidth` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_orgWidth = string(rsp["OrgWidth"].GetString());
        m_orgWidthHasBeenSet = true;
    }

    if (rsp.HasMember("OrgHeight") && !rsp["OrgHeight"].IsNull())
    {
        if (!rsp["OrgHeight"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrgHeight` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_orgHeight = string(rsp["OrgHeight"].GetString());
        m_orgHeightHasBeenSet = true;
    }

    if (rsp.HasMember("Angle") && !rsp["Angle"].IsNull())
    {
        if (!rsp["Angle"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Angle` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_angle = string(rsp["Angle"].GetString());
        m_angleHasBeenSet = true;
    }

    if (rsp.HasMember("Succeeded") && !rsp["Succeeded"].IsNull())
    {
        if (!rsp["Succeeded"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Succeeded` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_succeeded = string(rsp["Succeeded"].GetString());
        m_succeededHasBeenSet = true;
    }

    if (rsp.HasMember("QuestionInfo") && !rsp["QuestionInfo"].IsNull())
    {
        if (!rsp["QuestionInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_questionInfo.Deserialize(rsp["QuestionInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_questionInfoHasBeenSet = true;
    }

    if (rsp.HasMember("Timestamp") && !rsp["Timestamp"].IsNull())
    {
        if (!rsp["Timestamp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Timestamp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timestamp = string(rsp["Timestamp"].GetString());
        m_timestampHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string QuestionAnswerAgentResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_eventTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EventType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_eventType.c_str(), allocator).Move(), allocator);
    }

    if (m_eventIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EventIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_eventIndex.c_str(), allocator).Move(), allocator);
    }

    if (m_stageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Stage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_stage.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_durationMsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationMs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_durationMs.c_str(), allocator).Move(), allocator);
    }

    if (m_imageUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_methodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Method";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_method.c_str(), allocator).Move(), allocator);
    }

    if (m_widthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Width";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_width.c_str(), allocator).Move(), allocator);
    }

    if (m_heightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Height";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_height.c_str(), allocator).Move(), allocator);
    }

    if (m_orgWidthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrgWidth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_orgWidth.c_str(), allocator).Move(), allocator);
    }

    if (m_orgHeightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrgHeight";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_orgHeight.c_str(), allocator).Move(), allocator);
    }

    if (m_angleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Angle";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_angle.c_str(), allocator).Move(), allocator);
    }

    if (m_succeededHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Succeeded";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_succeeded.c_str(), allocator).Move(), allocator);
    }

    if (m_questionInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuestionInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_questionInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_timestampHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Timestamp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timestamp.c_str(), allocator).Move(), allocator);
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


string QuestionAnswerAgentResponse::GetEventType() const
{
    return m_eventType;
}

bool QuestionAnswerAgentResponse::EventTypeHasBeenSet() const
{
    return m_eventTypeHasBeenSet;
}

string QuestionAnswerAgentResponse::GetEventIndex() const
{
    return m_eventIndex;
}

bool QuestionAnswerAgentResponse::EventIndexHasBeenSet() const
{
    return m_eventIndexHasBeenSet;
}

string QuestionAnswerAgentResponse::GetStage() const
{
    return m_stage;
}

bool QuestionAnswerAgentResponse::StageHasBeenSet() const
{
    return m_stageHasBeenSet;
}

string QuestionAnswerAgentResponse::GetStatus() const
{
    return m_status;
}

bool QuestionAnswerAgentResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string QuestionAnswerAgentResponse::GetDurationMs() const
{
    return m_durationMs;
}

bool QuestionAnswerAgentResponse::DurationMsHasBeenSet() const
{
    return m_durationMsHasBeenSet;
}

string QuestionAnswerAgentResponse::GetImageUrl() const
{
    return m_imageUrl;
}

bool QuestionAnswerAgentResponse::ImageUrlHasBeenSet() const
{
    return m_imageUrlHasBeenSet;
}

string QuestionAnswerAgentResponse::GetMethod() const
{
    return m_method;
}

bool QuestionAnswerAgentResponse::MethodHasBeenSet() const
{
    return m_methodHasBeenSet;
}

string QuestionAnswerAgentResponse::GetWidth() const
{
    return m_width;
}

bool QuestionAnswerAgentResponse::WidthHasBeenSet() const
{
    return m_widthHasBeenSet;
}

string QuestionAnswerAgentResponse::GetHeight() const
{
    return m_height;
}

bool QuestionAnswerAgentResponse::HeightHasBeenSet() const
{
    return m_heightHasBeenSet;
}

string QuestionAnswerAgentResponse::GetOrgWidth() const
{
    return m_orgWidth;
}

bool QuestionAnswerAgentResponse::OrgWidthHasBeenSet() const
{
    return m_orgWidthHasBeenSet;
}

string QuestionAnswerAgentResponse::GetOrgHeight() const
{
    return m_orgHeight;
}

bool QuestionAnswerAgentResponse::OrgHeightHasBeenSet() const
{
    return m_orgHeightHasBeenSet;
}

string QuestionAnswerAgentResponse::GetAngle() const
{
    return m_angle;
}

bool QuestionAnswerAgentResponse::AngleHasBeenSet() const
{
    return m_angleHasBeenSet;
}

string QuestionAnswerAgentResponse::GetSucceeded() const
{
    return m_succeeded;
}

bool QuestionAnswerAgentResponse::SucceededHasBeenSet() const
{
    return m_succeededHasBeenSet;
}

QuestionInfo QuestionAnswerAgentResponse::GetQuestionInfo() const
{
    return m_questionInfo;
}

bool QuestionAnswerAgentResponse::QuestionInfoHasBeenSet() const
{
    return m_questionInfoHasBeenSet;
}

string QuestionAnswerAgentResponse::GetTimestamp() const
{
    return m_timestamp;
}

bool QuestionAnswerAgentResponse::TimestampHasBeenSet() const
{
    return m_timestampHasBeenSet;
}


