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

#include <tencentcloud/csip/v20221121/model/VulFixRecommendItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

VulFixRecommendItem::VulFixRecommendItem() :
    m_vulIdHasBeenSet(false),
    m_vulNameHasBeenSet(false),
    m_cveIdHasBeenSet(false),
    m_isCurrentHasBeenSet(false),
    m_affectedHostCountHasBeenSet(false),
    m_affectedComponentCountHasBeenSet(false),
    m_instanceIdsHasBeenSet(false),
    m_componentsHasBeenSet(false),
    m_needRebootHasBeenSet(false)
{
}

CoreInternalOutcome VulFixRecommendItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("VulId") && !value["VulId"].IsNull())
    {
        if (!value["VulId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.VulId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_vulId = value["VulId"].GetInt64();
        m_vulIdHasBeenSet = true;
    }

    if (value.HasMember("VulName") && !value["VulName"].IsNull())
    {
        if (!value["VulName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.VulName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vulName = string(value["VulName"].GetString());
        m_vulNameHasBeenSet = true;
    }

    if (value.HasMember("CveId") && !value["CveId"].IsNull())
    {
        if (!value["CveId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.CveId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cveId = string(value["CveId"].GetString());
        m_cveIdHasBeenSet = true;
    }

    if (value.HasMember("IsCurrent") && !value["IsCurrent"].IsNull())
    {
        if (!value["IsCurrent"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.IsCurrent` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isCurrent = value["IsCurrent"].GetBool();
        m_isCurrentHasBeenSet = true;
    }

    if (value.HasMember("AffectedHostCount") && !value["AffectedHostCount"].IsNull())
    {
        if (!value["AffectedHostCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.AffectedHostCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedHostCount = value["AffectedHostCount"].GetInt64();
        m_affectedHostCountHasBeenSet = true;
    }

    if (value.HasMember("AffectedComponentCount") && !value["AffectedComponentCount"].IsNull())
    {
        if (!value["AffectedComponentCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.AffectedComponentCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_affectedComponentCount = value["AffectedComponentCount"].GetInt64();
        m_affectedComponentCountHasBeenSet = true;
    }

    if (value.HasMember("InstanceIds") && !value["InstanceIds"].IsNull())
    {
        if (!value["InstanceIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.InstanceIds` is not array type"));

        const rapidjson::Value &tmpValue = value["InstanceIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_instanceIds.push_back((*itr).GetString());
        }
        m_instanceIdsHasBeenSet = true;
    }

    if (value.HasMember("Components") && !value["Components"].IsNull())
    {
        if (!value["Components"].IsArray())
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.Components` is not array type"));

        const rapidjson::Value &tmpValue = value["Components"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_components.push_back((*itr).GetString());
        }
        m_componentsHasBeenSet = true;
    }

    if (value.HasMember("NeedReboot") && !value["NeedReboot"].IsNull())
    {
        if (!value["NeedReboot"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixRecommendItem.NeedReboot` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_needReboot = value["NeedReboot"].GetBool();
        m_needRebootHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VulFixRecommendItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_vulIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VulId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_vulId, allocator);
    }

    if (m_vulNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VulName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vulName.c_str(), allocator).Move(), allocator);
    }

    if (m_cveIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CveId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cveId.c_str(), allocator).Move(), allocator);
    }

    if (m_isCurrentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsCurrent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isCurrent, allocator);
    }

    if (m_affectedHostCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedHostCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedHostCount, allocator);
    }

    if (m_affectedComponentCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AffectedComponentCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_affectedComponentCount, allocator);
    }

    if (m_instanceIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_instanceIds.begin(); itr != m_instanceIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_componentsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Components";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_components.begin(); itr != m_components.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_needRebootHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NeedReboot";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_needReboot, allocator);
    }

}


int64_t VulFixRecommendItem::GetVulId() const
{
    return m_vulId;
}

void VulFixRecommendItem::SetVulId(const int64_t& _vulId)
{
    m_vulId = _vulId;
    m_vulIdHasBeenSet = true;
}

bool VulFixRecommendItem::VulIdHasBeenSet() const
{
    return m_vulIdHasBeenSet;
}

string VulFixRecommendItem::GetVulName() const
{
    return m_vulName;
}

void VulFixRecommendItem::SetVulName(const string& _vulName)
{
    m_vulName = _vulName;
    m_vulNameHasBeenSet = true;
}

bool VulFixRecommendItem::VulNameHasBeenSet() const
{
    return m_vulNameHasBeenSet;
}

string VulFixRecommendItem::GetCveId() const
{
    return m_cveId;
}

void VulFixRecommendItem::SetCveId(const string& _cveId)
{
    m_cveId = _cveId;
    m_cveIdHasBeenSet = true;
}

bool VulFixRecommendItem::CveIdHasBeenSet() const
{
    return m_cveIdHasBeenSet;
}

bool VulFixRecommendItem::GetIsCurrent() const
{
    return m_isCurrent;
}

void VulFixRecommendItem::SetIsCurrent(const bool& _isCurrent)
{
    m_isCurrent = _isCurrent;
    m_isCurrentHasBeenSet = true;
}

bool VulFixRecommendItem::IsCurrentHasBeenSet() const
{
    return m_isCurrentHasBeenSet;
}

int64_t VulFixRecommendItem::GetAffectedHostCount() const
{
    return m_affectedHostCount;
}

void VulFixRecommendItem::SetAffectedHostCount(const int64_t& _affectedHostCount)
{
    m_affectedHostCount = _affectedHostCount;
    m_affectedHostCountHasBeenSet = true;
}

bool VulFixRecommendItem::AffectedHostCountHasBeenSet() const
{
    return m_affectedHostCountHasBeenSet;
}

int64_t VulFixRecommendItem::GetAffectedComponentCount() const
{
    return m_affectedComponentCount;
}

void VulFixRecommendItem::SetAffectedComponentCount(const int64_t& _affectedComponentCount)
{
    m_affectedComponentCount = _affectedComponentCount;
    m_affectedComponentCountHasBeenSet = true;
}

bool VulFixRecommendItem::AffectedComponentCountHasBeenSet() const
{
    return m_affectedComponentCountHasBeenSet;
}

vector<string> VulFixRecommendItem::GetInstanceIds() const
{
    return m_instanceIds;
}

void VulFixRecommendItem::SetInstanceIds(const vector<string>& _instanceIds)
{
    m_instanceIds = _instanceIds;
    m_instanceIdsHasBeenSet = true;
}

bool VulFixRecommendItem::InstanceIdsHasBeenSet() const
{
    return m_instanceIdsHasBeenSet;
}

vector<string> VulFixRecommendItem::GetComponents() const
{
    return m_components;
}

void VulFixRecommendItem::SetComponents(const vector<string>& _components)
{
    m_components = _components;
    m_componentsHasBeenSet = true;
}

bool VulFixRecommendItem::ComponentsHasBeenSet() const
{
    return m_componentsHasBeenSet;
}

bool VulFixRecommendItem::GetNeedReboot() const
{
    return m_needReboot;
}

void VulFixRecommendItem::SetNeedReboot(const bool& _needReboot)
{
    m_needReboot = _needReboot;
    m_needRebootHasBeenSet = true;
}

bool VulFixRecommendItem::NeedRebootHasBeenSet() const
{
    return m_needRebootHasBeenSet;
}

