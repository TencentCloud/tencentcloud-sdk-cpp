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

#include <tencentcloud/databuddy/v20260715/model/DeleteAnalysisSpaceRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

DeleteAnalysisSpaceRsp::DeleteAnalysisSpaceRsp() :
    m_analysisSpaceIdHasBeenSet(false),
    m_statusHasBeenSet(false)
{
}

CoreInternalOutcome DeleteAnalysisSpaceRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AnalysisSpaceId") && !value["AnalysisSpaceId"].IsNull())
    {
        if (!value["AnalysisSpaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DeleteAnalysisSpaceRsp.AnalysisSpaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_analysisSpaceId = string(value["AnalysisSpaceId"].GetString());
        m_analysisSpaceIdHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DeleteAnalysisSpaceRsp.Status` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetBool();
        m_statusHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DeleteAnalysisSpaceRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_analysisSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_analysisSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

}


string DeleteAnalysisSpaceRsp::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void DeleteAnalysisSpaceRsp::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool DeleteAnalysisSpaceRsp::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

bool DeleteAnalysisSpaceRsp::GetStatus() const
{
    return m_status;
}

void DeleteAnalysisSpaceRsp::SetStatus(const bool& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool DeleteAnalysisSpaceRsp::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

