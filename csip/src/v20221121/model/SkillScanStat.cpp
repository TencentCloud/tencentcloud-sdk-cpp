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

#include <tencentcloud/csip/v20221121/model/SkillScanStat.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

SkillScanStat::SkillScanStat() :
    m_alertCountHasBeenSet(false),
    m_alertNewCountHasBeenSet(false),
    m_assetCountHasBeenSet(false)
{
}

CoreInternalOutcome SkillScanStat::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AlertCount") && !value["AlertCount"].IsNull())
    {
        if (!value["AlertCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SkillScanStat.AlertCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_alertCount = value["AlertCount"].GetInt64();
        m_alertCountHasBeenSet = true;
    }

    if (value.HasMember("AlertNewCount") && !value["AlertNewCount"].IsNull())
    {
        if (!value["AlertNewCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SkillScanStat.AlertNewCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_alertNewCount = value["AlertNewCount"].GetInt64();
        m_alertNewCountHasBeenSet = true;
    }

    if (value.HasMember("AssetCount") && !value["AssetCount"].IsNull())
    {
        if (!value["AssetCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SkillScanStat.AssetCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_assetCount = value["AssetCount"].GetInt64();
        m_assetCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SkillScanStat::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_alertCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlertCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_alertCount, allocator);
    }

    if (m_alertNewCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlertNewCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_alertNewCount, allocator);
    }

    if (m_assetCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_assetCount, allocator);
    }

}


int64_t SkillScanStat::GetAlertCount() const
{
    return m_alertCount;
}

void SkillScanStat::SetAlertCount(const int64_t& _alertCount)
{
    m_alertCount = _alertCount;
    m_alertCountHasBeenSet = true;
}

bool SkillScanStat::AlertCountHasBeenSet() const
{
    return m_alertCountHasBeenSet;
}

int64_t SkillScanStat::GetAlertNewCount() const
{
    return m_alertNewCount;
}

void SkillScanStat::SetAlertNewCount(const int64_t& _alertNewCount)
{
    m_alertNewCount = _alertNewCount;
    m_alertNewCountHasBeenSet = true;
}

bool SkillScanStat::AlertNewCountHasBeenSet() const
{
    return m_alertNewCountHasBeenSet;
}

int64_t SkillScanStat::GetAssetCount() const
{
    return m_assetCount;
}

void SkillScanStat::SetAssetCount(const int64_t& _assetCount)
{
    m_assetCount = _assetCount;
    m_assetCountHasBeenSet = true;
}

bool SkillScanStat::AssetCountHasBeenSet() const
{
    return m_assetCountHasBeenSet;
}

