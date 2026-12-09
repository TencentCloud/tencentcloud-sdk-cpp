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

#include <tencentcloud/cngw/v20230418/model/CNAPIGwSecretKey.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CNAPIGwSecretKey::CNAPIGwSecretKey() :
    m_bindCountHasBeenSet(false),
    m_canBindHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_generateTypeHasBeenSet(false),
    m_jWTCredentialConfigHasBeenSet(false),
    m_kmsKeyNameHasBeenSet(false),
    m_kmsKeyVersionHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_oAuthCredentialConfigHasBeenSet(false),
    m_oIDCCredentialConfigHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_secretKeyIdHasBeenSet(false),
    m_secretTypeHasBeenSet(false),
    m_secretValueHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_syncStatusHasBeenSet(false),
    m_sourceTypeHasBeenSet(false),
    m_syncedVersionHasBeenSet(false),
    m_aKSKCredentialConfigHasBeenSet(false),
    m_cAMCredentialConfigHasBeenSet(false),
    m_bearerTokenCredentialConfigHasBeenSet(false),
    m_basicCredentialConfigHasBeenSet(false),
    m_customHeaderCredentialConfigHasBeenSet(false),
    m_queryParamCredentialConfigHasBeenSet(false),
    m_boundModelSecretKeysHasBeenSet(false),
    m_boundConsumerSecretKeysHasBeenSet(false),
    m_credentialGenerateTypeHasBeenSet(false),
    m_creationSourceHasBeenSet(false),
    m_batchIdHasBeenSet(false),
    m_expireTimeHasBeenSet(false),
    m_expireDateHasBeenSet(false),
    m_expireTimeZoneHasBeenSet(false),
    m_reminderDaysHasBeenSet(false),
    m_expireVersionHasBeenSet(false),
    m_expirationStatusHasBeenSet(false),
    m_expirationSyncStatusHasBeenSet(false),
    m_disableReasonHasBeenSet(false),
    m_recoveryTimeHasBeenSet(false),
    m_canRevealSecretValueHasBeenSet(false)
{
}

