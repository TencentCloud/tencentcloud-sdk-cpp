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

#include <tencentcloud/makers/v20261113/model/CloudFunctionMemDurationPoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionMemDurationPoint::CloudFunctionMemDurationPoint() :
    m_tsHasBeenSet(false),
    m_sumHasBeenSet(false),
    m_gbSecondsHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionMemDurationPoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Ts") && !value["Ts"].IsNull())
    {
        if (!value["Ts"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMemDurationPoint.Ts` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ts = value["Ts"].GetInt64();
        m_tsHasBeenSet = true;
    }

    if (value.HasMember("Sum") && !value["Sum"].IsNull())
    {
        if (!value["Sum"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMemDurationPoint.Sum` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_sum = value["Sum"].GetDouble();
        m_sumHasBeenSet = true;
    }

    if (value.HasMember("GbSeconds") && !value["GbSeconds"].IsNull())
    {
        if (!value["GbSeconds"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMemDurationPoint.GbSeconds` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_gbSeconds = value["GbSeconds"].GetDouble();
        m_gbSecondsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionMemDurationPoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ts, allocator);
    }

    if (m_sumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Sum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sum, allocator);
    }

    if (m_gbSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GbSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_gbSeconds, allocator);
    }

}


int64_t CloudFunctionMemDurationPoint::GetTs() const
{
    return m_ts;
}

void CloudFunctionMemDurationPoint::SetTs(const int64_t& _ts)
{
    m_ts = _ts;
    m_tsHasBeenSet = true;
}

bool CloudFunctionMemDurationPoint::TsHasBeenSet() const
{
    return m_tsHasBeenSet;
}

double CloudFunctionMemDurationPoint::GetSum() const
{
    return m_sum;
}

void CloudFunctionMemDurationPoint::SetSum(const double& _sum)
{
    m_sum = _sum;
    m_sumHasBeenSet = true;
}

bool CloudFunctionMemDurationPoint::SumHasBeenSet() const
{
    return m_sumHasBeenSet;
}

double CloudFunctionMemDurationPoint::GetGbSeconds() const
{
    return m_gbSeconds;
}

void CloudFunctionMemDurationPoint::SetGbSeconds(const double& _gbSeconds)
{
    m_gbSeconds = _gbSeconds;
    m_gbSecondsHasBeenSet = true;
}

bool CloudFunctionMemDurationPoint::GbSecondsHasBeenSet() const
{
    return m_gbSecondsHasBeenSet;
}

