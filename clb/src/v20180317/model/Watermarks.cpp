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

#include <tencentcloud/clb/v20180317/model/Watermarks.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Clb::V20180317::Model;
using namespace std;

Watermarks::Watermarks() :
    m_priorityHasBeenSet(false),
    m_watermarkHasBeenSet(false)
{
}

CoreInternalOutcome Watermarks::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Priority") && !value["Priority"].IsNull())
    {
        if (!value["Priority"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `Watermarks.Priority` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_priority = value["Priority"].GetUint64();
        m_priorityHasBeenSet = true;
    }

    if (value.HasMember("Watermark") && !value["Watermark"].IsNull())
    {
        if (!value["Watermark"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `Watermarks.Watermark` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_watermark = value["Watermark"].GetDouble();
        m_watermarkHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Watermarks::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_priorityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Priority";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_priority, allocator);
    }

    if (m_watermarkHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Watermark";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_watermark, allocator);
    }

}


uint64_t Watermarks::GetPriority() const
{
    return m_priority;
}

void Watermarks::SetPriority(const uint64_t& _priority)
{
    m_priority = _priority;
    m_priorityHasBeenSet = true;
}

bool Watermarks::PriorityHasBeenSet() const
{
    return m_priorityHasBeenSet;
}

double Watermarks::GetWatermark() const
{
    return m_watermark;
}

void Watermarks::SetWatermark(const double& _watermark)
{
    m_watermark = _watermark;
    m_watermarkHasBeenSet = true;
}

bool Watermarks::WatermarkHasBeenSet() const
{
    return m_watermarkHasBeenSet;
}

