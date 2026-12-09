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

#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelService.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CloudNativeAPIGatewayLLMModelService::CloudNativeAPIGatewayLLMModelService() :
    m_idHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_serviceTypeHasBeenSet(false),
    m_modelProviderHasBeenSet(false),
    m_modelProtocolHasBeenSet(false),
    m_upstreamURLHasBeenSet(false),
    m_modelSelectorHasBeenSet(false),
    m_defaultModelHasBeenSet(false),
    m_enableModelFallbackHasBeenSet(false),
    m_modelFallbackRuleHasBeenSet(false),
    m_enableModelParamCheckHasBeenSet(false),
    m_modelParamCheckRuleHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_connectTimeoutHasBeenSet(false),
    m_writeTimeoutHasBeenSet(false),
    m_readTimeoutHasBeenSet(false),
    m_retriesHasBeenSet(false),
    m_upstreamUrlModeHasBeenSet(false),
    m_sNIHasBeenSet(false),
    m_quotaLimitHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_secretKeyIdsHasBeenSet(false),
    m_modelRewriteRulesHasBeenSet(false),
    m_sourceIdHasBeenSet(false),
    m_namespaceHasBeenSet(false),
    m_serviceNameHasBeenSet(false),
    m_protocolHasBeenSet(false),
    m_extParamsHasBeenSet(false),
    m_customProviderNameHasBeenSet(false),
    m_keyRotationEnabledHasBeenSet(false),
    m_keyRotationPeriodDaysHasBeenSet(false),
    m_externalInstanceIdHasBeenSet(false),
    m_loadBalanceConfigHasBeenSet(false),
    m_canPublishHasBeenSet(false),
    m_publishStatusHasBeenSet(false),
    m_syncStatusHasBeenSet(false),
    m_sourceTypeHasBeenSet(false),
    m_syncedVersionHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_enableHealthCheckHasBeenSet(false),
    m_healthCheckHasBeenSet(false),
    m_lengthLimitConfigHasBeenSet(false),
    m_smartBalanceHasBeenSet(false),
    m_customProviderIdHasBeenSet(false)
{
}

