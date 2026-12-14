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

#include <tencentcloud/emr/v20190103/model/TCQASoftware.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

TCQASoftware::TCQASoftware() :
    m_softNameHasBeenSet(false),
    m_spaceIdHasBeenSet(false),
    m_spaceNameHasBeenSet(false),
    m_capacityHasBeenSet(false)
{
}

CoreInternalOutcome TCQASoftware::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SoftName") && !value["SoftName"].IsNull())
    {
        if (!value["SoftName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TCQASoftware.SoftName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_softName = string(value["SoftName"].GetString());
        m_softNameHasBeenSet = true;
    }

    if (value.HasMember("SpaceId") && !value["SpaceId"].IsNull())
    {
        if (!value["SpaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TCQASoftware.SpaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_spaceId = string(value["SpaceId"].GetString());
        m_spaceIdHasBeenSet = true;
    }

    if (value.HasMember("SpaceName") && !value["SpaceName"].IsNull())
    {
        if (!value["SpaceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TCQASoftware.SpaceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_spaceName = string(value["SpaceName"].GetString());
        m_spaceNameHasBeenSet = true;
    }

    if (value.HasMember("Capacity") && !value["Capacity"].IsNull())
    {
        if (!value["Capacity"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TCQASoftware.Capacity` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_capacity = value["Capacity"].GetInt64();
        m_capacityHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TCQASoftware::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_softNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SoftName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_softName.c_str(), allocator).Move(), allocator);
    }

    if (m_spaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_spaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_spaceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpaceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_spaceName.c_str(), allocator).Move(), allocator);
    }

    if (m_capacityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Capacity";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_capacity, allocator);
    }

}


string TCQASoftware::GetSoftName() const
{
    return m_softName;
}

void TCQASoftware::SetSoftName(const string& _softName)
{
    m_softName = _softName;
    m_softNameHasBeenSet = true;
}

bool TCQASoftware::SoftNameHasBeenSet() const
{
    return m_softNameHasBeenSet;
}

string TCQASoftware::GetSpaceId() const
{
    return m_spaceId;
}

void TCQASoftware::SetSpaceId(const string& _spaceId)
{
    m_spaceId = _spaceId;
    m_spaceIdHasBeenSet = true;
}

bool TCQASoftware::SpaceIdHasBeenSet() const
{
    return m_spaceIdHasBeenSet;
}

string TCQASoftware::GetSpaceName() const
{
    return m_spaceName;
}

void TCQASoftware::SetSpaceName(const string& _spaceName)
{
    m_spaceName = _spaceName;
    m_spaceNameHasBeenSet = true;
}

bool TCQASoftware::SpaceNameHasBeenSet() const
{
    return m_spaceNameHasBeenSet;
}

int64_t TCQASoftware::GetCapacity() const
{
    return m_capacity;
}

void TCQASoftware::SetCapacity(const int64_t& _capacity)
{
    m_capacity = _capacity;
    m_capacityHasBeenSet = true;
}

bool TCQASoftware::CapacityHasBeenSet() const
{
    return m_capacityHasBeenSet;
}

