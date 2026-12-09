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

#include <tencentcloud/cngw/v20230418/model/AddCloudNativeAPIGatewayConsumerGroupAuthRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AddCloudNativeAPIGatewayConsumerGroupAuthRequest::AddCloudNativeAPIGatewayConsumerGroupAuthRequest() :
    m_gatewayIdHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_consumerGroupIdsHasBeenSet(false),
    m_modelScopesHasBeenSet(false)
{
}

string AddCloudNativeAPIGatewayConsumerGroupAuthRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_consumerGroupIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerGroupIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_consumerGroupIds.begin(); itr != m_consumerGroupIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_modelScopesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelScopes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelScopes.begin(); itr != m_modelScopes.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string AddCloudNativeAPIGatewayConsumerGroupAuthRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void AddCloudNativeAPIGatewayConsumerGroupAuthRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool AddCloudNativeAPIGatewayConsumerGroupAuthRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string AddCloudNativeAPIGatewayConsumerGroupAuthRequest::GetResourceType() const
{
    return m_resourceType;
}

void AddCloudNativeAPIGatewayConsumerGroupAuthRequest::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool AddCloudNativeAPIGatewayConsumerGroupAuthRequest::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string AddCloudNativeAPIGatewayConsumerGroupAuthRequest::GetResourceId() const
{
    return m_resourceId;
}

void AddCloudNativeAPIGatewayConsumerGroupAuthRequest::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool AddCloudNativeAPIGatewayConsumerGroupAuthRequest::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

vector<string> AddCloudNativeAPIGatewayConsumerGroupAuthRequest::GetConsumerGroupIds() const
{
    return m_consumerGroupIds;
}

void AddCloudNativeAPIGatewayConsumerGroupAuthRequest::SetConsumerGroupIds(const vector<string>& _consumerGroupIds)
{
    m_consumerGroupIds = _consumerGroupIds;
    m_consumerGroupIdsHasBeenSet = true;
}

bool AddCloudNativeAPIGatewayConsumerGroupAuthRequest::ConsumerGroupIdsHasBeenSet() const
{
    return m_consumerGroupIdsHasBeenSet;
}

vector<AIGWModelScope> AddCloudNativeAPIGatewayConsumerGroupAuthRequest::GetModelScopes() const
{
    return m_modelScopes;
}

void AddCloudNativeAPIGatewayConsumerGroupAuthRequest::SetModelScopes(const vector<AIGWModelScope>& _modelScopes)
{
    m_modelScopes = _modelScopes;
    m_modelScopesHasBeenSet = true;
}

bool AddCloudNativeAPIGatewayConsumerGroupAuthRequest::ModelScopesHasBeenSet() const
{
    return m_modelScopesHasBeenSet;
}


