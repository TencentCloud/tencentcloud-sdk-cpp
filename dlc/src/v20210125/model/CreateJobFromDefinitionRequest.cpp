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

#include <tencentcloud/dlc/v20210125/model/CreateJobFromDefinitionRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Dlc::V20210125::Model;
using namespace std;

CreateJobFromDefinitionRequest::CreateJobFromDefinitionRequest() :
    m_jobDefinitionIdHasBeenSet(false),
    m_jobSourceHasBeenSet(false),
    m_sourceExtraHasBeenSet(false)
{
}

string CreateJobFromDefinitionRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_jobDefinitionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobDefinitionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_jobDefinitionId.c_str(), allocator).Move(), allocator);
    }

    if (m_jobSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobSource";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_jobSource.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceExtraHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceExtra";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sourceExtra.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateJobFromDefinitionRequest::GetJobDefinitionId() const
{
    return m_jobDefinitionId;
}

void CreateJobFromDefinitionRequest::SetJobDefinitionId(const string& _jobDefinitionId)
{
    m_jobDefinitionId = _jobDefinitionId;
    m_jobDefinitionIdHasBeenSet = true;
}

bool CreateJobFromDefinitionRequest::JobDefinitionIdHasBeenSet() const
{
    return m_jobDefinitionIdHasBeenSet;
}

string CreateJobFromDefinitionRequest::GetJobSource() const
{
    return m_jobSource;
}

void CreateJobFromDefinitionRequest::SetJobSource(const string& _jobSource)
{
    m_jobSource = _jobSource;
    m_jobSourceHasBeenSet = true;
}

bool CreateJobFromDefinitionRequest::JobSourceHasBeenSet() const
{
    return m_jobSourceHasBeenSet;
}

string CreateJobFromDefinitionRequest::GetSourceExtra() const
{
    return m_sourceExtra;
}

void CreateJobFromDefinitionRequest::SetSourceExtra(const string& _sourceExtra)
{
    m_sourceExtra = _sourceExtra;
    m_sourceExtraHasBeenSet = true;
}

bool CreateJobFromDefinitionRequest::SourceExtraHasBeenSet() const
{
    return m_sourceExtraHasBeenSet;
}


