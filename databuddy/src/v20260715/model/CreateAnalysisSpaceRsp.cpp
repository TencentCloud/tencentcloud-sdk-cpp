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

#include <tencentcloud/databuddy/v20260715/model/CreateAnalysisSpaceRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateAnalysisSpaceRsp::CreateAnalysisSpaceRsp() :
    m_analysisSpaceIdHasBeenSet(false),
    m_prepareStatusHasBeenSet(false)
{
}

CoreInternalOutcome CreateAnalysisSpaceRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AnalysisSpaceId") && !value["AnalysisSpaceId"].IsNull())
    {
        if (!value["AnalysisSpaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateAnalysisSpaceRsp.AnalysisSpaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_analysisSpaceId = string(value["AnalysisSpaceId"].GetString());
        m_analysisSpaceIdHasBeenSet = true;
    }

    if (value.HasMember("PrepareStatus") && !value["PrepareStatus"].IsNull())
    {
        if (!value["PrepareStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateAnalysisSpaceRsp.PrepareStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prepareStatus = string(value["PrepareStatus"].GetString());
        m_prepareStatusHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CreateAnalysisSpaceRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_analysisSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_analysisSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_prepareStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrepareStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prepareStatus.c_str(), allocator).Move(), allocator);
    }

}


string CreateAnalysisSpaceRsp::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void CreateAnalysisSpaceRsp::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool CreateAnalysisSpaceRsp::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

string CreateAnalysisSpaceRsp::GetPrepareStatus() const
{
    return m_prepareStatus;
}

void CreateAnalysisSpaceRsp::SetPrepareStatus(const string& _prepareStatus)
{
    m_prepareStatus = _prepareStatus;
    m_prepareStatusHasBeenSet = true;
}

bool CreateAnalysisSpaceRsp::PrepareStatusHasBeenSet() const
{
    return m_prepareStatusHasBeenSet;
}

