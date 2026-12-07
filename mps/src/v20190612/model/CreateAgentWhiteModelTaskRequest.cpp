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

#include <tencentcloud/mps/v20190612/model/CreateAgentWhiteModelTaskRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Mps::V20190612::Model;
using namespace std;

CreateAgentWhiteModelTaskRequest::CreateAgentWhiteModelTaskRequest() :
    m_modelHasBeenSet(false),
    m_contentHasBeenSet(false),
    m_previousTaskIdHasBeenSet(false),
    m_aspectRatioHasBeenSet(false)
{
}

string CreateAgentWhiteModelTaskRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_model.c_str(), allocator).Move(), allocator);
    }

    if (m_contentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Content";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_content.begin(); itr != m_content.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_previousTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreviousTaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_previousTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_aspectRatioHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AspectRatio";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_aspectRatio.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateAgentWhiteModelTaskRequest::GetModel() const
{
    return m_model;
}

void CreateAgentWhiteModelTaskRequest::SetModel(const string& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool CreateAgentWhiteModelTaskRequest::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<WhiteModelContent> CreateAgentWhiteModelTaskRequest::GetContent() const
{
    return m_content;
}

void CreateAgentWhiteModelTaskRequest::SetContent(const vector<WhiteModelContent>& _content)
{
    m_content = _content;
    m_contentHasBeenSet = true;
}

bool CreateAgentWhiteModelTaskRequest::ContentHasBeenSet() const
{
    return m_contentHasBeenSet;
}

string CreateAgentWhiteModelTaskRequest::GetPreviousTaskId() const
{
    return m_previousTaskId;
}

void CreateAgentWhiteModelTaskRequest::SetPreviousTaskId(const string& _previousTaskId)
{
    m_previousTaskId = _previousTaskId;
    m_previousTaskIdHasBeenSet = true;
}

bool CreateAgentWhiteModelTaskRequest::PreviousTaskIdHasBeenSet() const
{
    return m_previousTaskIdHasBeenSet;
}

string CreateAgentWhiteModelTaskRequest::GetAspectRatio() const
{
    return m_aspectRatio;
}

void CreateAgentWhiteModelTaskRequest::SetAspectRatio(const string& _aspectRatio)
{
    m_aspectRatio = _aspectRatio;
    m_aspectRatioHasBeenSet = true;
}

bool CreateAgentWhiteModelTaskRequest::AspectRatioHasBeenSet() const
{
    return m_aspectRatioHasBeenSet;
}