CoreInternalOutcome CloudNativeAPIGatewayLLMModelService::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("ServiceType") && !value["ServiceType"].IsNull())
    {
        if (!value["ServiceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ServiceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceType = string(value["ServiceType"].GetString());
        m_serviceTypeHasBeenSet = true;
    }

    if (value.HasMember("ModelProvider") && !value["ModelProvider"].IsNull())
    {
        if (!value["ModelProvider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModelProvider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelProvider = string(value["ModelProvider"].GetString());
        m_modelProviderHasBeenSet = true;
    }

    if (value.HasMember("ModelProtocol") && !value["ModelProtocol"].IsNull())
    {
        if (!value["ModelProtocol"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModelProtocol` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelProtocol = string(value["ModelProtocol"].GetString());
        m_modelProtocolHasBeenSet = true;
    }

    if (value.HasMember("UpstreamURL") && !value["UpstreamURL"].IsNull())
    {
        if (!value["UpstreamURL"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.UpstreamURL` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_upstreamURL = string(value["UpstreamURL"].GetString());
        m_upstreamURLHasBeenSet = true;
    }

    if (value.HasMember("ModelSelector") && !value["ModelSelector"].IsNull())
    {
        if (!value["ModelSelector"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModelSelector` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelSelector = string(value["ModelSelector"].GetString());
        m_modelSelectorHasBeenSet = true;
    }

    if (value.HasMember("DefaultModel") && !value["DefaultModel"].IsNull())
    {
        if (!value["DefaultModel"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.DefaultModel` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultModel = string(value["DefaultModel"].GetString());
        m_defaultModelHasBeenSet = true;
    }

    if (value.HasMember("EnableModelFallback") && !value["EnableModelFallback"].IsNull())
    {
        if (!value["EnableModelFallback"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.EnableModelFallback` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableModelFallback = value["EnableModelFallback"].GetBool();
        m_enableModelFallbackHasBeenSet = true;
    }

    if (value.HasMember("ModelFallbackRule") && !value["ModelFallbackRule"].IsNull())
    {
        if (!value["ModelFallbackRule"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModelFallbackRule` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelFallbackRule.Deserialize(value["ModelFallbackRule"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelFallbackRuleHasBeenSet = true;
    }

    if (value.HasMember("EnableModelParamCheck") && !value["EnableModelParamCheck"].IsNull())
    {
        if (!value["EnableModelParamCheck"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.EnableModelParamCheck` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableModelParamCheck = value["EnableModelParamCheck"].GetBool();
        m_enableModelParamCheckHasBeenSet = true;
    }

    if (value.HasMember("ModelParamCheckRule") && !value["ModelParamCheckRule"].IsNull())
    {
        if (!value["ModelParamCheckRule"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModelParamCheckRule` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelParamCheckRule.Deserialize(value["ModelParamCheckRule"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelParamCheckRuleHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("ConnectTimeout") && !value["ConnectTimeout"].IsNull())
    {
        if (!value["ConnectTimeout"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ConnectTimeout` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_connectTimeout = value["ConnectTimeout"].GetInt64();
        m_connectTimeoutHasBeenSet = true;
    }

    if (value.HasMember("WriteTimeout") && !value["WriteTimeout"].IsNull())
    {
        if (!value["WriteTimeout"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.WriteTimeout` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_writeTimeout = value["WriteTimeout"].GetInt64();
        m_writeTimeoutHasBeenSet = true;
    }

    if (value.HasMember("ReadTimeout") && !value["ReadTimeout"].IsNull())
    {
        if (!value["ReadTimeout"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ReadTimeout` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_readTimeout = value["ReadTimeout"].GetInt64();
        m_readTimeoutHasBeenSet = true;
    }

    if (value.HasMember("Retries") && !value["Retries"].IsNull())
    {
        if (!value["Retries"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Retries` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_retries = value["Retries"].GetInt64();
        m_retriesHasBeenSet = true;
    }

    if (value.HasMember("UpstreamUrlMode") && !value["UpstreamUrlMode"].IsNull())
    {
        if (!value["UpstreamUrlMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.UpstreamUrlMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_upstreamUrlMode = string(value["UpstreamUrlMode"].GetString());
        m_upstreamUrlModeHasBeenSet = true;
    }

    if (value.HasMember("SNI") && !value["SNI"].IsNull())
    {
        if (!value["SNI"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SNI` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sNI = string(value["SNI"].GetString());
        m_sNIHasBeenSet = true;
    }

    if (value.HasMember("QuotaLimit") && !value["QuotaLimit"].IsNull())
    {
        if (!value["QuotaLimit"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.QuotaLimit` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_quotaLimit.Deserialize(value["QuotaLimit"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_quotaLimitHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Tags` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tags = string(value["Tags"].GetString());
        m_tagsHasBeenSet = true;
    }

    if (value.HasMember("SecretKeyIds") && !value["SecretKeyIds"].IsNull())
    {
        if (!value["SecretKeyIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SecretKeyIds` is not array type"));

        const rapidjson::Value &tmpValue = value["SecretKeyIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_secretKeyIds.push_back((*itr).GetString());
        }
        m_secretKeyIdsHasBeenSet = true;
    }

    if (value.HasMember("ModelRewriteRules") && !value["ModelRewriteRules"].IsNull())
    {
        if (!value["ModelRewriteRules"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ModelRewriteRules` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelRewriteRules"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWModelRewriteRule item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelRewriteRules.push_back(item);
        }
        m_modelRewriteRulesHasBeenSet = true;
    }

    if (value.HasMember("SourceId") && !value["SourceId"].IsNull())
    {
        if (!value["SourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceId = string(value["SourceId"].GetString());
        m_sourceIdHasBeenSet = true;
    }

    if (value.HasMember("Namespace") && !value["Namespace"].IsNull())
    {
        if (!value["Namespace"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Namespace` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_namespace = string(value["Namespace"].GetString());
        m_namespaceHasBeenSet = true;
    }

    if (value.HasMember("ServiceName") && !value["ServiceName"].IsNull())
    {
        if (!value["ServiceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ServiceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceName = string(value["ServiceName"].GetString());
        m_serviceNameHasBeenSet = true;
    }

    if (value.HasMember("Protocol") && !value["Protocol"].IsNull())
    {
        if (!value["Protocol"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Protocol` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_protocol = string(value["Protocol"].GetString());
        m_protocolHasBeenSet = true;
    }

    if (value.HasMember("ExtParams") && !value["ExtParams"].IsNull())
    {
        if (!value["ExtParams"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ExtParams` is not array type"));

        const rapidjson::Value &tmpValue = value["ExtParams"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            KeyValue item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_extParams.push_back(item);
        }
        m_extParamsHasBeenSet = true;
    }

    if (value.HasMember("CustomProviderName") && !value["CustomProviderName"].IsNull())
    {
        if (!value["CustomProviderName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.CustomProviderName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_customProviderName = string(value["CustomProviderName"].GetString());
        m_customProviderNameHasBeenSet = true;
    }

    if (value.HasMember("KeyRotationEnabled") && !value["KeyRotationEnabled"].IsNull())
    {
        if (!value["KeyRotationEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.KeyRotationEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_keyRotationEnabled = value["KeyRotationEnabled"].GetBool();
        m_keyRotationEnabledHasBeenSet = true;
    }

    if (value.HasMember("KeyRotationPeriodDays") && !value["KeyRotationPeriodDays"].IsNull())
    {
        if (!value["KeyRotationPeriodDays"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.KeyRotationPeriodDays` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_keyRotationPeriodDays = value["KeyRotationPeriodDays"].GetUint64();
        m_keyRotationPeriodDaysHasBeenSet = true;
    }

    if (value.HasMember("ExternalInstanceId") && !value["ExternalInstanceId"].IsNull())
    {
        if (!value["ExternalInstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.ExternalInstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalInstanceId = string(value["ExternalInstanceId"].GetString());
        m_externalInstanceIdHasBeenSet = true;
    }

    if (value.HasMember("LoadBalanceConfig") && !value["LoadBalanceConfig"].IsNull())
    {
        if (!value["LoadBalanceConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.LoadBalanceConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_loadBalanceConfig.Deserialize(value["LoadBalanceConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_loadBalanceConfigHasBeenSet = true;
    }

    if (value.HasMember("CanPublish") && !value["CanPublish"].IsNull())
    {
        if (!value["CanPublish"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.CanPublish` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_canPublish = value["CanPublish"].GetBool();
        m_canPublishHasBeenSet = true;
    }

    if (value.HasMember("PublishStatus") && !value["PublishStatus"].IsNull())
    {
        if (!value["PublishStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.PublishStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishStatus = string(value["PublishStatus"].GetString());
        m_publishStatusHasBeenSet = true;
    }

    if (value.HasMember("SyncStatus") && !value["SyncStatus"].IsNull())
    {
        if (!value["SyncStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SyncStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncStatus = string(value["SyncStatus"].GetString());
        m_syncStatusHasBeenSet = true;
    }

    if (value.HasMember("SourceType") && !value["SourceType"].IsNull())
    {
        if (!value["SourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceType = string(value["SourceType"].GetString());
        m_sourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SyncedVersion") && !value["SyncedVersion"].IsNull())
    {
        if (!value["SyncedVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SyncedVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncedVersion = string(value["SyncedVersion"].GetString());
        m_syncedVersionHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("EnableHealthCheck") && !value["EnableHealthCheck"].IsNull())
    {
        if (!value["EnableHealthCheck"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.EnableHealthCheck` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableHealthCheck = value["EnableHealthCheck"].GetBool();
        m_enableHealthCheckHasBeenSet = true;
    }

    if (value.HasMember("HealthCheck") && !value["HealthCheck"].IsNull())
    {
        if (!value["HealthCheck"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.HealthCheck` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_healthCheck.Deserialize(value["HealthCheck"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_healthCheckHasBeenSet = true;
    }

    if (value.HasMember("LengthLimitConfig") && !value["LengthLimitConfig"].IsNull())
    {
        if (!value["LengthLimitConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.LengthLimitConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_lengthLimitConfig.Deserialize(value["LengthLimitConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_lengthLimitConfigHasBeenSet = true;
    }

    if (value.HasMember("SmartBalance") && !value["SmartBalance"].IsNull())
    {
        if (!value["SmartBalance"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.SmartBalance` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_smartBalance.Deserialize(value["SmartBalance"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_smartBalanceHasBeenSet = true;
    }

    if (value.HasMember("CustomProviderId") && !value["CustomProviderId"].IsNull())
    {
        if (!value["CustomProviderId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudNativeAPIGatewayLLMModelService.CustomProviderId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_customProviderId = string(value["CustomProviderId"].GetString());
        m_customProviderIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudNativeAPIGatewayLLMModelService::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceType.c_str(), allocator).Move(), allocator);
    }

    if (m_modelProviderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelProvider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelProvider.c_str(), allocator).Move(), allocator);
    }

    if (m_modelProtocolHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelProtocol";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelProtocol.c_str(), allocator).Move(), allocator);
    }

    if (m_upstreamURLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpstreamURL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_upstreamURL.c_str(), allocator).Move(), allocator);
    }

    if (m_modelSelectorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelSelector";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelSelector.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultModelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultModel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultModel.c_str(), allocator).Move(), allocator);
    }

    if (m_enableModelFallbackHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableModelFallback";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableModelFallback, allocator);
    }

    if (m_modelFallbackRuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelFallbackRule";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelFallbackRule.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_enableModelParamCheckHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableModelParamCheck";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableModelParamCheck, allocator);
    }

    if (m_modelParamCheckRuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelParamCheckRule";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelParamCheckRule.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_connectTimeoutHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConnectTimeout";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_connectTimeout, allocator);
    }

    if (m_writeTimeoutHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WriteTimeout";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_writeTimeout, allocator);
    }

    if (m_readTimeoutHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReadTimeout";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_readTimeout, allocator);
    }

    if (m_retriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Retries";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_retries, allocator);
    }

    if (m_upstreamUrlModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpstreamUrlMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_upstreamUrlMode.c_str(), allocator).Move(), allocator);
    }

    if (m_sNIHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SNI";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sNI.c_str(), allocator).Move(), allocator);
    }

    if (m_quotaLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_quotaLimit.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tags.c_str(), allocator).Move(), allocator);
    }

    if (m_secretKeyIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretKeyIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_secretKeyIds.begin(); itr != m_secretKeyIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_modelRewriteRulesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelRewriteRules";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelRewriteRules.begin(); itr != m_modelRewriteRules.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_sourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_namespaceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Namespace";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_namespace.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceName.c_str(), allocator).Move(), allocator);
    }

    if (m_protocolHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Protocol";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_protocol.c_str(), allocator).Move(), allocator);
    }

    if (m_extParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_extParams.begin(); itr != m_extParams.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_customProviderNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomProviderName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_customProviderName.c_str(), allocator).Move(), allocator);
    }

    if (m_keyRotationEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyRotationEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_keyRotationEnabled, allocator);
    }

    if (m_keyRotationPeriodDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyRotationPeriodDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_keyRotationPeriodDays, allocator);
    }

    if (m_externalInstanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalInstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalInstanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_loadBalanceConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LoadBalanceConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_loadBalanceConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_canPublishHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CanPublish";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_canPublish, allocator);
    }

    if (m_publishStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publishStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_syncStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_syncedVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncedVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncedVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_enableHealthCheckHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableHealthCheck";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableHealthCheck, allocator);
    }

    if (m_healthCheckHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HealthCheck";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_healthCheck.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_lengthLimitConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LengthLimitConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_lengthLimitConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_smartBalanceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmartBalance";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_smartBalance.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_customProviderIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomProviderId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_customProviderId.c_str(), allocator).Move(), allocator);
    }

}


string CloudNativeAPIGatewayLLMModelService::GetId() const
{
    return m_id;
}

void CloudNativeAPIGatewayLLMModelService::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetName() const
{
    return m_name;
}

void CloudNativeAPIGatewayLLMModelService::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetCreateTime() const
{
    return m_createTime;
}

void CloudNativeAPIGatewayLLMModelService::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetModifyTime() const
{
    return m_modifyTime;
}

void CloudNativeAPIGatewayLLMModelService::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetServiceType() const
{
    return m_serviceType;
}

void CloudNativeAPIGatewayLLMModelService::SetServiceType(const string& _serviceType)
{
    m_serviceType = _serviceType;
    m_serviceTypeHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ServiceTypeHasBeenSet() const
{
    return m_serviceTypeHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetModelProvider() const
{
    return m_modelProvider;
}

void CloudNativeAPIGatewayLLMModelService::SetModelProvider(const string& _modelProvider)
{
    m_modelProvider = _modelProvider;
    m_modelProviderHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModelProviderHasBeenSet() const
{
    return m_modelProviderHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetModelProtocol() const
{
    return m_modelProtocol;
}

void CloudNativeAPIGatewayLLMModelService::SetModelProtocol(const string& _modelProtocol)
{
    m_modelProtocol = _modelProtocol;
    m_modelProtocolHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModelProtocolHasBeenSet() const
{
    return m_modelProtocolHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetUpstreamURL() const
{
    return m_upstreamURL;
}

void CloudNativeAPIGatewayLLMModelService::SetUpstreamURL(const string& _upstreamURL)
{
    m_upstreamURL = _upstreamURL;
    m_upstreamURLHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::UpstreamURLHasBeenSet() const
{
    return m_upstreamURLHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetModelSelector() const
{
    return m_modelSelector;
}

void CloudNativeAPIGatewayLLMModelService::SetModelSelector(const string& _modelSelector)
{
    m_modelSelector = _modelSelector;
    m_modelSelectorHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModelSelectorHasBeenSet() const
{
    return m_modelSelectorHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetDefaultModel() const
{
    return m_defaultModel;
}

void CloudNativeAPIGatewayLLMModelService::SetDefaultModel(const string& _defaultModel)
{
    m_defaultModel = _defaultModel;
    m_defaultModelHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::DefaultModelHasBeenSet() const
{
    return m_defaultModelHasBeenSet;
}

bool CloudNativeAPIGatewayLLMModelService::GetEnableModelFallback() const
{
    return m_enableModelFallback;
}

void CloudNativeAPIGatewayLLMModelService::SetEnableModelFallback(const bool& _enableModelFallback)
{
    m_enableModelFallback = _enableModelFallback;
    m_enableModelFallbackHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::EnableModelFallbackHasBeenSet() const
{
    return m_enableModelFallbackHasBeenSet;
}

CloudNativeAPIGatewayLLMModelFallbackRule CloudNativeAPIGatewayLLMModelService::GetModelFallbackRule() const
{
    return m_modelFallbackRule;
}

void CloudNativeAPIGatewayLLMModelService::SetModelFallbackRule(const CloudNativeAPIGatewayLLMModelFallbackRule& _modelFallbackRule)
{
    m_modelFallbackRule = _modelFallbackRule;
    m_modelFallbackRuleHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModelFallbackRuleHasBeenSet() const
{
    return m_modelFallbackRuleHasBeenSet;
}

bool CloudNativeAPIGatewayLLMModelService::GetEnableModelParamCheck() const
{
    return m_enableModelParamCheck;
}

void CloudNativeAPIGatewayLLMModelService::SetEnableModelParamCheck(const bool& _enableModelParamCheck)
{
    m_enableModelParamCheck = _enableModelParamCheck;
    m_enableModelParamCheckHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::EnableModelParamCheckHasBeenSet() const
{
    return m_enableModelParamCheckHasBeenSet;
}

CloudNativeAPIGatewayLLMModelParamCheckInfo CloudNativeAPIGatewayLLMModelService::GetModelParamCheckRule() const
{
    return m_modelParamCheckRule;
}

void CloudNativeAPIGatewayLLMModelService::SetModelParamCheckRule(const CloudNativeAPIGatewayLLMModelParamCheckInfo& _modelParamCheckRule)
{
    m_modelParamCheckRule = _modelParamCheckRule;
    m_modelParamCheckRuleHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModelParamCheckRuleHasBeenSet() const
{
    return m_modelParamCheckRuleHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetDescription() const
{
    return m_description;
}

void CloudNativeAPIGatewayLLMModelService::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

int64_t CloudNativeAPIGatewayLLMModelService::GetConnectTimeout() const
{
    return m_connectTimeout;
}

void CloudNativeAPIGatewayLLMModelService::SetConnectTimeout(const int64_t& _connectTimeout)
{
    m_connectTimeout = _connectTimeout;
    m_connectTimeoutHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ConnectTimeoutHasBeenSet() const
{
    return m_connectTimeoutHasBeenSet;
}

int64_t CloudNativeAPIGatewayLLMModelService::GetWriteTimeout() const
{
    return m_writeTimeout;
}

void CloudNativeAPIGatewayLLMModelService::SetWriteTimeout(const int64_t& _writeTimeout)
{
    m_writeTimeout = _writeTimeout;
    m_writeTimeoutHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::WriteTimeoutHasBeenSet() const
{
    return m_writeTimeoutHasBeenSet;
}

int64_t CloudNativeAPIGatewayLLMModelService::GetReadTimeout() const
{
    return m_readTimeout;
}

void CloudNativeAPIGatewayLLMModelService::SetReadTimeout(const int64_t& _readTimeout)
{
    m_readTimeout = _readTimeout;
    m_readTimeoutHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ReadTimeoutHasBeenSet() const
{
    return m_readTimeoutHasBeenSet;
}

int64_t CloudNativeAPIGatewayLLMModelService::GetRetries() const
{
    return m_retries;
}

void CloudNativeAPIGatewayLLMModelService::SetRetries(const int64_t& _retries)
{
    m_retries = _retries;
    m_retriesHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::RetriesHasBeenSet() const
{
    return m_retriesHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetUpstreamUrlMode() const
{
    return m_upstreamUrlMode;
}

void CloudNativeAPIGatewayLLMModelService::SetUpstreamUrlMode(const string& _upstreamUrlMode)
{
    m_upstreamUrlMode = _upstreamUrlMode;
    m_upstreamUrlModeHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::UpstreamUrlModeHasBeenSet() const
{
    return m_upstreamUrlModeHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetSNI() const
{
    return m_sNI;
}

void CloudNativeAPIGatewayLLMModelService::SetSNI(const string& _sNI)
{
    m_sNI = _sNI;
    m_sNIHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SNIHasBeenSet() const
{
    return m_sNIHasBeenSet;
}

AIGWLLMQuotaLimit CloudNativeAPIGatewayLLMModelService::GetQuotaLimit() const
{
    return m_quotaLimit;
}

void CloudNativeAPIGatewayLLMModelService::SetQuotaLimit(const AIGWLLMQuotaLimit& _quotaLimit)
{
    m_quotaLimit = _quotaLimit;
    m_quotaLimitHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::QuotaLimitHasBeenSet() const
{
    return m_quotaLimitHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetTags() const
{
    return m_tags;
}

void CloudNativeAPIGatewayLLMModelService::SetTags(const string& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

vector<string> CloudNativeAPIGatewayLLMModelService::GetSecretKeyIds() const
{
    return m_secretKeyIds;
}

void CloudNativeAPIGatewayLLMModelService::SetSecretKeyIds(const vector<string>& _secretKeyIds)
{
    m_secretKeyIds = _secretKeyIds;
    m_secretKeyIdsHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SecretKeyIdsHasBeenSet() const
{
    return m_secretKeyIdsHasBeenSet;
}

vector<AIGWModelRewriteRule> CloudNativeAPIGatewayLLMModelService::GetModelRewriteRules() const
{
    return m_modelRewriteRules;
}

void CloudNativeAPIGatewayLLMModelService::SetModelRewriteRules(const vector<AIGWModelRewriteRule>& _modelRewriteRules)
{
    m_modelRewriteRules = _modelRewriteRules;
    m_modelRewriteRulesHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ModelRewriteRulesHasBeenSet() const
{
    return m_modelRewriteRulesHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetSourceId() const
{
    return m_sourceId;
}

void CloudNativeAPIGatewayLLMModelService::SetSourceId(const string& _sourceId)
{
    m_sourceId = _sourceId;
    m_sourceIdHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SourceIdHasBeenSet() const
{
    return m_sourceIdHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetNamespace() const
{
    return m_namespace;
}

void CloudNativeAPIGatewayLLMModelService::SetNamespace(const string& _namespace)
{
    m_namespace = _namespace;
    m_namespaceHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::NamespaceHasBeenSet() const
{
    return m_namespaceHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetServiceName() const
{
    return m_serviceName;
}

void CloudNativeAPIGatewayLLMModelService::SetServiceName(const string& _serviceName)
{
    m_serviceName = _serviceName;
    m_serviceNameHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ServiceNameHasBeenSet() const
{
    return m_serviceNameHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetProtocol() const
{
    return m_protocol;
}

void CloudNativeAPIGatewayLLMModelService::SetProtocol(const string& _protocol)
{
    m_protocol = _protocol;
    m_protocolHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ProtocolHasBeenSet() const
{
    return m_protocolHasBeenSet;
}

vector<KeyValue> CloudNativeAPIGatewayLLMModelService::GetExtParams() const
{
    return m_extParams;
}

void CloudNativeAPIGatewayLLMModelService::SetExtParams(const vector<KeyValue>& _extParams)
{
    m_extParams = _extParams;
    m_extParamsHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ExtParamsHasBeenSet() const
{
    return m_extParamsHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetCustomProviderName() const
{
    return m_customProviderName;
}

void CloudNativeAPIGatewayLLMModelService::SetCustomProviderName(const string& _customProviderName)
{
    m_customProviderName = _customProviderName;
    m_customProviderNameHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::CustomProviderNameHasBeenSet() const
{
    return m_customProviderNameHasBeenSet;
}

bool CloudNativeAPIGatewayLLMModelService::GetKeyRotationEnabled() const
{
    return m_keyRotationEnabled;
}

void CloudNativeAPIGatewayLLMModelService::SetKeyRotationEnabled(const bool& _keyRotationEnabled)
{
    m_keyRotationEnabled = _keyRotationEnabled;
    m_keyRotationEnabledHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::KeyRotationEnabledHasBeenSet() const
{
    return m_keyRotationEnabledHasBeenSet;
}

uint64_t CloudNativeAPIGatewayLLMModelService::GetKeyRotationPeriodDays() const
{
    return m_keyRotationPeriodDays;
}

void CloudNativeAPIGatewayLLMModelService::SetKeyRotationPeriodDays(const uint64_t& _keyRotationPeriodDays)
{
    m_keyRotationPeriodDays = _keyRotationPeriodDays;
    m_keyRotationPeriodDaysHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::KeyRotationPeriodDaysHasBeenSet() const
{
    return m_keyRotationPeriodDaysHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetExternalInstanceId() const
{
    return m_externalInstanceId;
}

void CloudNativeAPIGatewayLLMModelService::SetExternalInstanceId(const string& _externalInstanceId)
{
    m_externalInstanceId = _externalInstanceId;
    m_externalInstanceIdHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::ExternalInstanceIdHasBeenSet() const
{
    return m_externalInstanceIdHasBeenSet;
}

AIGWLoadBalanceConfig CloudNativeAPIGatewayLLMModelService::GetLoadBalanceConfig() const
{
    return m_loadBalanceConfig;
}

void CloudNativeAPIGatewayLLMModelService::SetLoadBalanceConfig(const AIGWLoadBalanceConfig& _loadBalanceConfig)
{
    m_loadBalanceConfig = _loadBalanceConfig;
    m_loadBalanceConfigHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::LoadBalanceConfigHasBeenSet() const
{
    return m_loadBalanceConfigHasBeenSet;
}

bool CloudNativeAPIGatewayLLMModelService::GetCanPublish() const
{
    return m_canPublish;
}

void CloudNativeAPIGatewayLLMModelService::SetCanPublish(const bool& _canPublish)
{
    m_canPublish = _canPublish;
    m_canPublishHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::CanPublishHasBeenSet() const
{
    return m_canPublishHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetPublishStatus() const
{
    return m_publishStatus;
}

void CloudNativeAPIGatewayLLMModelService::SetPublishStatus(const string& _publishStatus)
{
    m_publishStatus = _publishStatus;
    m_publishStatusHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::PublishStatusHasBeenSet() const
{
    return m_publishStatusHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetSyncStatus() const
{
    return m_syncStatus;
}

void CloudNativeAPIGatewayLLMModelService::SetSyncStatus(const string& _syncStatus)
{
    m_syncStatus = _syncStatus;
    m_syncStatusHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SyncStatusHasBeenSet() const
{
    return m_syncStatusHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetSourceType() const
{
    return m_sourceType;
}

void CloudNativeAPIGatewayLLMModelService::SetSourceType(const string& _sourceType)
{
    m_sourceType = _sourceType;
    m_sourceTypeHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SourceTypeHasBeenSet() const
{
    return m_sourceTypeHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetSyncedVersion() const
{
    return m_syncedVersion;
}

void CloudNativeAPIGatewayLLMModelService::SetSyncedVersion(const string& _syncedVersion)
{
    m_syncedVersion = _syncedVersion;
    m_syncedVersionHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SyncedVersionHasBeenSet() const
{
    return m_syncedVersionHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetStatus() const
{
    return m_status;
}

void CloudNativeAPIGatewayLLMModelService::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

bool CloudNativeAPIGatewayLLMModelService::GetEnableHealthCheck() const
{
    return m_enableHealthCheck;
}

void CloudNativeAPIGatewayLLMModelService::SetEnableHealthCheck(const bool& _enableHealthCheck)
{
    m_enableHealthCheck = _enableHealthCheck;
    m_enableHealthCheckHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::EnableHealthCheckHasBeenSet() const
{
    return m_enableHealthCheckHasBeenSet;
}

AIGWLLMHealthCheckSetting CloudNativeAPIGatewayLLMModelService::GetHealthCheck() const
{
    return m_healthCheck;
}

void CloudNativeAPIGatewayLLMModelService::SetHealthCheck(const AIGWLLMHealthCheckSetting& _healthCheck)
{
    m_healthCheck = _healthCheck;
    m_healthCheckHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::HealthCheckHasBeenSet() const
{
    return m_healthCheckHasBeenSet;
}

AIGWLengthLimitConfig CloudNativeAPIGatewayLLMModelService::GetLengthLimitConfig() const
{
    return m_lengthLimitConfig;
}

void CloudNativeAPIGatewayLLMModelService::SetLengthLimitConfig(const AIGWLengthLimitConfig& _lengthLimitConfig)
{
    m_lengthLimitConfig = _lengthLimitConfig;
    m_lengthLimitConfigHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::LengthLimitConfigHasBeenSet() const
{
    return m_lengthLimitConfigHasBeenSet;
}

AIGWSmartBalanceConfig CloudNativeAPIGatewayLLMModelService::GetSmartBalance() const
{
    return m_smartBalance;
}

void CloudNativeAPIGatewayLLMModelService::SetSmartBalance(const AIGWSmartBalanceConfig& _smartBalance)
{
    m_smartBalance = _smartBalance;
    m_smartBalanceHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::SmartBalanceHasBeenSet() const
{
    return m_smartBalanceHasBeenSet;
}

string CloudNativeAPIGatewayLLMModelService::GetCustomProviderId() const
{
    return m_customProviderId;
}

void CloudNativeAPIGatewayLLMModelService::SetCustomProviderId(const string& _customProviderId)
{
    m_customProviderId = _customProviderId;
    m_customProviderIdHasBeenSet = true;
}

bool CloudNativeAPIGatewayLLMModelService::CustomProviderIdHasBeenSet() const
{
    return m_customProviderIdHasBeenSet;
}

