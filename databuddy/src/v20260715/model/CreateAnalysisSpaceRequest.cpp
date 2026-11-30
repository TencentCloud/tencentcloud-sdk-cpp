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

#include <tencentcloud/databuddy/v20260715/model/CreateAnalysisSpaceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateAnalysisSpaceRequest::CreateAnalysisSpaceRequest() :
    m_workspaceIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_exampleQuestionsHasBeenSet(false),
    m_spaceTypeHasBeenSet(false),
    m_computeResourceIdHasBeenSet(false),
    m_clusterTypeHasBeenSet(false),
    m_homepageImageHasBeenSet(false),
    m_welcomeMessageHasBeenSet(false),
    m_avatarHasBeenSet(false),
    m_asyncPrepareHasBeenSet(false),
    m_reportStyleHasBeenSet(false)
{
}

string CreateAnalysisSpaceRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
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

    if (m_resourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Resources";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_resources.begin(); itr != m_resources.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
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

    if (m_spaceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpaceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_spaceType, allocator);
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

    if (m_avatarHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Avatar";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_avatar.c_str(), allocator).Move(), allocator);
    }

    if (m_asyncPrepareHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AsyncPrepare";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_asyncPrepare, allocator);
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


string CreateAnalysisSpaceRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void CreateAnalysisSpaceRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetName() const
{
    return m_name;
}

void CreateAnalysisSpaceRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetDescription() const
{
    return m_description;
}

void CreateAnalysisSpaceRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<AnalysisSpaceResourceItem> CreateAnalysisSpaceRequest::GetResources() const
{
    return m_resources;
}

void CreateAnalysisSpaceRequest::SetResources(const vector<AnalysisSpaceResourceItem>& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

vector<string> CreateAnalysisSpaceRequest::GetExampleQuestions() const
{
    return m_exampleQuestions;
}

void CreateAnalysisSpaceRequest::SetExampleQuestions(const vector<string>& _exampleQuestions)
{
    m_exampleQuestions = _exampleQuestions;
    m_exampleQuestionsHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::ExampleQuestionsHasBeenSet() const
{
    return m_exampleQuestionsHasBeenSet;
}

int64_t CreateAnalysisSpaceRequest::GetSpaceType() const
{
    return m_spaceType;
}

void CreateAnalysisSpaceRequest::SetSpaceType(const int64_t& _spaceType)
{
    m_spaceType = _spaceType;
    m_spaceTypeHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::SpaceTypeHasBeenSet() const
{
    return m_spaceTypeHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetComputeResourceId() const
{
    return m_computeResourceId;
}

void CreateAnalysisSpaceRequest::SetComputeResourceId(const string& _computeResourceId)
{
    m_computeResourceId = _computeResourceId;
    m_computeResourceIdHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::ComputeResourceIdHasBeenSet() const
{
    return m_computeResourceIdHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetClusterType() const
{
    return m_clusterType;
}

void CreateAnalysisSpaceRequest::SetClusterType(const string& _clusterType)
{
    m_clusterType = _clusterType;
    m_clusterTypeHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::ClusterTypeHasBeenSet() const
{
    return m_clusterTypeHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetHomepageImage() const
{
    return m_homepageImage;
}

void CreateAnalysisSpaceRequest::SetHomepageImage(const string& _homepageImage)
{
    m_homepageImage = _homepageImage;
    m_homepageImageHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::HomepageImageHasBeenSet() const
{
    return m_homepageImageHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetWelcomeMessage() const
{
    return m_welcomeMessage;
}

void CreateAnalysisSpaceRequest::SetWelcomeMessage(const string& _welcomeMessage)
{
    m_welcomeMessage = _welcomeMessage;
    m_welcomeMessageHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::WelcomeMessageHasBeenSet() const
{
    return m_welcomeMessageHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetAvatar() const
{
    return m_avatar;
}

void CreateAnalysisSpaceRequest::SetAvatar(const string& _avatar)
{
    m_avatar = _avatar;
    m_avatarHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::AvatarHasBeenSet() const
{
    return m_avatarHasBeenSet;
}

bool CreateAnalysisSpaceRequest::GetAsyncPrepare() const
{
    return m_asyncPrepare;
}

void CreateAnalysisSpaceRequest::SetAsyncPrepare(const bool& _asyncPrepare)
{
    m_asyncPrepare = _asyncPrepare;
    m_asyncPrepareHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::AsyncPrepareHasBeenSet() const
{
    return m_asyncPrepareHasBeenSet;
}

string CreateAnalysisSpaceRequest::GetReportStyle() const
{
    return m_reportStyle;
}

void CreateAnalysisSpaceRequest::SetReportStyle(const string& _reportStyle)
{
    m_reportStyle = _reportStyle;
    m_reportStyleHasBeenSet = true;
}

bool CreateAnalysisSpaceRequest::ReportStyleHasBeenSet() const
{
    return m_reportStyleHasBeenSet;
}


