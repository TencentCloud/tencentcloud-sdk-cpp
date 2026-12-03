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

#include <tencentcloud/tione/v20211111/model/UserLogConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

UserLogConfig::UserLogConfig() :
    m_pullModeHasBeenSet(false),
    m_crossAccountConfigHasBeenSet(false),
    m_regionHasBeenSet(false)
{
}

CoreInternalOutcome UserLogConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PullMode") && !value["PullMode"].IsNull())
    {
        if (!value["PullMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserLogConfig.PullMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pullMode = string(value["PullMode"].GetString());
        m_pullModeHasBeenSet = true;
    }

    if (value.HasMember("CrossAccountConfig") && !value["CrossAccountConfig"].IsNull())
    {
        if (!value["CrossAccountConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `UserLogConfig.CrossAccountConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_crossAccountConfig.Deserialize(value["CrossAccountConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_crossAccountConfigHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserLogConfig.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UserLogConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_pullModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PullMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pullMode.c_str(), allocator).Move(), allocator);
    }

    if (m_crossAccountConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CrossAccountConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_crossAccountConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

}


string UserLogConfig::GetPullMode() const
{
    return m_pullMode;
}

void UserLogConfig::SetPullMode(const string& _pullMode)
{
    m_pullMode = _pullMode;
    m_pullModeHasBeenSet = true;
}

bool UserLogConfig::PullModeHasBeenSet() const
{
    return m_pullModeHasBeenSet;
}

CrossAccountConfig UserLogConfig::GetCrossAccountConfig() const
{
    return m_crossAccountConfig;
}

void UserLogConfig::SetCrossAccountConfig(const CrossAccountConfig& _crossAccountConfig)
{
    m_crossAccountConfig = _crossAccountConfig;
    m_crossAccountConfigHasBeenSet = true;
}

bool UserLogConfig::CrossAccountConfigHasBeenSet() const
{
    return m_crossAccountConfigHasBeenSet;
}

string UserLogConfig::GetRegion() const
{
    return m_region;
}

void UserLogConfig::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool UserLogConfig::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