CoreInternalOutcome CNAPIGwSecretKey::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BindCount") && !value["BindCount"].IsNull())
    {
        if (!value["BindCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.BindCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_bindCount = value["BindCount"].GetUint64();
        m_bindCountHasBeenSet = true;
    }

    if (value.HasMember("CanBind") && !value["CanBind"].IsNull())
    {
        if (!value["CanBind"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CanBind` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_canBind = value["CanBind"].GetBool();
        m_canBindHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("GenerateType") && !value["GenerateType"].IsNull())
    {
        if (!value["GenerateType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.GenerateType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_generateType = string(value["GenerateType"].GetString());
        m_generateTypeHasBeenSet = true;
    }

    if (value.HasMember("JWTCredentialConfig") && !value["JWTCredentialConfig"].IsNull())
    {
        if (!value["JWTCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.JWTCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_jWTCredentialConfig.Deserialize(value["JWTCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_jWTCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("KmsKeyName") && !value["KmsKeyName"].IsNull())
    {
        if (!value["KmsKeyName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.KmsKeyName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kmsKeyName = string(value["KmsKeyName"].GetString());
        m_kmsKeyNameHasBeenSet = true;
    }

    if (value.HasMember("KmsKeyVersion") && !value["KmsKeyVersion"].IsNull())
    {
        if (!value["KmsKeyVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.KmsKeyVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kmsKeyVersion = string(value["KmsKeyVersion"].GetString());
        m_kmsKeyVersionHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("OAuthCredentialConfig") && !value["OAuthCredentialConfig"].IsNull())
    {
        if (!value["OAuthCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.OAuthCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_oAuthCredentialConfig.Deserialize(value["OAuthCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_oAuthCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("OIDCCredentialConfig") && !value["OIDCCredentialConfig"].IsNull())
    {
        if (!value["OIDCCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.OIDCCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_oIDCCredentialConfig.Deserialize(value["OIDCCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_oIDCCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("Provider") && !value["Provider"].IsNull())
    {
        if (!value["Provider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.Provider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_provider = string(value["Provider"].GetString());
        m_providerHasBeenSet = true;
    }

    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ResourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = string(value["ResourceType"].GetString());
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SecretKeyId") && !value["SecretKeyId"].IsNull())
    {
        if (!value["SecretKeyId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.SecretKeyId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretKeyId = string(value["SecretKeyId"].GetString());
        m_secretKeyIdHasBeenSet = true;
    }

    if (value.HasMember("SecretType") && !value["SecretType"].IsNull())
    {
        if (!value["SecretType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.SecretType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretType = string(value["SecretType"].GetString());
        m_secretTypeHasBeenSet = true;
    }

    if (value.HasMember("SecretValue") && !value["SecretValue"].IsNull())
    {
        if (!value["SecretValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.SecretValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretValue = string(value["SecretValue"].GetString());
        m_secretValueHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("SyncStatus") && !value["SyncStatus"].IsNull())
    {
        if (!value["SyncStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.SyncStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncStatus = string(value["SyncStatus"].GetString());
        m_syncStatusHasBeenSet = true;
    }

    if (value.HasMember("SourceType") && !value["SourceType"].IsNull())
    {
        if (!value["SourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.SourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceType = string(value["SourceType"].GetString());
        m_sourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SyncedVersion") && !value["SyncedVersion"].IsNull())
    {
        if (!value["SyncedVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.SyncedVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncedVersion = string(value["SyncedVersion"].GetString());
        m_syncedVersionHasBeenSet = true;
    }

    if (value.HasMember("AKSKCredentialConfig") && !value["AKSKCredentialConfig"].IsNull())
    {
        if (!value["AKSKCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.AKSKCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_aKSKCredentialConfig.Deserialize(value["AKSKCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_aKSKCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("CAMCredentialConfig") && !value["CAMCredentialConfig"].IsNull())
    {
        if (!value["CAMCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CAMCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cAMCredentialConfig.Deserialize(value["CAMCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cAMCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("BearerTokenCredentialConfig") && !value["BearerTokenCredentialConfig"].IsNull())
    {
        if (!value["BearerTokenCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.BearerTokenCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_bearerTokenCredentialConfig.Deserialize(value["BearerTokenCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_bearerTokenCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("BasicCredentialConfig") && !value["BasicCredentialConfig"].IsNull())
    {
        if (!value["BasicCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.BasicCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_basicCredentialConfig.Deserialize(value["BasicCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_basicCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("CustomHeaderCredentialConfig") && !value["CustomHeaderCredentialConfig"].IsNull())
    {
        if (!value["CustomHeaderCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CustomHeaderCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_customHeaderCredentialConfig.Deserialize(value["CustomHeaderCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_customHeaderCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("QueryParamCredentialConfig") && !value["QueryParamCredentialConfig"].IsNull())
    {
        if (!value["QueryParamCredentialConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.QueryParamCredentialConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_queryParamCredentialConfig.Deserialize(value["QueryParamCredentialConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_queryParamCredentialConfigHasBeenSet = true;
    }

    if (value.HasMember("BoundModelSecretKeys") && !value["BoundModelSecretKeys"].IsNull())
    {
        if (!value["BoundModelSecretKeys"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.BoundModelSecretKeys` is not array type"));

        const rapidjson::Value &tmpValue = value["BoundModelSecretKeys"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWSimpleSecretKey item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_boundModelSecretKeys.push_back(item);
        }
        m_boundModelSecretKeysHasBeenSet = true;
    }

    if (value.HasMember("BoundConsumerSecretKeys") && !value["BoundConsumerSecretKeys"].IsNull())
    {
        if (!value["BoundConsumerSecretKeys"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.BoundConsumerSecretKeys` is not array type"));

        const rapidjson::Value &tmpValue = value["BoundConsumerSecretKeys"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWSimpleSecretKey item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_boundConsumerSecretKeys.push_back(item);
        }
        m_boundConsumerSecretKeysHasBeenSet = true;
    }

    if (value.HasMember("CredentialGenerateType") && !value["CredentialGenerateType"].IsNull())
    {
        if (!value["CredentialGenerateType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CredentialGenerateType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_credentialGenerateType = string(value["CredentialGenerateType"].GetString());
        m_credentialGenerateTypeHasBeenSet = true;
    }

    if (value.HasMember("CreationSource") && !value["CreationSource"].IsNull())
    {
        if (!value["CreationSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CreationSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_creationSource = string(value["CreationSource"].GetString());
        m_creationSourceHasBeenSet = true;
    }

    if (value.HasMember("BatchId") && !value["BatchId"].IsNull())
    {
        if (!value["BatchId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.BatchId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_batchId = string(value["BatchId"].GetString());
        m_batchIdHasBeenSet = true;
    }

    if (value.HasMember("ExpireTime") && !value["ExpireTime"].IsNull())
    {
        if (!value["ExpireTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ExpireTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expireTime = string(value["ExpireTime"].GetString());
        m_expireTimeHasBeenSet = true;
    }

    if (value.HasMember("ExpireDate") && !value["ExpireDate"].IsNull())
    {
        if (!value["ExpireDate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ExpireDate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expireDate = string(value["ExpireDate"].GetString());
        m_expireDateHasBeenSet = true;
    }

    if (value.HasMember("ExpireTimeZone") && !value["ExpireTimeZone"].IsNull())
    {
        if (!value["ExpireTimeZone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ExpireTimeZone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expireTimeZone = string(value["ExpireTimeZone"].GetString());
        m_expireTimeZoneHasBeenSet = true;
    }

    if (value.HasMember("ReminderDays") && !value["ReminderDays"].IsNull())
    {
        if (!value["ReminderDays"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ReminderDays` is not array type"));

        const rapidjson::Value &tmpValue = value["ReminderDays"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_reminderDays.push_back((*itr).GetInt64());
        }
        m_reminderDaysHasBeenSet = true;
    }

    if (value.HasMember("ExpireVersion") && !value["ExpireVersion"].IsNull())
    {
        if (!value["ExpireVersion"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ExpireVersion` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_expireVersion = value["ExpireVersion"].GetInt64();
        m_expireVersionHasBeenSet = true;
    }

    if (value.HasMember("ExpirationStatus") && !value["ExpirationStatus"].IsNull())
    {
        if (!value["ExpirationStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ExpirationStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expirationStatus = string(value["ExpirationStatus"].GetString());
        m_expirationStatusHasBeenSet = true;
    }

    if (value.HasMember("ExpirationSyncStatus") && !value["ExpirationSyncStatus"].IsNull())
    {
        if (!value["ExpirationSyncStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.ExpirationSyncStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expirationSyncStatus = string(value["ExpirationSyncStatus"].GetString());
        m_expirationSyncStatusHasBeenSet = true;
    }

    if (value.HasMember("DisableReason") && !value["DisableReason"].IsNull())
    {
        if (!value["DisableReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.DisableReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_disableReason = string(value["DisableReason"].GetString());
        m_disableReasonHasBeenSet = true;
    }

    if (value.HasMember("RecoveryTime") && !value["RecoveryTime"].IsNull())
    {
        if (!value["RecoveryTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.RecoveryTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_recoveryTime = string(value["RecoveryTime"].GetString());
        m_recoveryTimeHasBeenSet = true;
    }

    if (value.HasMember("CanRevealSecretValue") && !value["CanRevealSecretValue"].IsNull())
    {
        if (!value["CanRevealSecretValue"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CNAPIGwSecretKey.CanRevealSecretValue` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_canRevealSecretValue = value["CanRevealSecretValue"].GetBool();
        m_canRevealSecretValueHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CNAPIGwSecretKey::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_bindCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BindCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_bindCount, allocator);
    }

    if (m_canBindHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CanBind";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_canBind, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_generateTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GenerateType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_generateType.c_str(), allocator).Move(), allocator);
    }

    if (m_jWTCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JWTCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_jWTCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_kmsKeyNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KmsKeyName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kmsKeyName.c_str(), allocator).Move(), allocator);
    }

    if (m_kmsKeyVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KmsKeyVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kmsKeyVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_oAuthCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OAuthCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_oAuthCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_oIDCCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OIDCCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_oIDCCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_secretKeyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretKeyId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretKeyId.c_str(), allocator).Move(), allocator);
    }

    if (m_secretTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretType.c_str(), allocator).Move(), allocator);
    }

    if (m_secretValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretValue.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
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

    if (m_aKSKCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AKSKCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aKSKCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_cAMCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CAMCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cAMCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_bearerTokenCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BearerTokenCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_bearerTokenCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_basicCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_basicCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_customHeaderCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomHeaderCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_customHeaderCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_queryParamCredentialConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryParamCredentialConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_queryParamCredentialConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_boundModelSecretKeysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BoundModelSecretKeys";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_boundModelSecretKeys.begin(); itr != m_boundModelSecretKeys.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_boundConsumerSecretKeysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BoundConsumerSecretKeys";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_boundConsumerSecretKeys.begin(); itr != m_boundConsumerSecretKeys.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_credentialGenerateTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CredentialGenerateType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_credentialGenerateType.c_str(), allocator).Move(), allocator);
    }

    if (m_creationSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreationSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_creationSource.c_str(), allocator).Move(), allocator);
    }

    if (m_batchIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BatchId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_batchId.c_str(), allocator).Move(), allocator);
    }

    if (m_expireTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpireTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expireTime.c_str(), allocator).Move(), allocator);
    }

    if (m_expireDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpireDate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expireDate.c_str(), allocator).Move(), allocator);
    }

    if (m_expireTimeZoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpireTimeZone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expireTimeZone.c_str(), allocator).Move(), allocator);
    }

    if (m_reminderDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReminderDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_reminderDays.begin(); itr != m_reminderDays.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_expireVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpireVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_expireVersion, allocator);
    }

    if (m_expirationStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpirationStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expirationStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_expirationSyncStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpirationSyncStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expirationSyncStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_disableReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisableReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_disableReason.c_str(), allocator).Move(), allocator);
    }

    if (m_recoveryTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RecoveryTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_recoveryTime.c_str(), allocator).Move(), allocator);
    }

    if (m_canRevealSecretValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CanRevealSecretValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_canRevealSecretValue, allocator);
    }

}


