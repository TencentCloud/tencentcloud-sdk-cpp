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

#include <tencentcloud/clb/v20180317/model/QoSConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Clb::V20180317::Model;
using namespace std;

QoSConfig::QoSConfig() :
    m_enabledHasBeenSet(false),
    m_defaultPriorityHasBeenSet(false),
    m_modelWatermarksHasBeenSet(false)
{
}

CoreInternalOutcome QoSConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QoSConfig.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("DefaultPriority") && !value["DefaultPriority"].IsNull())
    {
        if (!value["DefaultPriority"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `QoSConfig.DefaultPriority` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_defaultPriority = value["DefaultPriority"].GetUint64();
        m_defaultPriorityHasBeenSet = true;
    }

    if (value.HasMember("ModelWatermarks") && !value["ModelWatermarks"].IsNull())
    {
        if (!value["ModelWatermarks"].IsArray())
            return CoreInternalOutcome(Core::Error("response `QoSConfig.ModelWatermarks` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelWatermarks"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ModelWatermarks item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelWatermarks.push_back(item);
        }
        m_modelWatermarksHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QoSConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_defaultPriorityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultPriority";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_defaultPriority, allocator);
    }

    if (m_modelWatermarksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelWatermarks";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelWatermarks.begin(); itr != m_modelWatermarks.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


bool QoSConfig::GetEnabled() const
{
    return m_enabled;
}

void QoSConfig::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool QoSConfig::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

uint64_t QoSConfig::GetDefaultPriority() const
{
    return m_defaultPriority;
}

void QoSConfig::SetDefaultPriority(const uint64_t& _defaultPriority)
{
    m_defaultPriority = _defaultPriority;
    m_defaultPriorityHasBeenSet = true;
}

bool QoSConfig::DefaultPriorityHasBeenSet() const
{
    return m_defaultPriorityHasBeenSet;
}

vector<ModelWatermarks> QoSConfig::GetModelWatermarks() const
{
    return m_modelWatermarks;
}

void QoSConfig::SetModelWatermarks(const vector<ModelWatermarks>& _modelWatermarks)
{
    m_modelWatermarks = _modelWatermarks;
    m_modelWatermarksHasBeenSet = true;
}

bool QoSConfig::ModelWatermarksHasBeenSet() const
{
    return m_modelWatermarksHasBeenSet;
}

