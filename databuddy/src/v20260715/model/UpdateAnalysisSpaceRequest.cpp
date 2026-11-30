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

#include <tencentcloud/databuddy/v20260715/model/UpdateAnalysisSpaceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

UpdateAnalysisSpaceRequest::UpdateAnalysisSpaceRequest() :
    m_analysisSpaceIdHasBeenSet(false),
    m_workspaceIdHasBeenSet(false),
    m_exampleQuestionsHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_computeResourceIdHasBeenSet(false),
    m_clusterTypeHasBeenSet(false),
    m_homepageImageHasBeenSet(false),
    m_welcomeMessageHasBeenSet(false),
    m_showSqlHasBeenSet(false),
    m_avatarHasBeenSet(false),
    m_reportStyleHasBeenSet(false)
{
}

string UpdateAnalysisSpaceRequest::ToJsonString() const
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

    if (m_exampleQuestionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExampleQuestions";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_exampleQuestions.begin(); itr != m_exampleQuestions.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_computeResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputeResourceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_computeResourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clusterType.c_str(), allocator).Move(), allocator);
    }

    if (m_homepageImageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HomepageImage";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_homepageImage.c_str(), allocator).Move(), allocator);
    }

    if (m_welcomeMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WelcomeMessage";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_welcomeMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_showSqlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShowSql";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_showSql, allocator);
    }

    if (m_avatarHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Avatar";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_avatar.c_str(), allocator).Move(), allocator);
    }

    if (m_reportStyleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReportStyle";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_reportStyle.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string UpdateAnalysisSpaceRequest::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void UpdateAnalysisSpaceRequest::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void UpdateAnalysisSpaceRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

vector<string> UpdateAnalysisSpaceRequest::GetExampleQuestions() const
{
    return m_exampleQuestions;
}

void UpdateAnalysisSpaceRequest::SetExampleQuestions(const vector<string>& _exampleQuestions)
{
    m_exampleQuestions = _exampleQuestions;
    m_exampleQuestionsHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::ExampleQuestionsHasBeenSet() const
{
    return m_exampleQuestionsHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetName() const
{
    return m_name;
}

void UpdateAnalysisSpaceRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetDescription() const
{
    return m_description;
}

void UpdateAnalysisSpaceRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetComputeResourceId() const
{
    return m_computeResourceId;
}

void UpdateAnalysisSpaceRequest::SetComputeResourceId(const string& _computeResourceId)
{
    m_computeResourceId = _computeResourceId;
    m_computeResourceIdHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::ComputeResourceIdHasBeenSet() const
{
    return m_computeResourceIdHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetClusterType() const
{
    return m_clusterType;
}

void UpdateAnalysisSpaceRequest::SetClusterType(const string& _clusterType)
{
    m_clusterType = _clusterType;
    m_clusterTypeHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::ClusterTypeHasBeenSet() const
{
    return m_clusterTypeHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetHomepageImage() const
{
    return m_homepageImage;
}

void UpdateAnalysisSpaceRequest::SetHomepageImage(const string& _homepageImage)
{
    m_homepageImage = _homepageImage;
    m_homepageImageHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::HomepageImageHasBeenSet() const
{
    return m_homepageImageHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetWelcomeMessage() const
{
    return m_welcomeMessage;
}

void UpdateAnalysisSpaceRequest::SetWelcomeMessage(const string& _welcomeMessage)
{
    m_welcomeMessage = _welcomeMessage;
    m_welcomeMessageHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::WelcomeMessageHasBeenSet() const
{
    return m_welcomeMessageHasBeenSet;
}

int64_t UpdateAnalysisSpaceRequest::GetShowSql() const
{
    return m_showSql;
}

void UpdateAnalysisSpaceRequest::SetShowSql(const int64_t& _showSql)
{
    m_showSql = _showSql;
    m_showSqlHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::ShowSqlHasBeenSet() const
{
    return m_showSqlHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetAvatar() const
{
    return m_avatar;
}

void UpdateAnalysisSpaceRequest::SetAvatar(const string& _avatar)
{
    m_avatar = _avatar;
    m_avatarHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::AvatarHasBeenSet() const
{
    return m_avatarHasBeenSet;
}

string UpdateAnalysisSpaceRequest::GetReportStyle() const
{
    return m_reportStyle;
}

void UpdateAnalysisSpaceRequest::SetReportStyle(const string& _reportStyle)
{
    m_reportStyle = _reportStyle;
    m_reportStyleHasBeenSet = true;
}

bool UpdateAnalysisSpaceRequest::ReportStyleHasBeenSet() const
{
    return m_reportStyleHasBeenSet;
}


