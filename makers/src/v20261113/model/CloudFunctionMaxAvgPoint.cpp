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

#include <tencentcloud/makers/v20261113/model/CloudFunctionMaxAvgPoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionMaxAvgPoint::CloudFunctionMaxAvgPoint() :
    m_tsHasBeenSet(false),
    m_maxHasBeenSet(false),
    m_avgHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionMaxAvgPoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Ts") && !value["Ts"].IsNull())
    {
        if (!value["Ts"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMaxAvgPoint.Ts` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ts = value["Ts"].GetInt64();
        m_tsHasBeenSet = true;
    }

    if (value.HasMember("Max") && !value["Max"].IsNull())
    {
        if (!value["Max"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMaxAvgPoint.Max` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_max = value["Max"].GetDouble();
        m_maxHasBeenSet = true;
    }

    if (value.HasMember("Avg") && !value["Avg"].IsNull())
    {
        if (!value["Avg"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionMaxAvgPoint.Avg` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_avg = value["Avg"].GetDouble();
        m_avgHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionMaxAvgPoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ts, allocator);
    }

    if (m_maxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Max";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_max, allocator);
    }

    if (m_avgHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Avg";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_avg, allocator);
    }

}


int64_t CloudFunctionMaxAvgPoint::GetTs() const
{
    return m_ts;
}

void CloudFunctionMaxAvgPoint::SetTs(const int64_t& _ts)
{
    m_ts = _ts;
    m_tsHasBeenSet = true;
}

bool CloudFunctionMaxAvgPoint::TsHasBeenSet() const
{
    return m_tsHasBeenSet;
}

double CloudFunctionMaxAvgPoint::GetMax() const
{
    return m_max;
}

void CloudFunctionMaxAvgPoint::SetMax(const double& _max)
{
    m_max = _max;
    m_maxHasBeenSet = true;
}

bool CloudFunctionMaxAvgPoint::MaxHasBeenSet() const
{
    return m_maxHasBeenSet;
}

double CloudFunctionMaxAvgPoint::GetAvg() const
{
    return m_avg;
}

void CloudFunctionMaxAvgPoint::SetAvg(const double& _avg)
{
    m_avg = _avg;
    m_avgHasBeenSet = true;
}

bool CloudFunctionMaxAvgPoint::AvgHasBeenSet() const
{
    return m_avgHasBeenSet;
}

