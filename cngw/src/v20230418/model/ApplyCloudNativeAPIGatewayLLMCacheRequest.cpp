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

#include <tencentcloud/cngw/v20230418/model/ApplyCloudNativeAPIGatewayLLMCacheRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

ApplyCloudNativeAPIGatewayLLMCacheRequest::ApplyCloudNativeAPIGatewayLLMCacheRequest() :
    m_gatewayIdHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_enableHasBeenSet(false),
    m_exactCacheHasBeenSet(false),
    m_semanticCacheHasBeenSet(false),
    m_enableCacheIsolationHasBeenSet(false),
    m_cacheIsolationDimensionHasBeenSet(false),
    m_cacheOnlySuccessHasBeenSet(false),
    m_cacheHeaderIndicatorHasBeenSet(false)
{
}

string ApplyCloudNativeAPIGatewayLLMCacheRequest::ToJsonString() const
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

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enable, allocator);
    }

    if (m_exactCacheHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExactCache";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_exactCache.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_semanticCacheHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SemanticCache";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_semanticCache.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_enableCacheIsolationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableCacheIsolation";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enableCacheIsolation, allocator);
    }

    if (m_cacheIsolationDimensionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheIsolationDimension";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_cacheIsolationDimension.c_str(), allocator).Move(), allocator);
    }

    if (m_cacheOnlySuccessHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheOnlySuccess";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_cacheOnlySuccess, allocator);
    }

    if (m_cacheHeaderIndicatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheHeaderIndicator";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_cacheHeaderIndicator, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ApplyCloudNativeAPIGatewayLLMCacheRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string ApplyCloudNativeAPIGatewayLLMCacheRequest::GetResourceType() const
{
    return m_resourceType;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string ApplyCloudNativeAPIGatewayLLMCacheRequest::GetResourceId() const
{
    return m_resourceId;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::GetEnable() const
{
    return m_enable;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

AIGWExactCacheConfig ApplyCloudNativeAPIGatewayLLMCacheRequest::GetExactCache() const
{
    return m_exactCache;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetExactCache(const AIGWExactCacheConfig& _exactCache)
{
    m_exactCache = _exactCache;
    m_exactCacheHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::ExactCacheHasBeenSet() const
{
    return m_exactCacheHasBeenSet;
}

AIGWSemanticCacheConfig ApplyCloudNativeAPIGatewayLLMCacheRequest::GetSemanticCache() const
{
    return m_semanticCache;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetSemanticCache(const AIGWSemanticCacheConfig& _semanticCache)
{
    m_semanticCache = _semanticCache;
    m_semanticCacheHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::SemanticCacheHasBeenSet() const
{
    return m_semanticCacheHasBeenSet;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::GetEnableCacheIsolation() const
{
    return m_enableCacheIsolation;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetEnableCacheIsolation(const bool& _enableCacheIsolation)
{
    m_enableCacheIsolation = _enableCacheIsolation;
    m_enableCacheIsolationHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::EnableCacheIsolationHasBeenSet() const
{
    return m_enableCacheIsolationHasBeenSet;
}

string ApplyCloudNativeAPIGatewayLLMCacheRequest::GetCacheIsolationDimension() const
{
    return m_cacheIsolationDimension;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetCacheIsolationDimension(const string& _cacheIsolationDimension)
{
    m_cacheIsolationDimension = _cacheIsolationDimension;
    m_cacheIsolationDimensionHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::CacheIsolationDimensionHasBeenSet() const
{
    return m_cacheIsolationDimensionHasBeenSet;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::GetCacheOnlySuccess() const
{
    return m_cacheOnlySuccess;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetCacheOnlySuccess(const bool& _cacheOnlySuccess)
{
    m_cacheOnlySuccess = _cacheOnlySuccess;
    m_cacheOnlySuccessHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::CacheOnlySuccessHasBeenSet() const
{
    return m_cacheOnlySuccessHasBeenSet;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::GetCacheHeaderIndicator() const
{
    return m_cacheHeaderIndicator;
}

void ApplyCloudNativeAPIGatewayLLMCacheRequest::SetCacheHeaderIndicator(const bool& _cacheHeaderIndicator)
{
    m_cacheHeaderIndicator = _cacheHeaderIndicator;
    m_cacheHeaderIndicatorHasBeenSet = true;
}

bool ApplyCloudNativeAPIGatewayLLMCacheRequest::CacheHeaderIndicatorHasBeenSet() const
{
    return m_cacheHeaderIndicatorHasBeenSet;
}


