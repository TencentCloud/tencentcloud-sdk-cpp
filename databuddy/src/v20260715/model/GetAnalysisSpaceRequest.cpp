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

#include <tencentcloud/databuddy/v20260715/model/GetAnalysisSpaceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

GetAnalysisSpaceRequest::GetAnalysisSpaceRequest() :
    m_analysisSpaceIdHasBeenSet(false),
    m_workspaceIdHasBeenSet(false)
{
}

string GetAnalysisSpaceRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_analysisSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_analysisSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string GetAnalysisSpaceRequest::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void GetAnalysisSpaceRequest::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool GetAnalysisSpaceRequest::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

string GetAnalysisSpaceRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void GetAnalysisSpaceRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool GetAnalysisSpaceRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}


