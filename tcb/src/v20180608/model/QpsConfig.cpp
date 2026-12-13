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

#include <tencentcloud/tcb/v20180608/model/QpsConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

QpsConfig::QpsConfig() :
    m_qpsQuotaHasBeenSet(false),
    m_qpsCustomLimitHasBeenSet(false)
{
}

CoreInternalOutcome QpsConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("QpsQuota") && !value["QpsQuota"].IsNull())
    {
        if (!value["QpsQuota"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `QpsConfig.QpsQuota` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_qpsQuota = value["QpsQuota"].GetInt64();
        m_qpsQuotaHasBeenSet = true;
    }

    if (value.HasMember("QpsCustomLimit") && !value["QpsCustomLimit"].IsNull())
    {
        if (!value["QpsCustomLimit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `QpsConfig.QpsCustomLimit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_qpsCustomLimit = value["QpsCustomLimit"].GetInt64();
        m_qpsCustomLimitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QpsConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_qpsQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QpsQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_qpsQuota, allocator);
    }

    if (m_qpsCustomLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QpsCustomLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_qpsCustomLimit, allocator);
    }

}


int64_t QpsConfig::GetQpsQuota() const
{
    return m_qpsQuota;
}

void QpsConfig::SetQpsQuota(const int64_t& _qpsQuota)
{
    m_qpsQuota = _qpsQuota;
    m_qpsQuotaHasBeenSet = true;
}

bool QpsConfig::QpsQuotaHasBeenSet() const
{
    return m_qpsQuotaHasBeenSet;
}

int64_t QpsConfig::GetQpsCustomLimit() const
{
    return m_qpsCustomLimit;
}

void QpsConfig::SetQpsCustomLimit(const int64_t& _qpsCustomLimit)
{
    m_qpsCustomLimit = _qpsCustomLimit;
    m_qpsCustomLimitHasBeenSet = true;
}

bool QpsConfig::QpsCustomLimitHasBeenSet() const
{
    return m_qpsCustomLimitHasBeenSet;
}

