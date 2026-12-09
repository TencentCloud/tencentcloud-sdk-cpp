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

#include <tencentcloud/makers/v20261113/model/BlobTimeSeriesItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

BlobTimeSeriesItem::BlobTimeSeriesItem() :
    m_timeBucketHasBeenSet(false),
    m_simpleOpsHasBeenSet(false),
    m_complexOpsHasBeenSet(false),
    m_egressBytesHasBeenSet(false),
    m_ingressBytesHasBeenSet(false)
{
}

CoreInternalOutcome BlobTimeSeriesItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TimeBucket") && !value["TimeBucket"].IsNull())
    {
        if (!value["TimeBucket"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BlobTimeSeriesItem.TimeBucket` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeBucket = string(value["TimeBucket"].GetString());
        m_timeBucketHasBeenSet = true;
    }

    if (value.HasMember("SimpleOps") && !value["SimpleOps"].IsNull())
    {
        if (!value["SimpleOps"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BlobTimeSeriesItem.SimpleOps` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_simpleOps = value["SimpleOps"].GetInt64();
        m_simpleOpsHasBeenSet = true;
    }

    if (value.HasMember("ComplexOps") && !value["ComplexOps"].IsNull())
    {
        if (!value["ComplexOps"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BlobTimeSeriesItem.ComplexOps` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_complexOps = value["ComplexOps"].GetInt64();
        m_complexOpsHasBeenSet = true;
    }

    if (value.HasMember("EgressBytes") && !value["EgressBytes"].IsNull())
    {
        if (!value["EgressBytes"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BlobTimeSeriesItem.EgressBytes` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_egressBytes = value["EgressBytes"].GetInt64();
        m_egressBytesHasBeenSet = true;
    }

    if (value.HasMember("IngressBytes") && !value["IngressBytes"].IsNull())
    {
        if (!value["IngressBytes"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BlobTimeSeriesItem.IngressBytes` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ingressBytes = value["IngressBytes"].GetInt64();
        m_ingressBytesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BlobTimeSeriesItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_timeBucketHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeBucket";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeBucket.c_str(), allocator).Move(), allocator);
    }

    if (m_simpleOpsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SimpleOps";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_simpleOps, allocator);
    }

    if (m_complexOpsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComplexOps";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_complexOps, allocator);
    }

    if (m_egressBytesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EgressBytes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_egressBytes, allocator);
    }

    if (m_ingressBytesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IngressBytes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ingressBytes, allocator);
    }

}


string BlobTimeSeriesItem::GetTimeBucket() const
{
    return m_timeBucket;
}

void BlobTimeSeriesItem::SetTimeBucket(const string& _timeBucket)
{
    m_timeBucket = _timeBucket;
    m_timeBucketHasBeenSet = true;
}

bool BlobTimeSeriesItem::TimeBucketHasBeenSet() const
{
    return m_timeBucketHasBeenSet;
}

int64_t BlobTimeSeriesItem::GetSimpleOps() const
{
    return m_simpleOps;
}

void BlobTimeSeriesItem::SetSimpleOps(const int64_t& _simpleOps)
{
    m_simpleOps = _simpleOps;
    m_simpleOpsHasBeenSet = true;
}

bool BlobTimeSeriesItem::SimpleOpsHasBeenSet() const
{
    return m_simpleOpsHasBeenSet;
}

int64_t BlobTimeSeriesItem::GetComplexOps() const
{
    return m_complexOps;
}

void BlobTimeSeriesItem::SetComplexOps(const int64_t& _complexOps)
{
    m_complexOps = _complexOps;
    m_complexOpsHasBeenSet = true;
}

bool BlobTimeSeriesItem::ComplexOpsHasBeenSet() const
{
    return m_complexOpsHasBeenSet;
}

int64_t BlobTimeSeriesItem::GetEgressBytes() const
{
    return m_egressBytes;
}

void BlobTimeSeriesItem::SetEgressBytes(const int64_t& _egressBytes)
{
    m_egressBytes = _egressBytes;
    m_egressBytesHasBeenSet = true;
}

bool BlobTimeSeriesItem::EgressBytesHasBeenSet() const
{
    return m_egressBytesHasBeenSet;
}

int64_t BlobTimeSeriesItem::GetIngressBytes() const
{
    return m_ingressBytes;
}

void BlobTimeSeriesItem::SetIngressBytes(const int64_t& _ingressBytes)
{
    m_ingressBytes = _ingressBytes;
    m_ingressBytesHasBeenSet = true;
}

bool BlobTimeSeriesItem::IngressBytesHasBeenSet() const
{
    return m_ingressBytesHasBeenSet;
}

