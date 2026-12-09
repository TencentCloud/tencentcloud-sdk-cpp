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

#include <tencentcloud/cngw/v20230418/model/AIGWModelScope.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWModelScope::AIGWModelScope() :
    m_scopeTypeHasBeenSet(false),
    m_allowListHasBeenSet(false),
    m_magRefsHasBeenSet(false),
    m_allowedModelsHasBeenSet(false),
    m_timeWindowHasBeenSet(false),
    m_modelTimeWindowsHasBeenSet(false)
{
}

CoreInternalOutcome AIGWModelScope::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ScopeType") && !value["ScopeType"].IsNull())
    {
        if (!value["ScopeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelScope.ScopeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scopeType = string(value["ScopeType"].GetString());
        m_scopeTypeHasBeenSet = true;
    }

    if (value.HasMember("AllowList") && !value["AllowList"].IsNull())
    {
        if (!value["AllowList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWModelScope.AllowList` is not array type"));

        const rapidjson::Value &tmpValue = value["AllowList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_allowList.push_back((*itr).GetString());
        }
        m_allowListHasBeenSet = true;
    }

    if (value.HasMember("MagRefs") && !value["MagRefs"].IsNull())
    {
        if (!value["MagRefs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWModelScope.MagRefs` is not array type"));

        const rapidjson::Value &tmpValue = value["MagRefs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_magRefs.push_back((*itr).GetString());
        }
        m_magRefsHasBeenSet = true;
    }

    if (value.HasMember("AllowedModels") && !value["AllowedModels"].IsNull())
    {
        if (!value["AllowedModels"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWModelScope.AllowedModels` is not array type"));

        const rapidjson::Value &tmpValue = value["AllowedModels"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWAllowedModel item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_allowedModels.push_back(item);
        }
        m_allowedModelsHasBeenSet = true;
    }

    if (value.HasMember("TimeWindow") && !value["TimeWindow"].IsNull())
    {
        if (!value["TimeWindow"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelScope.TimeWindow` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_timeWindow.Deserialize(value["TimeWindow"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_timeWindowHasBeenSet = true;
    }

    if (value.HasMember("ModelTimeWindows") && !value["ModelTimeWindows"].IsNull())
    {
        if (!value["ModelTimeWindows"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWModelScope.ModelTimeWindows` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelTimeWindows"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWModelTimeWindow item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelTimeWindows.push_back(item);
        }
        m_modelTimeWindowsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWModelScope::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_scopeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScopeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scopeType.c_str(), allocator).Move(), allocator);
    }

    if (m_allowListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_allowList.begin(); itr != m_allowList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_magRefsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MagRefs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_magRefs.begin(); itr != m_magRefs.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_allowedModelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowedModels";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_allowedModels.begin(); itr != m_allowedModels.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_timeWindowHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeWindow";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_timeWindow.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_modelTimeWindowsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelTimeWindows";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelTimeWindows.begin(); itr != m_modelTimeWindows.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AIGWModelScope::GetScopeType() const
{
    return m_scopeType;
}

void AIGWModelScope::SetScopeType(const string& _scopeType)
{
    m_scopeType = _scopeType;
    m_scopeTypeHasBeenSet = true;
}

bool AIGWModelScope::ScopeTypeHasBeenSet() const
{
    return m_scopeTypeHasBeenSet;
}

vector<string> AIGWModelScope::GetAllowList() const
{
    return m_allowList;
}

void AIGWModelScope::SetAllowList(const vector<string>& _allowList)
{
    m_allowList = _allowList;
    m_allowListHasBeenSet = true;
}

bool AIGWModelScope::AllowListHasBeenSet() const
{
    return m_allowListHasBeenSet;
}

vector<string> AIGWModelScope::GetMagRefs() const
{
    return m_magRefs;
}

void AIGWModelScope::SetMagRefs(const vector<string>& _magRefs)
{
    m_magRefs = _magRefs;
    m_magRefsHasBeenSet = true;
}

bool AIGWModelScope::MagRefsHasBeenSet() const
{
    return m_magRefsHasBeenSet;
}

vector<AIGWAllowedModel> AIGWModelScope::GetAllowedModels() const
{
    return m_allowedModels;
}

void AIGWModelScope::SetAllowedModels(const vector<AIGWAllowedModel>& _allowedModels)
{
    m_allowedModels = _allowedModels;
    m_allowedModelsHasBeenSet = true;
}

bool AIGWModelScope::AllowedModelsHasBeenSet() const
{
    return m_allowedModelsHasBeenSet;
}

AIGWTimeWindowConfig AIGWModelScope::GetTimeWindow() const
{
    return m_timeWindow;
}

void AIGWModelScope::SetTimeWindow(const AIGWTimeWindowConfig& _timeWindow)
{
    m_timeWindow = _timeWindow;
    m_timeWindowHasBeenSet = true;
}

bool AIGWModelScope::TimeWindowHasBeenSet() const
{
    return m_timeWindowHasBeenSet;
}

vector<AIGWModelTimeWindow> AIGWModelScope::GetModelTimeWindows() const
{
    return m_modelTimeWindows;
}

void AIGWModelScope::SetModelTimeWindows(const vector<AIGWModelTimeWindow>& _modelTimeWindows)
{
    m_modelTimeWindows = _modelTimeWindows;
    m_modelTimeWindowsHasBeenSet = true;
}

bool AIGWModelScope::ModelTimeWindowsHasBeenSet() const
{
    return m_modelTimeWindowsHasBeenSet;
}

