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

#include <tencentcloud/trabbit/v20230418/model/RabbitMQServerlessAccessInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Trabbit::V20230418::Model;
using namespace std;

RabbitMQServerlessAccessInfo::RabbitMQServerlessAccessInfo() :
    m_publicAccessEndpointHasBeenSet(false),
    m_publicDataStreamStatusHasBeenSet(false),
    m_publicClbIdHasBeenSet(false),
    m_tlsPublicClbIdHasBeenSet(false),
    m_tlsPublicAccessEndpointHasBeenSet(false),
    m_tlsPublicDataStreamStatusHasBeenSet(false)
{
}

CoreInternalOutcome RabbitMQServerlessAccessInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PublicAccessEndpoint") && !value["PublicAccessEndpoint"].IsNull())
    {
        if (!value["PublicAccessEndpoint"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RabbitMQServerlessAccessInfo.PublicAccessEndpoint` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publicAccessEndpoint = string(value["PublicAccessEndpoint"].GetString());
        m_publicAccessEndpointHasBeenSet = true;
    }

    if (value.HasMember("PublicDataStreamStatus") && !value["PublicDataStreamStatus"].IsNull())
    {
        if (!value["PublicDataStreamStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RabbitMQServerlessAccessInfo.PublicDataStreamStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publicDataStreamStatus = string(value["PublicDataStreamStatus"].GetString());
        m_publicDataStreamStatusHasBeenSet = true;
    }

    if (value.HasMember("PublicClbId") && !value["PublicClbId"].IsNull())
    {
        if (!value["PublicClbId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RabbitMQServerlessAccessInfo.PublicClbId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publicClbId = string(value["PublicClbId"].GetString());
        m_publicClbIdHasBeenSet = true;
    }

    if (value.HasMember("TlsPublicClbId") && !value["TlsPublicClbId"].IsNull())
    {
        if (!value["TlsPublicClbId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RabbitMQServerlessAccessInfo.TlsPublicClbId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tlsPublicClbId = string(value["TlsPublicClbId"].GetString());
        m_tlsPublicClbIdHasBeenSet = true;
    }

    if (value.HasMember("TlsPublicAccessEndpoint") && !value["TlsPublicAccessEndpoint"].IsNull())
    {
        if (!value["TlsPublicAccessEndpoint"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RabbitMQServerlessAccessInfo.TlsPublicAccessEndpoint` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tlsPublicAccessEndpoint = string(value["TlsPublicAccessEndpoint"].GetString());
        m_tlsPublicAccessEndpointHasBeenSet = true;
    }

    if (value.HasMember("TlsPublicDataStreamStatus") && !value["TlsPublicDataStreamStatus"].IsNull())
    {
        if (!value["TlsPublicDataStreamStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RabbitMQServerlessAccessInfo.TlsPublicDataStreamStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tlsPublicDataStreamStatus = string(value["TlsPublicDataStreamStatus"].GetString());
        m_tlsPublicDataStreamStatusHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RabbitMQServerlessAccessInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_publicAccessEndpointHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicAccessEndpoint";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publicAccessEndpoint.c_str(), allocator).Move(), allocator);
    }

    if (m_publicDataStreamStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicDataStreamStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publicDataStreamStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_publicClbIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicClbId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publicClbId.c_str(), allocator).Move(), allocator);
    }

    if (m_tlsPublicClbIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TlsPublicClbId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tlsPublicClbId.c_str(), allocator).Move(), allocator);
    }

    if (m_tlsPublicAccessEndpointHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TlsPublicAccessEndpoint";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tlsPublicAccessEndpoint.c_str(), allocator).Move(), allocator);
    }

    if (m_tlsPublicDataStreamStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TlsPublicDataStreamStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tlsPublicDataStreamStatus.c_str(), allocator).Move(), allocator);
    }

}


string RabbitMQServerlessAccessInfo::GetPublicAccessEndpoint() const
{
    return m_publicAccessEndpoint;
}

void RabbitMQServerlessAccessInfo::SetPublicAccessEndpoint(const string& _publicAccessEndpoint)
{
    m_publicAccessEndpoint = _publicAccessEndpoint;
    m_publicAccessEndpointHasBeenSet = true;
}

bool RabbitMQServerlessAccessInfo::PublicAccessEndpointHasBeenSet() const
{
    return m_publicAccessEndpointHasBeenSet;
}

string RabbitMQServerlessAccessInfo::GetPublicDataStreamStatus() const
{
    return m_publicDataStreamStatus;
}

void RabbitMQServerlessAccessInfo::SetPublicDataStreamStatus(const string& _publicDataStreamStatus)
{
    m_publicDataStreamStatus = _publicDataStreamStatus;
    m_publicDataStreamStatusHasBeenSet = true;
}

bool RabbitMQServerlessAccessInfo::PublicDataStreamStatusHasBeenSet() const
{
    return m_publicDataStreamStatusHasBeenSet;
}

string RabbitMQServerlessAccessInfo::GetPublicClbId() const
{
    return m_publicClbId;
}

void RabbitMQServerlessAccessInfo::SetPublicClbId(const string& _publicClbId)
{
    m_publicClbId = _publicClbId;
    m_publicClbIdHasBeenSet = true;
}

bool RabbitMQServerlessAccessInfo::PublicClbIdHasBeenSet() const
{
    return m_publicClbIdHasBeenSet;
}

string RabbitMQServerlessAccessInfo::GetTlsPublicClbId() const
{
    return m_tlsPublicClbId;
}

void RabbitMQServerlessAccessInfo::SetTlsPublicClbId(const string& _tlsPublicClbId)
{
    m_tlsPublicClbId = _tlsPublicClbId;
    m_tlsPublicClbIdHasBeenSet = true;
}

bool RabbitMQServerlessAccessInfo::TlsPublicClbIdHasBeenSet() const
{
    return m_tlsPublicClbIdHasBeenSet;
}

string RabbitMQServerlessAccessInfo::GetTlsPublicAccessEndpoint() const
{
    return m_tlsPublicAccessEndpoint;
}

void RabbitMQServerlessAccessInfo::SetTlsPublicAccessEndpoint(const string& _tlsPublicAccessEndpoint)
{
    m_tlsPublicAccessEndpoint = _tlsPublicAccessEndpoint;
    m_tlsPublicAccessEndpointHasBeenSet = true;
}

bool RabbitMQServerlessAccessInfo::TlsPublicAccessEndpointHasBeenSet() const
{
    return m_tlsPublicAccessEndpointHasBeenSet;
}

string RabbitMQServerlessAccessInfo::GetTlsPublicDataStreamStatus() const
{
    return m_tlsPublicDataStreamStatus;
}

void RabbitMQServerlessAccessInfo::SetTlsPublicDataStreamStatus(const string& _tlsPublicDataStreamStatus)
{
    m_tlsPublicDataStreamStatus = _tlsPublicDataStreamStatus;
    m_tlsPublicDataStreamStatusHasBeenSet = true;
}

bool RabbitMQServerlessAccessInfo::TlsPublicDataStreamStatusHasBeenSet() const
{
    return m_tlsPublicDataStreamStatusHasBeenSet;
}

