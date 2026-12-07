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

#include <tencentcloud/dts/v20211206/model/CreateSubscribeRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Dts::V20211206::Model;
using namespace std;

CreateSubscribeRequest::CreateSubscribeRequest() :
    m_productHasBeenSet(false),
    m_payTypeHasBeenSet(false),
    m_durationHasBeenSet(false),
    m_autoRenewHasBeenSet(false),
    m_countHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_subscribeVersionHasBeenSet(false),
    m_instanceClassHasBeenSet(false),
    m_purchaseModeHasBeenSet(false),
    m_srcShardCountHasBeenSet(false)
{
}

string CreateSubscribeRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_payTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_payType, allocator);
    }

    if (m_durationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Duration";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_duration, allocator);
    }

    if (m_autoRenewHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoRenew";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_autoRenew, allocator);
    }

    if (m_countHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Count";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_count, allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_subscribeVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscribeVersion";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_subscribeVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceClassHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceClass";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceClass.c_str(), allocator).Move(), allocator);
    }

    if (m_purchaseModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PurchaseMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_purchaseMode.c_str(), allocator).Move(), allocator);
    }

    if (m_srcShardCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SrcShardCount";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_srcShardCount, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateSubscribeRequest::GetProduct() const
{
    return m_product;
}

void CreateSubscribeRequest::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool CreateSubscribeRequest::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

int64_t CreateSubscribeRequest::GetPayType() const
{
    return m_payType;
}

void CreateSubscribeRequest::SetPayType(const int64_t& _payType)
{
    m_payType = _payType;
    m_payTypeHasBeenSet = true;
}

bool CreateSubscribeRequest::PayTypeHasBeenSet() const
{
    return m_payTypeHasBeenSet;
}

int64_t CreateSubscribeRequest::GetDuration() const
{
    return m_duration;
}

void CreateSubscribeRequest::SetDuration(const int64_t& _duration)
{
    m_duration = _duration;
    m_durationHasBeenSet = true;
}

bool CreateSubscribeRequest::DurationHasBeenSet() const
{
    return m_durationHasBeenSet;
}

int64_t CreateSubscribeRequest::GetAutoRenew() const
{
    return m_autoRenew;
}

void CreateSubscribeRequest::SetAutoRenew(const int64_t& _autoRenew)
{
    m_autoRenew = _autoRenew;
    m_autoRenewHasBeenSet = true;
}

bool CreateSubscribeRequest::AutoRenewHasBeenSet() const
{
    return m_autoRenewHasBeenSet;
}

int64_t CreateSubscribeRequest::GetCount() const
{
    return m_count;
}

void CreateSubscribeRequest::SetCount(const int64_t& _count)
{
    m_count = _count;
    m_countHasBeenSet = true;
}

bool CreateSubscribeRequest::CountHasBeenSet() const
{
    return m_countHasBeenSet;
}

vector<TagItem> CreateSubscribeRequest::GetTags() const
{
    return m_tags;
}

void CreateSubscribeRequest::SetTags(const vector<TagItem>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool CreateSubscribeRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string CreateSubscribeRequest::GetName() const
{
    return m_name;
}

void CreateSubscribeRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateSubscribeRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CreateSubscribeRequest::GetSubscribeVersion() const
{
    return m_subscribeVersion;
}

void CreateSubscribeRequest::SetSubscribeVersion(const string& _subscribeVersion)
{
    m_subscribeVersion = _subscribeVersion;
    m_subscribeVersionHasBeenSet = true;
}

bool CreateSubscribeRequest::SubscribeVersionHasBeenSet() const
{
    return m_subscribeVersionHasBeenSet;
}

string CreateSubscribeRequest::GetInstanceClass() const
{
    return m_instanceClass;
}

void CreateSubscribeRequest::SetInstanceClass(const string& _instanceClass)
{
    m_instanceClass = _instanceClass;
    m_instanceClassHasBeenSet = true;
}

bool CreateSubscribeRequest::InstanceClassHasBeenSet() const
{
    return m_instanceClassHasBeenSet;
}

string CreateSubscribeRequest::GetPurchaseMode() const
{
    return m_purchaseMode;
}

void CreateSubscribeRequest::SetPurchaseMode(const string& _purchaseMode)
{
    m_purchaseMode = _purchaseMode;
    m_purchaseModeHasBeenSet = true;
}

bool CreateSubscribeRequest::PurchaseModeHasBeenSet() const
{
    return m_purchaseModeHasBeenSet;
}

uint64_t CreateSubscribeRequest::GetSrcShardCount() const
{
    return m_srcShardCount;
}

void CreateSubscribeRequest::SetSrcShardCount(const uint64_t& _srcShardCount)
{
    m_srcShardCount = _srcShardCount;
    m_srcShardCountHasBeenSet = true;
}

bool CreateSubscribeRequest::SrcShardCountHasBeenSet() const
{
    return m_srcShardCountHasBeenSet;
}


