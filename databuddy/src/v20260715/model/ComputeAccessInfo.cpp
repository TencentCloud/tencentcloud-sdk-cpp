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

#include <tencentcloud/databuddy/v20260715/model/ComputeAccessInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ComputeAccessInfo::ComputeAccessInfo() :
    m_accessConnectionDetailHasBeenSet(false),
    m_accessTypeHasBeenSet(false)
{
}

CoreInternalOutcome ComputeAccessInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AccessConnectionDetail") && !value["AccessConnectionDetail"].IsNull())
    {
        if (!value["AccessConnectionDetail"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeAccessInfo.AccessConnectionDetail` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accessConnectionDetail = string(value["AccessConnectionDetail"].GetString());
        m_accessConnectionDetailHasBeenSet = true;
    }

    if (value.HasMember("AccessType") && !value["AccessType"].IsNull())
    {
        if (!value["AccessType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeAccessInfo.AccessType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_accessType = value["AccessType"].GetInt64();
        m_accessTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComputeAccessInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_accessConnectionDetailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessConnectionDetail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accessConnectionDetail.c_str(), allocator).Move(), allocator);
    }

    if (m_accessTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_accessType, allocator);
    }

}


string ComputeAccessInfo::GetAccessConnectionDetail() const
{
    return m_accessConnectionDetail;
}

void ComputeAccessInfo::SetAccessConnectionDetail(const string& _accessConnectionDetail)
{
    m_accessConnectionDetail = _accessConnectionDetail;
    m_accessConnectionDetailHasBeenSet = true;
}

bool ComputeAccessInfo::AccessConnectionDetailHasBeenSet() const
{
    return m_accessConnectionDetailHasBeenSet;
}

int64_t ComputeAccessInfo::GetAccessType() const
{
    return m_accessType;
}

void ComputeAccessInfo::SetAccessType(const int64_t& _accessType)
{
    m_accessType = _accessType;
    m_accessTypeHasBeenSet = true;
}

bool ComputeAccessInfo::AccessTypeHasBeenSet() const
{
    return m_accessTypeHasBeenSet;
}

