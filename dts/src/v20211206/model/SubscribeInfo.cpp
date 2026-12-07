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

#include <tencentcloud/dts/v20211206/model/SubscribeInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dts::V20211206::Model;
using namespace std;

SubscribeInfo::SubscribeInfo() :
    m_subscribeIdHasBeenSet(false),
    m_subscribeNameHasBeenSet(false),
    m_topicHasBeenSet(false),
    m_productHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_instanceStatusHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_subsStatusHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_isolateTimeHasBeenSet(false),
    m_expireTimeHasBeenSet(false),
    m_offlineTimeHasBeenSet(false),
    m_payTypeHasBeenSet(false),
    m_autoRenewFlagHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_accessTypeHasBeenSet(false),
    m_endpointsHasBeenSet(false),
    m_subscribeVersionHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_errorsHasBeenSet(false),
    m_instanceClassHasBeenSet(false),
    m_consumerRoutePhaseHasBeenSet(false),
    m_srcShardCountHasBeenSet(false),
    m_billedShardCountHasBeenSet(false),
    m_nextBilledShardCountHasBeenSet(false),
    m_nextBilledShardTimeHasBeenSet(false),
    m_purchaseModeHasBeenSet(false),
    m_pendingPaymentExpireTimeHasBeenSet(false),
    m_hasUnpaidOrderHasBeenSet(false)
{
}