uint64_t CNAPIGwSecretKey::GetBindCount() const
{
    return m_bindCount;
}

void CNAPIGwSecretKey::SetBindCount(const uint64_t& _bindCount)
{
    m_bindCount = _bindCount;
    m_bindCountHasBeenSet = true;
}

bool CNAPIGwSecretKey::BindCountHasBeenSet() const
{
    return m_bindCountHasBeenSet;
}

bool CNAPIGwSecretKey::GetCanBind() const
{
    return m_canBind;
}

void CNAPIGwSecretKey::SetCanBind(const bool& _canBind)
{
    m_canBind = _canBind;
    m_canBindHasBeenSet = true;
}

bool CNAPIGwSecretKey::CanBindHasBeenSet() const
{
    return m_canBindHasBeenSet;
}

string CNAPIGwSecretKey::GetCreateTime() const
{
    return m_createTime;
}

void CNAPIGwSecretKey::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool CNAPIGwSecretKey::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string CNAPIGwSecretKey::GetDescription() const
{
    return m_description;
}

void CNAPIGwSecretKey::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CNAPIGwSecretKey::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string CNAPIGwSecretKey::GetGenerateType() const
{
    return m_generateType;
}

void CNAPIGwSecretKey::SetGenerateType(const string& _generateType)
{
    m_generateType = _generateType;
    m_generateTypeHasBeenSet = true;
}

