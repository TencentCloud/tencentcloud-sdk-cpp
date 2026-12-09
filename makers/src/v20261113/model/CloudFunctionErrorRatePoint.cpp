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

#include <tencentcloud/makers/v20261113/model/CloudFunctionErrorRatePoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionErrorRatePoint::CloudFunctionErrorRatePoint() :
    m_tsHasBeenSet(false),
    m_errorCountHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_errorRateHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionErrorRatePoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Ts") && !value["Ts"].IsNull())
    {
        if (!value["Ts"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionErrorRatePoint.Ts` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ts = value["Ts"].GetInt64();
        m_tsHasBeenSet = true;
    }

    if (value.HasMember("ErrorCount") && !value["ErrorCount"].IsNull())
    {
        if (!value["ErrorCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionErrorRatePoint.ErrorCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_errorCount = value["ErrorCount"].GetInt64();
        m_errorCountHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionErrorRatePoint.TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("ErrorRate") && !value["ErrorRate"].IsNull())
    {
        if (!value["ErrorRate"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionErrorRatePoint.ErrorRate` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_errorRate = value["ErrorRate"].GetDouble();
        m_errorRateHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionErrorRatePoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ts, allocator);
    }

    if (m_errorCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_errorCount, allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_errorRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorRate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_errorRate, allocator);
    }

}


int64_t CloudFunctionErrorRatePoint::GetTs() const
{
    return m_ts;
}

void CloudFunctionErrorRatePoint::SetTs(const int64_t& _ts)
{
    m_ts = _ts;
    m_tsHasBeenSet = true;
}

bool CloudFunctionErrorRatePoint::TsHasBeenSet() const
{
    return m_tsHasBeenSet;
}

int64_t CloudFunctionErrorRatePoint::GetErrorCount() const
{
    return m_errorCount;
}

void CloudFunctionErrorRatePoint::SetErrorCount(const int64_t& _errorCount)
{
    m_errorCount = _errorCount;
    m_errorCountHasBeenSet = true;
}

bool CloudFunctionErrorRatePoint::ErrorCountHasBeenSet() const
{
    return m_errorCountHasBeenSet;
}

int64_t CloudFunctionErrorRatePoint::GetTotalCount() const
{
    return m_totalCount;
}

void CloudFunctionErrorRatePoint::SetTotalCount(const int64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool CloudFunctionErrorRatePoint::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

double CloudFunctionErrorRatePoint::GetErrorRate() const
{
    return m_errorRate;
}

void CloudFunctionErrorRatePoint::SetErrorRate(const double& _errorRate)
{
    m_errorRate = _errorRate;
    m_errorRateHasBeenSet = true;
}

bool CloudFunctionErrorRatePoint::ErrorRateHasBeenSet() const
{
    return m_errorRateHasBeenSet;
}