CoreInternalOutcome SubscribeInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SubscribeId") && !value["SubscribeId"].IsNull())
    {
        if (!value["SubscribeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.SubscribeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subscribeId = string(value["SubscribeId"].GetString());
        m_subscribeIdHasBeenSet = true;
    }

    if (value.HasMember("SubscribeName") && !value["SubscribeName"].IsNull())
    {
        if (!value["SubscribeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.SubscribeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subscribeName = string(value["SubscribeName"].GetString());
        m_subscribeNameHasBeenSet = true;
    }

    if (value.HasMember("Topic") && !value["Topic"].IsNull())
    {
        if (!value["Topic"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Topic` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topic = string(value["Topic"].GetString());
        m_topicHasBeenSet = true;
    }

    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Product` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_product = string(value["Product"].GetString());
        m_productHasBeenSet = true;
    }

    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("InstanceStatus") && !value["InstanceStatus"].IsNull())
    {
        if (!value["InstanceStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.InstanceStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceStatus = string(value["InstanceStatus"].GetString());
        m_instanceStatusHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("SubsStatus") && !value["SubsStatus"].IsNull())
    {
        if (!value["SubsStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.SubsStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subsStatus = string(value["SubsStatus"].GetString());
        m_subsStatusHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("IsolateTime") && !value["IsolateTime"].IsNull())
    {
        if (!value["IsolateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.IsolateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_isolateTime = string(value["IsolateTime"].GetString());
        m_isolateTimeHasBeenSet = true;
    }

    if (value.HasMember("ExpireTime") && !value["ExpireTime"].IsNull())
    {
        if (!value["ExpireTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.ExpireTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expireTime = string(value["ExpireTime"].GetString());
        m_expireTimeHasBeenSet = true;
    }

    if (value.HasMember("OfflineTime") && !value["OfflineTime"].IsNull())
    {
        if (!value["OfflineTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.OfflineTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_offlineTime = string(value["OfflineTime"].GetString());
        m_offlineTimeHasBeenSet = true;
    }

    if (value.HasMember("PayType") && !value["PayType"].IsNull())
    {
        if (!value["PayType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.PayType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_payType = value["PayType"].GetInt64();
        m_payTypeHasBeenSet = true;
    }

    if (value.HasMember("AutoRenewFlag") && !value["AutoRenewFlag"].IsNull())
    {
        if (!value["AutoRenewFlag"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.AutoRenewFlag` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_autoRenewFlag = value["AutoRenewFlag"].GetInt64();
        m_autoRenewFlagHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("AccessType") && !value["AccessType"].IsNull())
    {
        if (!value["AccessType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.AccessType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accessType = string(value["AccessType"].GetString());
        m_accessTypeHasBeenSet = true;
    }

    if (value.HasMember("Endpoints") && !value["Endpoints"].IsNull())
    {
        if (!value["Endpoints"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Endpoints` is not array type"));

        const rapidjson::Value &tmpValue = value["Endpoints"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EndpointItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_endpoints.push_back(item);
        }
        m_endpointsHasBeenSet = true;
    }

    if (value.HasMember("SubscribeVersion") && !value["SubscribeVersion"].IsNull())
    {
        if (!value["SubscribeVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.SubscribeVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subscribeVersion = string(value["SubscribeVersion"].GetString());
        m_subscribeVersionHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Tags` is not array type"));

        const rapidjson::Value &tmpValue = value["Tags"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            TagItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tags.push_back(item);
        }
        m_tagsHasBeenSet = true;
    }

    if (value.HasMember("Errors") && !value["Errors"].IsNull())
    {
        if (!value["Errors"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.Errors` is not array type"));

        const rapidjson::Value &tmpValue = value["Errors"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SubsErr item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_errors.push_back(item);
        }
        m_errorsHasBeenSet = true;
    }

    if (value.HasMember("InstanceClass") && !value["InstanceClass"].IsNull())
    {
        if (!value["InstanceClass"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.InstanceClass` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceClass = string(value["InstanceClass"].GetString());
        m_instanceClassHasBeenSet = true;
    }

    if (value.HasMember("ConsumerRoutePhase") && !value["ConsumerRoutePhase"].IsNull())
    {
        if (!value["ConsumerRoutePhase"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.ConsumerRoutePhase` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_consumerRoutePhase = string(value["ConsumerRoutePhase"].GetString());
        m_consumerRoutePhaseHasBeenSet = true;
    }

    if (value.HasMember("SrcShardCount") && !value["SrcShardCount"].IsNull())
    {
        if (!value["SrcShardCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.SrcShardCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_srcShardCount = value["SrcShardCount"].GetUint64();
        m_srcShardCountHasBeenSet = true;
    }

    if (value.HasMember("BilledShardCount") && !value["BilledShardCount"].IsNull())
    {
        if (!value["BilledShardCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.BilledShardCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_billedShardCount = value["BilledShardCount"].GetUint64();
        m_billedShardCountHasBeenSet = true;
    }

    if (value.HasMember("NextBilledShardCount") && !value["NextBilledShardCount"].IsNull())
    {
        if (!value["NextBilledShardCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.NextBilledShardCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_nextBilledShardCount = value["NextBilledShardCount"].GetUint64();
        m_nextBilledShardCountHasBeenSet = true;
    }

    if (value.HasMember("NextBilledShardTime") && !value["NextBilledShardTime"].IsNull())
    {
        if (!value["NextBilledShardTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.NextBilledShardTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nextBilledShardTime = string(value["NextBilledShardTime"].GetString());
        m_nextBilledShardTimeHasBeenSet = true;
    }

    if (value.HasMember("PurchaseMode") && !value["PurchaseMode"].IsNull())
    {
        if (!value["PurchaseMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.PurchaseMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_purchaseMode = string(value["PurchaseMode"].GetString());
        m_purchaseModeHasBeenSet = true;
    }

    if (value.HasMember("PendingPaymentExpireTime") && !value["PendingPaymentExpireTime"].IsNull())
    {
        if (!value["PendingPaymentExpireTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.PendingPaymentExpireTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pendingPaymentExpireTime = string(value["PendingPaymentExpireTime"].GetString());
        m_pendingPaymentExpireTimeHasBeenSet = true;
    }

    if (value.HasMember("HasUnpaidOrder") && !value["HasUnpaidOrder"].IsNull())
    {
        if (!value["HasUnpaidOrder"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SubscribeInfo.HasUnpaidOrder` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_hasUnpaidOrder = value["HasUnpaidOrder"].GetBool();
        m_hasUnpaidOrderHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SubscribeInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_subscribeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscribeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subscribeId.c_str(), allocator).Move(), allocator);
    }

    if (m_subscribeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscribeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subscribeName.c_str(), allocator).Move(), allocator);
    }

    if (m_topicHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Topic";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topic.c_str(), allocator).Move(), allocator);
    }

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_subsStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubsStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subsStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_isolateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsolateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_isolateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_expireTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpireTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expireTime.c_str(), allocator).Move(), allocator);
    }

    if (m_offlineTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OfflineTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_offlineTime.c_str(), allocator).Move(), allocator);
    }

    if (m_payTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_payType, allocator);
    }

    if (m_autoRenewFlagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoRenewFlag";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoRenewFlag, allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_accessTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accessType.c_str(), allocator).Move(), allocator);
    }

    if (m_endpointsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Endpoints";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_endpoints.begin(); itr != m_endpoints.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_subscribeVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscribeVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subscribeVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_errorsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Errors";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_errors.begin(); itr != m_errors.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_instanceClassHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceClass";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceClass.c_str(), allocator).Move(), allocator);
    }

    if (m_consumerRoutePhaseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerRoutePhase";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_consumerRoutePhase.c_str(), allocator).Move(), allocator);
    }

    if (m_srcShardCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SrcShardCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_srcShardCount, allocator);
    }

    if (m_billedShardCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BilledShardCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_billedShardCount, allocator);
    }

    if (m_nextBilledShardCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NextBilledShardCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nextBilledShardCount, allocator);
    }

    if (m_nextBilledShardTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NextBilledShardTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nextBilledShardTime.c_str(), allocator).Move(), allocator);
    }

    if (m_purchaseModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PurchaseMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_purchaseMode.c_str(), allocator).Move(), allocator);
    }

    if (m_pendingPaymentExpireTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PendingPaymentExpireTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pendingPaymentExpireTime.c_str(), allocator).Move(), allocator);
    }

    if (m_hasUnpaidOrderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasUnpaidOrder";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasUnpaidOrder, allocator);
    }

}


string SubscribeInfo::GetSubscribeId() const
{
    return m_subscribeId;
}

void SubscribeInfo::SetSubscribeId(const string& _subscribeId)
{
    m_subscribeId = _subscribeId;
    m_subscribeIdHasBeenSet = true;
}

bool SubscribeInfo::SubscribeIdHasBeenSet() const
{
    return m_subscribeIdHasBeenSet;
}

string SubscribeInfo::GetSubscribeName() const
{
    return m_subscribeName;
}

void SubscribeInfo::SetSubscribeName(const string& _subscribeName)
{
    m_subscribeName = _subscribeName;
    m_subscribeNameHasBeenSet = true;
}

bool SubscribeInfo::SubscribeNameHasBeenSet() const
{
    return m_subscribeNameHasBeenSet;
}

string SubscribeInfo::GetTopic() const
{
    return m_topic;
}

void SubscribeInfo::SetTopic(const string& _topic)
{
    m_topic = _topic;
    m_topicHasBeenSet = true;
}

bool SubscribeInfo::TopicHasBeenSet() const
{
    return m_topicHasBeenSet;
}

string SubscribeInfo::GetProduct() const
{
    return m_product;
}

void SubscribeInfo::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool SubscribeInfo::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string SubscribeInfo::GetInstanceId() const
{
    return m_instanceId;
}

void SubscribeInfo::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool SubscribeInfo::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string SubscribeInfo::GetInstanceStatus() const
{
    return m_instanceStatus;
}

void SubscribeInfo::SetInstanceStatus(const string& _instanceStatus)
{
    m_instanceStatus = _instanceStatus;
    m_instanceStatusHasBeenSet = true;
}

bool SubscribeInfo::InstanceStatusHasBeenSet() const
{
    return m_instanceStatusHasBeenSet;
}

string SubscribeInfo::GetStatus() const
{
    return m_status;
}

void SubscribeInfo::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool SubscribeInfo::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string SubscribeInfo::GetSubsStatus() const
{
    return m_subsStatus;
}

void SubscribeInfo::SetSubsStatus(const string& _subsStatus)
{
    m_subsStatus = _subsStatus;
    m_subsStatusHasBeenSet = true;
}

bool SubscribeInfo::SubsStatusHasBeenSet() const
{
    return m_subsStatusHasBeenSet;
}

string SubscribeInfo::GetModifyTime() const
{
    return m_modifyTime;
}

void SubscribeInfo::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool SubscribeInfo::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

string SubscribeInfo::GetCreateTime() const
{
    return m_createTime;
}

void SubscribeInfo::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool SubscribeInfo::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string SubscribeInfo::GetIsolateTime() const
{
    return m_isolateTime;
}

void SubscribeInfo::SetIsolateTime(const string& _isolateTime)
{
    m_isolateTime = _isolateTime;
    m_isolateTimeHasBeenSet = true;
}

bool SubscribeInfo::IsolateTimeHasBeenSet() const
{
    return m_isolateTimeHasBeenSet;
}

string SubscribeInfo::GetExpireTime() const
{
    return m_expireTime;
}

void SubscribeInfo::SetExpireTime(const string& _expireTime)
{
    m_expireTime = _expireTime;
    m_expireTimeHasBeenSet = true;
}

bool SubscribeInfo::ExpireTimeHasBeenSet() const
{
    return m_expireTimeHasBeenSet;
}

string SubscribeInfo::GetOfflineTime() const
{
    return m_offlineTime;
}

void SubscribeInfo::SetOfflineTime(const string& _offlineTime)
{
    m_offlineTime = _offlineTime;
    m_offlineTimeHasBeenSet = true;
}

bool SubscribeInfo::OfflineTimeHasBeenSet() const
{
    return m_offlineTimeHasBeenSet;
}

int64_t SubscribeInfo::GetPayType() const
{
    return m_payType;
}

void SubscribeInfo::SetPayType(const int64_t& _payType)
{
    m_payType = _payType;
    m_payTypeHasBeenSet = true;
}

bool SubscribeInfo::PayTypeHasBeenSet() const
{
    return m_payTypeHasBeenSet;
}

int64_t SubscribeInfo::GetAutoRenewFlag() const
{
    return m_autoRenewFlag;
}

void SubscribeInfo::SetAutoRenewFlag(const int64_t& _autoRenewFlag)
{
    m_autoRenewFlag = _autoRenewFlag;
    m_autoRenewFlagHasBeenSet = true;
}

bool SubscribeInfo::AutoRenewFlagHasBeenSet() const
{
    return m_autoRenewFlagHasBeenSet;
}

string SubscribeInfo::GetRegion() const
{
    return m_region;
}

void SubscribeInfo::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool SubscribeInfo::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string SubscribeInfo::GetAccessType() const
{
    return m_accessType;
}

void SubscribeInfo::SetAccessType(const string& _accessType)
{
    m_accessType = _accessType;
    m_accessTypeHasBeenSet = true;
}

bool SubscribeInfo::AccessTypeHasBeenSet() const
{
    return m_accessTypeHasBeenSet;
}

vector<EndpointItem> SubscribeInfo::GetEndpoints() const
{
    return m_endpoints;
}

void SubscribeInfo::SetEndpoints(const vector<EndpointItem>& _endpoints)
{
    m_endpoints = _endpoints;
    m_endpointsHasBeenSet = true;
}

bool SubscribeInfo::EndpointsHasBeenSet() const
{
    return m_endpointsHasBeenSet;
}

string SubscribeInfo::GetSubscribeVersion() const
{
    return m_subscribeVersion;
}

void SubscribeInfo::SetSubscribeVersion(const string& _subscribeVersion)
{
    m_subscribeVersion = _subscribeVersion;
    m_subscribeVersionHasBeenSet = true;
}

bool SubscribeInfo::SubscribeVersionHasBeenSet() const
{
    return m_subscribeVersionHasBeenSet;
}

vector<TagItem> SubscribeInfo::GetTags() const
{
    return m_tags;
}

void SubscribeInfo::SetTags(const vector<TagItem>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool SubscribeInfo::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

vector<SubsErr> SubscribeInfo::GetErrors() const
{
    return m_errors;
}

void SubscribeInfo::SetErrors(const vector<SubsErr>& _errors)
{
    m_errors = _errors;
    m_errorsHasBeenSet = true;
}

bool SubscribeInfo::ErrorsHasBeenSet() const
{
    return m_errorsHasBeenSet;
}

string SubscribeInfo::GetInstanceClass() const
{
    return m_instanceClass;
}

void SubscribeInfo::SetInstanceClass(const string& _instanceClass)
{
    m_instanceClass = _instanceClass;
    m_instanceClassHasBeenSet = true;
}

bool SubscribeInfo::InstanceClassHasBeenSet() const
{
    return m_instanceClassHasBeenSet;
}

string SubscribeInfo::GetConsumerRoutePhase() const
{
    return m_consumerRoutePhase;
}

void SubscribeInfo::SetConsumerRoutePhase(const string& _consumerRoutePhase)
{
    m_consumerRoutePhase = _consumerRoutePhase;
    m_consumerRoutePhaseHasBeenSet = true;
}

bool SubscribeInfo::ConsumerRoutePhaseHasBeenSet() const
{
    return m_consumerRoutePhaseHasBeenSet;
}

uint64_t SubscribeInfo::GetSrcShardCount() const
{
    return m_srcShardCount;
}

void SubscribeInfo::SetSrcShardCount(const uint64_t& _srcShardCount)
{
    m_srcShardCount = _srcShardCount;
    m_srcShardCountHasBeenSet = true;
}

bool SubscribeInfo::SrcShardCountHasBeenSet() const
{
    return m_srcShardCountHasBeenSet;
}

uint64_t SubscribeInfo::GetBilledShardCount() const
{
    return m_billedShardCount;
}

void SubscribeInfo::SetBilledShardCount(const uint64_t& _billedShardCount)
{
    m_billedShardCount = _billedShardCount;
    m_billedShardCountHasBeenSet = true;
}

bool SubscribeInfo::BilledShardCountHasBeenSet() const
{
    return m_billedShardCountHasBeenSet;
}

uint64_t SubscribeInfo::GetNextBilledShardCount() const
{
    return m_nextBilledShardCount;
}

void SubscribeInfo::SetNextBilledShardCount(const uint64_t& _nextBilledShardCount)
{
    m_nextBilledShardCount = _nextBilledShardCount;
    m_nextBilledShardCountHasBeenSet = true;
}

bool SubscribeInfo::NextBilledShardCountHasBeenSet() const
{
    return m_nextBilledShardCountHasBeenSet;
}

string SubscribeInfo::GetNextBilledShardTime() const
{
    return m_nextBilledShardTime;
}

void SubscribeInfo::SetNextBilledShardTime(const string& _nextBilledShardTime)
{
    m_nextBilledShardTime = _nextBilledShardTime;
    m_nextBilledShardTimeHasBeenSet = true;
}

bool SubscribeInfo::NextBilledShardTimeHasBeenSet() const
{
    return m_nextBilledShardTimeHasBeenSet;
}

string SubscribeInfo::GetPurchaseMode() const
{
    return m_purchaseMode;
}

void SubscribeInfo::SetPurchaseMode(const string& _purchaseMode)
{
    m_purchaseMode = _purchaseMode;
    m_purchaseModeHasBeenSet = true;
}

bool SubscribeInfo::PurchaseModeHasBeenSet() const
{
    return m_purchaseModeHasBeenSet;
}

string SubscribeInfo::GetPendingPaymentExpireTime() const
{
    return m_pendingPaymentExpireTime;
}

void SubscribeInfo::SetPendingPaymentExpireTime(const string& _pendingPaymentExpireTime)
{
    m_pendingPaymentExpireTime = _pendingPaymentExpireTime;
    m_pendingPaymentExpireTimeHasBeenSet = true;
}

bool SubscribeInfo::PendingPaymentExpireTimeHasBeenSet() const
{
    return m_pendingPaymentExpireTimeHasBeenSet;
}

bool SubscribeInfo::GetHasUnpaidOrder() const
{
    return m_hasUnpaidOrder;
}

void SubscribeInfo::SetHasUnpaidOrder(const bool& _hasUnpaidOrder)
{
    m_hasUnpaidOrder = _hasUnpaidOrder;
    m_hasUnpaidOrderHasBeenSet = true;
}

bool SubscribeInfo::HasUnpaidOrderHasBeenSet() const
{
    return m_hasUnpaidOrderHasBeenSet;
}

