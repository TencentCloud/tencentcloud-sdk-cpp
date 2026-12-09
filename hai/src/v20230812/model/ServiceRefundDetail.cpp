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

#include <tencentcloud/hai/v20230812/model/ServiceRefundDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Hai::V20230812::Model;
using namespace std;

ServiceRefundDetail::ServiceRefundDetail() :
    m_serviceIdHasBeenSet(false),
    m_refundsHasBeenSet(false),
    m_priceDetailHasBeenSet(false)
{
}

CoreInternalOutcome ServiceRefundDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ServiceId") && !value["ServiceId"].IsNull())
    {
        if (!value["ServiceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceRefundDetail.ServiceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceId = string(value["ServiceId"].GetString());
        m_serviceIdHasBeenSet = true;
    }

    if (value.HasMember("Refunds") && !value["Refunds"].IsNull())
    {
        if (!value["Refunds"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceRefundDetail.Refunds` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_refunds = value["Refunds"].GetDouble();
        m_refundsHasBeenSet = true;
    }

    if (value.HasMember("PriceDetail") && !value["PriceDetail"].IsNull())
    {
        if (!value["PriceDetail"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ServiceRefundDetail.PriceDetail` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priceDetail = string(value["PriceDetail"].GetString());
        m_priceDetailHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ServiceRefundDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_serviceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceId.c_str(), allocator).Move(), allocator);
    }

    if (m_refundsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Refunds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_refunds, allocator);
    }

    if (m_priceDetailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceDetail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priceDetail.c_str(), allocator).Move(), allocator);
    }

}


string ServiceRefundDetail::GetServiceId() const
{
    return m_serviceId;
}

void ServiceRefundDetail::SetServiceId(const string& _serviceId)
{
    m_serviceId = _serviceId;
    m_serviceIdHasBeenSet = true;
}

bool ServiceRefundDetail::ServiceIdHasBeenSet() const
{
    return m_serviceIdHasBeenSet;
}

double ServiceRefundDetail::GetRefunds() const
{
    return m_refunds;
}

void ServiceRefundDetail::SetRefunds(const double& _refunds)
{
    m_refunds = _refunds;
    m_refundsHasBeenSet = true;
}

bool ServiceRefundDetail::RefundsHasBeenSet() const
{
    return m_refundsHasBeenSet;
}

string ServiceRefundDetail::GetPriceDetail() const
{
    return m_priceDetail;
}

void ServiceRefundDetail::SetPriceDetail(const string& _priceDetail)
{
    m_priceDetail = _priceDetail;
    m_priceDetailHasBeenSet = true;
}

bool ServiceRefundDetail::PriceDetailHasBeenSet() const
{
    return m_priceDetailHasBeenSet;
}

