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

#include <tencentcloud/emr/v20190103/model/ModifyAirflowDagSourceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

ModifyAirflowDagSourceRequest::ModifyAirflowDagSourceRequest() :
    m_instanceIdHasBeenSet(false),
    m_dagSourceHasBeenSet(false),
    m_credentialHasBeenSet(false)
{
}

string ModifyAirflowDagSourceRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_dagSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DagSource";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dagSource.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_credentialHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Credential";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_credential.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyAirflowDagSourceRequest::GetInstanceId() const
{
    return m_instanceId;
}

void ModifyAirflowDagSourceRequest::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool ModifyAirflowDagSourceRequest::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

AirflowDagSourceInput ModifyAirflowDagSourceRequest::GetDagSource() const
{
    return m_dagSource;
}

void ModifyAirflowDagSourceRequest::SetDagSource(const AirflowDagSourceInput& _dagSource)
{
    m_dagSource = _dagSource;
    m_dagSourceHasBeenSet = true;
}

bool ModifyAirflowDagSourceRequest::DagSourceHasBeenSet() const
{
    return m_dagSourceHasBeenSet;
}

AirflowGitCredentialInput ModifyAirflowDagSourceRequest::GetCredential() const
{
    return m_credential;
}

void ModifyAirflowDagSourceRequest::SetCredential(const AirflowGitCredentialInput& _credential)
{
    m_credential = _credential;
    m_credentialHasBeenSet = true;
}

bool ModifyAirflowDagSourceRequest::CredentialHasBeenSet() const
{
    return m_credentialHasBeenSet;
}


