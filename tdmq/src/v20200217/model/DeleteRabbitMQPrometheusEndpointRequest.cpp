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

#include <tencentcloud/tdmq/v20200217/model/DeleteRabbitMQPrometheusEndpointRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tdmq::V20200217::Model;
using namespace std;

DeleteRabbitMQPrometheusEndpointRequest::DeleteRabbitMQPrometheusEndpointRequest() :
    m_instanceIdHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_vpcEndpointHasBeenSet(false)
{
}

string DeleteRabbitMQPrometheusEndpointRequest::ToJsonString() const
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

    if (m_vpcIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_vpcId.c_str(), allocator).Move(), allocator);
    }

    if (m_subnetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubnetId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_subnetId.c_str(), allocator).Move(), allocator);
    }

    if (m_vpcEndpointHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcEndpoint";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_vpcEndpoint.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DeleteRabbitMQPrometheusEndpointRequest::GetInstanceId() const
{
    return m_instanceId;
}

void DeleteRabbitMQPrometheusEndpointRequest::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool DeleteRabbitMQPrometheusEndpointRequest::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string DeleteRabbitMQPrometheusEndpointRequest::GetVpcId() const
{
    return m_vpcId;
}

void DeleteRabbitMQPrometheusEndpointRequest::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool DeleteRabbitMQPrometheusEndpointRequest::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string DeleteRabbitMQPrometheusEndpointRequest::GetSubnetId() const
{
    return m_subnetId;
}

void DeleteRabbitMQPrometheusEndpointRequest::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool DeleteRabbitMQPrometheusEndpointRequest::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

string DeleteRabbitMQPrometheusEndpointRequest::GetVpcEndpoint() const
{
    return m_vpcEndpoint;
}

void DeleteRabbitMQPrometheusEndpointRequest::SetVpcEndpoint(const string& _vpcEndpoint)
{
    m_vpcEndpoint = _vpcEndpoint;
    m_vpcEndpointHasBeenSet = true;
}

bool DeleteRabbitMQPrometheusEndpointRequest::VpcEndpointHasBeenSet() const
{
    return m_vpcEndpointHasBeenSet;
}


