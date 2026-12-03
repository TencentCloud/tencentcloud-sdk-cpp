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

#include <tencentcloud/csip/v20221121/model/CloudMachineInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

CloudMachineInfo::CloudMachineInfo() :
    m_cloudFromEnumHasBeenSet(false),
    m_countHasBeenSet(false)
{
}

CoreInternalOutcome CloudMachineInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("CloudFromEnum") && !value["CloudFromEnum"].IsNull())
    {
        if (!value["CloudFromEnum"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudMachineInfo.CloudFromEnum` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cloudFromEnum = string(value["CloudFromEnum"].GetString());
        m_cloudFromEnumHasBeenSet = true;
    }

    if (value.HasMember("Count") && !value["Count"].IsNull())
    {
        if (!value["Count"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudMachineInfo.Count` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_count = value["Count"].GetInt64();
        m_countHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudMachineInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_cloudFromEnumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudFromEnum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cloudFromEnum.c_str(), allocator).Move(), allocator);
    }

    if (m_countHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Count";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_count, allocator);
    }

}


string CloudMachineInfo::GetCloudFromEnum() const
{
    return m_cloudFromEnum;
}

void CloudMachineInfo::SetCloudFromEnum(const string& _cloudFromEnum)
{
    m_cloudFromEnum = _cloudFromEnum;
    m_cloudFromEnumHasBeenSet = true;
}

bool CloudMachineInfo::CloudFromEnumHasBeenSet() const
{
    return m_cloudFromEnumHasBeenSet;
}

int64_t CloudMachineInfo::GetCount() const
{
    return m_count;
}

void CloudMachineInfo::SetCount(const int64_t& _count)
{
    m_count = _count;
    m_countHasBeenSet = true;
}

bool CloudMachineInfo::CountHasBeenSet() const
{
    return m_countHasBeenSet;
}

