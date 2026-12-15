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

#include <tencentcloud/es/v20180416/model/UpdateServerlessDiRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Es::V20180416::Model;
using namespace std;

UpdateServerlessDiRequest::UpdateServerlessDiRequest() :
    m_diIdHasBeenSet(false),
    m_diSourceCvmHasBeenSet(false),
    m_diSourceTkeHasBeenSet(false),
    m_diSinkServerlessHasBeenSet(false),
    m_serverlessIdHasBeenSet(false)
{
}

string UpdateServerlessDiRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_diIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_diId.c_str(), allocator).Move(), allocator);
    }

    if (m_diSourceCvmHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiSourceCvm";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_diSourceCvm.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_diSourceTkeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiSourceTke";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_diSourceTke.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_diSinkServerlessHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiSinkServerless";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_diSinkServerless.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_serverlessIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServerlessId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_serverlessId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string UpdateServerlessDiRequest::GetDiId() const
{
    return m_diId;
}

void UpdateServerlessDiRequest::SetDiId(const string& _diId)
{
    m_diId = _diId;
    m_diIdHasBeenSet = true;
}

bool UpdateServerlessDiRequest::DiIdHasBeenSet() const
{
    return m_diIdHasBeenSet;
}

DiSourceCvm UpdateServerlessDiRequest::GetDiSourceCvm() const
{
    return m_diSourceCvm;
}

void UpdateServerlessDiRequest::SetDiSourceCvm(const DiSourceCvm& _diSourceCvm)
{
    m_diSourceCvm = _diSourceCvm;
    m_diSourceCvmHasBeenSet = true;
}

bool UpdateServerlessDiRequest::DiSourceCvmHasBeenSet() const
{
    return m_diSourceCvmHasBeenSet;
}

DiSourceTke UpdateServerlessDiRequest::GetDiSourceTke() const
{
    return m_diSourceTke;
}

void UpdateServerlessDiRequest::SetDiSourceTke(const DiSourceTke& _diSourceTke)
{
    m_diSourceTke = _diSourceTke;
    m_diSourceTkeHasBeenSet = true;
}

bool UpdateServerlessDiRequest::DiSourceTkeHasBeenSet() const
{
    return m_diSourceTkeHasBeenSet;
}

DiSinkServerless UpdateServerlessDiRequest::GetDiSinkServerless() const
{
    return m_diSinkServerless;
}

void UpdateServerlessDiRequest::SetDiSinkServerless(const DiSinkServerless& _diSinkServerless)
{
    m_diSinkServerless = _diSinkServerless;
    m_diSinkServerlessHasBeenSet = true;
}

bool UpdateServerlessDiRequest::DiSinkServerlessHasBeenSet() const
{
    return m_diSinkServerlessHasBeenSet;
}

string UpdateServerlessDiRequest::GetServerlessId() const
{
    return m_serverlessId;
}

void UpdateServerlessDiRequest::SetServerlessId(const string& _serverlessId)
{
    m_serverlessId = _serverlessId;
    m_serverlessIdHasBeenSet = true;
}

bool UpdateServerlessDiRequest::ServerlessIdHasBeenSet() const
{
    return m_serverlessIdHasBeenSet;
}