bool CNAPIGwSecretKey::GenerateTypeHasBeenSet() const
{
    return m_generateTypeHasBeenSet;
}

AIGWJWTCredentialConfig CNAPIGwSecretKey::GetJWTCredentialConfig() const
{
    return m_jWTCredentialConfig;
}

void CNAPIGwSecretKey::SetJWTCredentialConfig(const AIGWJWTCredentialConfig& _jWTCredentialConfig)
{
    m_jWTCredentialConfig = _jWTCredentialConfig;
    m_jWTCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::JWTCredentialConfigHasBeenSet() const
{
    return m_jWTCredentialConfigHasBeenSet;
}

string CNAPIGwSecretKey::GetKmsKeyName() const
{
    return m_kmsKeyName;
}

void CNAPIGwSecretKey::SetKmsKeyName(const string& _kmsKeyName)
{
    m_kmsKeyName = _kmsKeyName;
    m_kmsKeyNameHasBeenSet = true;
}

bool CNAPIGwSecretKey::KmsKeyNameHasBeenSet() const
{
    return m_kmsKeyNameHasBeenSet;
}

string CNAPIGwSecretKey::GetKmsKeyVersion() const
{
    return m_kmsKeyVersion;
}

void CNAPIGwSecretKey::SetKmsKeyVersion(const string& _kmsKeyVersion)
{
    m_kmsKeyVersion = _kmsKeyVersion;
    m_kmsKeyVersionHasBeenSet = true;
}

bool CNAPIGwSecretKey::KmsKeyVersionHasBeenSet() const
{
    return m_kmsKeyVersionHasBeenSet;
}

string CNAPIGwSecretKey::GetModifyTime() const
{
    return m_modifyTime;
}

void CNAPIGwSecretKey::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool CNAPIGwSecretKey::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

string CNAPIGwSecretKey::GetName() const
{
    return m_name;
}

void CNAPIGwSecretKey::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CNAPIGwSecretKey::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

AIGWOAuthCredentialConfig CNAPIGwSecretKey::GetOAuthCredentialConfig() const
{
    return m_oAuthCredentialConfig;
}

void CNAPIGwSecretKey::SetOAuthCredentialConfig(const AIGWOAuthCredentialConfig& _oAuthCredentialConfig)
{
    m_oAuthCredentialConfig = _oAuthCredentialConfig;
    m_oAuthCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::OAuthCredentialConfigHasBeenSet() const
{
    return m_oAuthCredentialConfigHasBeenSet;
}

AIGWOIDCCredentialConfig CNAPIGwSecretKey::GetOIDCCredentialConfig() const
{
    return m_oIDCCredentialConfig;
}

void CNAPIGwSecretKey::SetOIDCCredentialConfig(const AIGWOIDCCredentialConfig& _oIDCCredentialConfig)
{
    m_oIDCCredentialConfig = _oIDCCredentialConfig;
    m_oIDCCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::OIDCCredentialConfigHasBeenSet() const
{
    return m_oIDCCredentialConfigHasBeenSet;
}

string CNAPIGwSecretKey::GetProvider() const
{
    return m_provider;
}

void CNAPIGwSecretKey::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool CNAPIGwSecretKey::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

string CNAPIGwSecretKey::GetResourceType() const
{
    return m_resourceType;
}

void CNAPIGwSecretKey::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool CNAPIGwSecretKey::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string CNAPIGwSecretKey::GetSecretKeyId() const
{
    return m_secretKeyId;
}

void CNAPIGwSecretKey::SetSecretKeyId(const string& _secretKeyId)
{
    m_secretKeyId = _secretKeyId;
    m_secretKeyIdHasBeenSet = true;
}

bool CNAPIGwSecretKey::SecretKeyIdHasBeenSet() const
{
    return m_secretKeyIdHasBeenSet;
}

string CNAPIGwSecretKey::GetSecretType() const
{
    return m_secretType;
}

void CNAPIGwSecretKey::SetSecretType(const string& _secretType)
{
    m_secretType = _secretType;
    m_secretTypeHasBeenSet = true;
}

bool CNAPIGwSecretKey::SecretTypeHasBeenSet() const
{
    return m_secretTypeHasBeenSet;
}

string CNAPIGwSecretKey::GetSecretValue() const
{
    return m_secretValue;
}

void CNAPIGwSecretKey::SetSecretValue(const string& _secretValue)
{
    m_secretValue = _secretValue;
    m_secretValueHasBeenSet = true;
}

bool CNAPIGwSecretKey::SecretValueHasBeenSet() const
{
    return m_secretValueHasBeenSet;
}

string CNAPIGwSecretKey::GetStatus() const
{
    return m_status;
}

void CNAPIGwSecretKey::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CNAPIGwSecretKey::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string CNAPIGwSecretKey::GetSyncStatus() const
{
    return m_syncStatus;
}

void CNAPIGwSecretKey::SetSyncStatus(const string& _syncStatus)
{
    m_syncStatus = _syncStatus;
    m_syncStatusHasBeenSet = true;
}

bool CNAPIGwSecretKey::SyncStatusHasBeenSet() const
{
    return m_syncStatusHasBeenSet;
}

string CNAPIGwSecretKey::GetSourceType() const
{
    return m_sourceType;
}

void CNAPIGwSecretKey::SetSourceType(const string& _sourceType)
{
    m_sourceType = _sourceType;
    m_sourceTypeHasBeenSet = true;
}

bool CNAPIGwSecretKey::SourceTypeHasBeenSet() const
{
    return m_sourceTypeHasBeenSet;
}

string CNAPIGwSecretKey::GetSyncedVersion() const
{
    return m_syncedVersion;
}

void CNAPIGwSecretKey::SetSyncedVersion(const string& _syncedVersion)
{
    m_syncedVersion = _syncedVersion;
    m_syncedVersionHasBeenSet = true;
}

bool CNAPIGwSecretKey::SyncedVersionHasBeenSet() const
{
    return m_syncedVersionHasBeenSet;
}

AIGWAKSKCredentialConfig CNAPIGwSecretKey::GetAKSKCredentialConfig() const
{
    return m_aKSKCredentialConfig;
}

void CNAPIGwSecretKey::SetAKSKCredentialConfig(const AIGWAKSKCredentialConfig& _aKSKCredentialConfig)
{
    m_aKSKCredentialConfig = _aKSKCredentialConfig;
    m_aKSKCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::AKSKCredentialConfigHasBeenSet() const
{
    return m_aKSKCredentialConfigHasBeenSet;
}

AIGWCAMCredentialConfig CNAPIGwSecretKey::GetCAMCredentialConfig() const
{
    return m_cAMCredentialConfig;
}

void CNAPIGwSecretKey::SetCAMCredentialConfig(const AIGWCAMCredentialConfig& _cAMCredentialConfig)
{
    m_cAMCredentialConfig = _cAMCredentialConfig;
    m_cAMCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::CAMCredentialConfigHasBeenSet() const
{
    return m_cAMCredentialConfigHasBeenSet;
}

AIGWBearerTokenCredentialConfig CNAPIGwSecretKey::GetBearerTokenCredentialConfig() const
{
    return m_bearerTokenCredentialConfig;
}

void CNAPIGwSecretKey::SetBearerTokenCredentialConfig(const AIGWBearerTokenCredentialConfig& _bearerTokenCredentialConfig)
{
    m_bearerTokenCredentialConfig = _bearerTokenCredentialConfig;
    m_bearerTokenCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::BearerTokenCredentialConfigHasBeenSet() const
{
    return m_bearerTokenCredentialConfigHasBeenSet;
}

AIGWBasicCredentialConfig CNAPIGwSecretKey::GetBasicCredentialConfig() const
{
    return m_basicCredentialConfig;
}

void CNAPIGwSecretKey::SetBasicCredentialConfig(const AIGWBasicCredentialConfig& _basicCredentialConfig)
{
    m_basicCredentialConfig = _basicCredentialConfig;
    m_basicCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::BasicCredentialConfigHasBeenSet() const
{
    return m_basicCredentialConfigHasBeenSet;
}

AIGWCustomHeaderCredentialConfig CNAPIGwSecretKey::GetCustomHeaderCredentialConfig() const
{
    return m_customHeaderCredentialConfig;
}

void CNAPIGwSecretKey::SetCustomHeaderCredentialConfig(const AIGWCustomHeaderCredentialConfig& _customHeaderCredentialConfig)
{
    m_customHeaderCredentialConfig = _customHeaderCredentialConfig;
    m_customHeaderCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::CustomHeaderCredentialConfigHasBeenSet() const
{
    return m_customHeaderCredentialConfigHasBeenSet;
}

AIGWQueryParamCredentialConfig CNAPIGwSecretKey::GetQueryParamCredentialConfig() const
{
    return m_queryParamCredentialConfig;
}

void CNAPIGwSecretKey::SetQueryParamCredentialConfig(const AIGWQueryParamCredentialConfig& _queryParamCredentialConfig)
{
    m_queryParamCredentialConfig = _queryParamCredentialConfig;
    m_queryParamCredentialConfigHasBeenSet = true;
}

bool CNAPIGwSecretKey::QueryParamCredentialConfigHasBeenSet() const
{
    return m_queryParamCredentialConfigHasBeenSet;
}

vector<AIGWSimpleSecretKey> CNAPIGwSecretKey::GetBoundModelSecretKeys() const
{
    return m_boundModelSecretKeys;
}

void CNAPIGwSecretKey::SetBoundModelSecretKeys(const vector<AIGWSimpleSecretKey>& _boundModelSecretKeys)
{
    m_boundModelSecretKeys = _boundModelSecretKeys;
    m_boundModelSecretKeysHasBeenSet = true;
}

bool CNAPIGwSecretKey::BoundModelSecretKeysHasBeenSet() const
{
    return m_boundModelSecretKeysHasBeenSet;
}

vector<AIGWSimpleSecretKey> CNAPIGwSecretKey::GetBoundConsumerSecretKeys() const
{
    return m_boundConsumerSecretKeys;
}

void CNAPIGwSecretKey::SetBoundConsumerSecretKeys(const vector<AIGWSimpleSecretKey>& _boundConsumerSecretKeys)
{
    m_boundConsumerSecretKeys = _boundConsumerSecretKeys;
    m_boundConsumerSecretKeysHasBeenSet = true;
}

bool CNAPIGwSecretKey::BoundConsumerSecretKeysHasBeenSet() const
{
    return m_boundConsumerSecretKeysHasBeenSet;
}

string CNAPIGwSecretKey::GetCredentialGenerateType() const
{
    return m_credentialGenerateType;
}

void CNAPIGwSecretKey::SetCredentialGenerateType(const string& _credentialGenerateType)
{
    m_credentialGenerateType = _credentialGenerateType;
    m_credentialGenerateTypeHasBeenSet = true;
}

bool CNAPIGwSecretKey::CredentialGenerateTypeHasBeenSet() const
{
    return m_credentialGenerateTypeHasBeenSet;
}

string CNAPIGwSecretKey::GetCreationSource() const
{
    return m_creationSource;
}

void CNAPIGwSecretKey::SetCreationSource(const string& _creationSource)
{
    m_creationSource = _creationSource;
    m_creationSourceHasBeenSet = true;
}

bool CNAPIGwSecretKey::CreationSourceHasBeenSet() const
{
    return m_creationSourceHasBeenSet;
}

string CNAPIGwSecretKey::GetBatchId() const
{
    return m_batchId;
}

void CNAPIGwSecretKey::SetBatchId(const string& _batchId)
{
    m_batchId = _batchId;
    m_batchIdHasBeenSet = true;
}

bool CNAPIGwSecretKey::BatchIdHasBeenSet() const
{
    return m_batchIdHasBeenSet;
}

string CNAPIGwSecretKey::GetExpireTime() const
{
    return m_expireTime;
}

void CNAPIGwSecretKey::SetExpireTime(const string& _expireTime)
{
    m_expireTime = _expireTime;
    m_expireTimeHasBeenSet = true;
}

bool CNAPIGwSecretKey::ExpireTimeHasBeenSet() const
{
    return m_expireTimeHasBeenSet;
}

string CNAPIGwSecretKey::GetExpireDate() const
{
    return m_expireDate;
}

void CNAPIGwSecretKey::SetExpireDate(const string& _expireDate)
{
    m_expireDate = _expireDate;
    m_expireDateHasBeenSet = true;
}

bool CNAPIGwSecretKey::ExpireDateHasBeenSet() const
{
    return m_expireDateHasBeenSet;
}

string CNAPIGwSecretKey::GetExpireTimeZone() const
{
    return m_expireTimeZone;
}

void CNAPIGwSecretKey::SetExpireTimeZone(const string& _expireTimeZone)
{
    m_expireTimeZone = _expireTimeZone;
    m_expireTimeZoneHasBeenSet = true;
}

bool CNAPIGwSecretKey::ExpireTimeZoneHasBeenSet() const
{
    return m_expireTimeZoneHasBeenSet;
}

vector<int64_t> CNAPIGwSecretKey::GetReminderDays() const
{
    return m_reminderDays;
}

void CNAPIGwSecretKey::SetReminderDays(const vector<int64_t>& _reminderDays)
{
    m_reminderDays = _reminderDays;
    m_reminderDaysHasBeenSet = true;
}

bool CNAPIGwSecretKey::ReminderDaysHasBeenSet() const
{
    return m_reminderDaysHasBeenSet;
}

int64_t CNAPIGwSecretKey::GetExpireVersion() const
{
    return m_expireVersion;
}

void CNAPIGwSecretKey::SetExpireVersion(const int64_t& _expireVersion)
{
    m_expireVersion = _expireVersion;
    m_expireVersionHasBeenSet = true;
}

bool CNAPIGwSecretKey::ExpireVersionHasBeenSet() const
{
    return m_expireVersionHasBeenSet;
}

string CNAPIGwSecretKey::GetExpirationStatus() const
{
    return m_expirationStatus;
}

void CNAPIGwSecretKey::SetExpirationStatus(const string& _expirationStatus)
{
    m_expirationStatus = _expirationStatus;
    m_expirationStatusHasBeenSet = true;
}

bool CNAPIGwSecretKey::ExpirationStatusHasBeenSet() const
{
    return m_expirationStatusHasBeenSet;
}

string CNAPIGwSecretKey::GetExpirationSyncStatus() const
{
    return m_expirationSyncStatus;
}

void CNAPIGwSecretKey::SetExpirationSyncStatus(const string& _expirationSyncStatus)
{
    m_expirationSyncStatus = _expirationSyncStatus;
    m_expirationSyncStatusHasBeenSet = true;
}

bool CNAPIGwSecretKey::ExpirationSyncStatusHasBeenSet() const
{
    return m_expirationSyncStatusHasBeenSet;
}

string CNAPIGwSecretKey::GetDisableReason() const
{
    return m_disableReason;
}

void CNAPIGwSecretKey::SetDisableReason(const string& _disableReason)
{
    m_disableReason = _disableReason;
    m_disableReasonHasBeenSet = true;
}

bool CNAPIGwSecretKey::DisableReasonHasBeenSet() const
{
    return m_disableReasonHasBeenSet;
}

string CNAPIGwSecretKey::GetRecoveryTime() const
{
    return m_recoveryTime;
}

void CNAPIGwSecretKey::SetRecoveryTime(const string& _recoveryTime)
{
    m_recoveryTime = _recoveryTime;
    m_recoveryTimeHasBeenSet = true;
}

bool CNAPIGwSecretKey::RecoveryTimeHasBeenSet() const
{
    return m_recoveryTimeHasBeenSet;
}

bool CNAPIGwSecretKey::GetCanRevealSecretValue() const
{
    return m_canRevealSecretValue;
}

void CNAPIGwSecretKey::SetCanRevealSecretValue(const bool& _canRevealSecretValue)
{
    m_canRevealSecretValue = _canRevealSecretValue;
    m_canRevealSecretValueHasBeenSet = true;
}

bool CNAPIGwSecretKey::CanRevealSecretValueHasBeenSet() const
{
    return m_canRevealSecretValueHasBeenSet;
}

