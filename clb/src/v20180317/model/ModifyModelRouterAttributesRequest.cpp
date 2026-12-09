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

#include <tencentcloud/clb/v20180317/model/ModifyModelRouterAttributesRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Clb::V20180317::Model;
using namespace std;

ModifyModelRouterAttributesRequest::ModifyModelRouterAttributesRequest() :
    m_modelRouterIdHasBeenSet(false),
    m_certIdHasBeenSet(false),
    m_modelRouterNameHasBeenSet(false),
    m_rateLimitConfigHasBeenSet(false),
    m_routerSettingHasBeenSet(false),
    m_bandwidthHasBeenSet(false),
    m_capabilityHasBeenSet(false),
    m_embeddingConfigHasBeenSet(false),
    m_videoConfigHasBeenSet(false),
    m_rerankConfigHasBeenSet(false),
    m_decisionsConfigHasBeenSet(false),
    m_imageConfigHasBeenSet(false),
    m_redirectConfigHasBeenSet(false),
    m_schemaHasBeenSet(false),
    m_portHasBeenSet(false),
    m_realtimeConfigHasBeenSet(false),
    m_qoSConfigHasBeenSet(false),
    m_inferenceTimeoutSecondsHasBeenSet(false)
{
}

string ModifyModelRouterAttributesRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_modelRouterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelRouterId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelRouterId.c_str(), allocator).Move(), allocator);
    }

    if (m_certIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CertId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_certId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelRouterNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelRouterName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelRouterName.c_str(), allocator).Move(), allocator);
    }

    if (m_rateLimitConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_rateLimitConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_routerSettingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RouterSetting";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_routerSetting.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_bandwidthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Bandwidth";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_bandwidth, allocator);
    }

    if (m_capabilityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Capability";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_capability.c_str(), allocator).Move(), allocator);
    }

    if (m_embeddingConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmbeddingConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_embeddingConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_videoConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_videoConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_rerankConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RerankConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_rerankConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_decisionsConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DecisionsConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_decisionsConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_imageConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_imageConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_redirectConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RedirectConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_redirectConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_schemaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Schema";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_schema.c_str(), allocator).Move(), allocator);
    }

    if (m_portHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Port";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_port, allocator);
    }

    if (m_realtimeConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RealtimeConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_realtimeConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_qoSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QoSConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_qoSConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_inferenceTimeoutSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferenceTimeoutSeconds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_inferenceTimeoutSeconds, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyModelRouterAttributesRequest::GetModelRouterId() const
{
    return m_modelRouterId;
}

void ModifyModelRouterAttributesRequest::SetModelRouterId(const string& _modelRouterId)
{
    m_modelRouterId = _modelRouterId;
    m_modelRouterIdHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::ModelRouterIdHasBeenSet() const
{
    return m_modelRouterIdHasBeenSet;
}

string ModifyModelRouterAttributesRequest::GetCertId() const
{
    return m_certId;
}

void ModifyModelRouterAttributesRequest::SetCertId(const string& _certId)
{
    m_certId = _certId;
    m_certIdHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::CertIdHasBeenSet() const
{
    return m_certIdHasBeenSet;
}

string ModifyModelRouterAttributesRequest::GetModelRouterName() const
{
    return m_modelRouterName;
}

void ModifyModelRouterAttributesRequest::SetModelRouterName(const string& _modelRouterName)
{
    m_modelRouterName = _modelRouterName;
    m_modelRouterNameHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::ModelRouterNameHasBeenSet() const
{
    return m_modelRouterNameHasBeenSet;
}

RateLimitConfigForModelRouter ModifyModelRouterAttributesRequest::GetRateLimitConfig() const
{
    return m_rateLimitConfig;
}

void ModifyModelRouterAttributesRequest::SetRateLimitConfig(const RateLimitConfigForModelRouter& _rateLimitConfig)
{
    m_rateLimitConfig = _rateLimitConfig;
    m_rateLimitConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::RateLimitConfigHasBeenSet() const
{
    return m_rateLimitConfigHasBeenSet;
}

RouterSettingWithFallBack ModifyModelRouterAttributesRequest::GetRouterSetting() const
{
    return m_routerSetting;
}

void ModifyModelRouterAttributesRequest::SetRouterSetting(const RouterSettingWithFallBack& _routerSetting)
{
    m_routerSetting = _routerSetting;
    m_routerSettingHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::RouterSettingHasBeenSet() const
{
    return m_routerSettingHasBeenSet;
}

uint64_t ModifyModelRouterAttributesRequest::GetBandwidth() const
{
    return m_bandwidth;
}

void ModifyModelRouterAttributesRequest::SetBandwidth(const uint64_t& _bandwidth)
{
    m_bandwidth = _bandwidth;
    m_bandwidthHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::BandwidthHasBeenSet() const
{
    return m_bandwidthHasBeenSet;
}

string ModifyModelRouterAttributesRequest::GetCapability() const
{
    return m_capability;
}

void ModifyModelRouterAttributesRequest::SetCapability(const string& _capability)
{
    m_capability = _capability;
    m_capabilityHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::CapabilityHasBeenSet() const
{
    return m_capabilityHasBeenSet;
}

EmbeddingConfig ModifyModelRouterAttributesRequest::GetEmbeddingConfig() const
{
    return m_embeddingConfig;
}

void ModifyModelRouterAttributesRequest::SetEmbeddingConfig(const EmbeddingConfig& _embeddingConfig)
{
    m_embeddingConfig = _embeddingConfig;
    m_embeddingConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::EmbeddingConfigHasBeenSet() const
{
    return m_embeddingConfigHasBeenSet;
}

VideoConfig ModifyModelRouterAttributesRequest::GetVideoConfig() const
{
    return m_videoConfig;
}

void ModifyModelRouterAttributesRequest::SetVideoConfig(const VideoConfig& _videoConfig)
{
    m_videoConfig = _videoConfig;
    m_videoConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::VideoConfigHasBeenSet() const
{
    return m_videoConfigHasBeenSet;
}

RerankConfig ModifyModelRouterAttributesRequest::GetRerankConfig() const
{
    return m_rerankConfig;
}

void ModifyModelRouterAttributesRequest::SetRerankConfig(const RerankConfig& _rerankConfig)
{
    m_rerankConfig = _rerankConfig;
    m_rerankConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::RerankConfigHasBeenSet() const
{
    return m_rerankConfigHasBeenSet;
}

DecisionsConfig ModifyModelRouterAttributesRequest::GetDecisionsConfig() const
{
    return m_decisionsConfig;
}

void ModifyModelRouterAttributesRequest::SetDecisionsConfig(const DecisionsConfig& _decisionsConfig)
{
    m_decisionsConfig = _decisionsConfig;
    m_decisionsConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::DecisionsConfigHasBeenSet() const
{
    return m_decisionsConfigHasBeenSet;
}

ImageConfig ModifyModelRouterAttributesRequest::GetImageConfig() const
{
    return m_imageConfig;
}

void ModifyModelRouterAttributesRequest::SetImageConfig(const ImageConfig& _imageConfig)
{
    m_imageConfig = _imageConfig;
    m_imageConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::ImageConfigHasBeenSet() const
{
    return m_imageConfigHasBeenSet;
}

RedirectConfig ModifyModelRouterAttributesRequest::GetRedirectConfig() const
{
    return m_redirectConfig;
}

void ModifyModelRouterAttributesRequest::SetRedirectConfig(const RedirectConfig& _redirectConfig)
{
    m_redirectConfig = _redirectConfig;
    m_redirectConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::RedirectConfigHasBeenSet() const
{
    return m_redirectConfigHasBeenSet;
}

string ModifyModelRouterAttributesRequest::GetSchema() const
{
    return m_schema;
}

void ModifyModelRouterAttributesRequest::SetSchema(const string& _schema)
{
    m_schema = _schema;
    m_schemaHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::SchemaHasBeenSet() const
{
    return m_schemaHasBeenSet;
}

uint64_t ModifyModelRouterAttributesRequest::GetPort() const
{
    return m_port;
}

void ModifyModelRouterAttributesRequest::SetPort(const uint64_t& _port)
{
    m_port = _port;
    m_portHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::PortHasBeenSet() const
{
    return m_portHasBeenSet;
}

RealtimeConfig ModifyModelRouterAttributesRequest::GetRealtimeConfig() const
{
    return m_realtimeConfig;
}

void ModifyModelRouterAttributesRequest::SetRealtimeConfig(const RealtimeConfig& _realtimeConfig)
{
    m_realtimeConfig = _realtimeConfig;
    m_realtimeConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::RealtimeConfigHasBeenSet() const
{
    return m_realtimeConfigHasBeenSet;
}

QoSConfig ModifyModelRouterAttributesRequest::GetQoSConfig() const
{
    return m_qoSConfig;
}

void ModifyModelRouterAttributesRequest::SetQoSConfig(const QoSConfig& _qoSConfig)
{
    m_qoSConfig = _qoSConfig;
    m_qoSConfigHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::QoSConfigHasBeenSet() const
{
    return m_qoSConfigHasBeenSet;
}

int64_t ModifyModelRouterAttributesRequest::GetInferenceTimeoutSeconds() const
{
    return m_inferenceTimeoutSeconds;
}

void ModifyModelRouterAttributesRequest::SetInferenceTimeoutSeconds(const int64_t& _inferenceTimeoutSeconds)
{
    m_inferenceTimeoutSeconds = _inferenceTimeoutSeconds;
    m_inferenceTimeoutSecondsHasBeenSet = true;
}

bool ModifyModelRouterAttributesRequest::InferenceTimeoutSecondsHasBeenSet() const
{
    return m_inferenceTimeoutSecondsHasBeenSet;
}


