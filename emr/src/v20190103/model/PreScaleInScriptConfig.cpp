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

#include <tencentcloud/emr/v20190103/model/PreScaleInScriptConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

PreScaleInScriptConfig::PreScaleInScriptConfig() :
    m_scriptTypeHasBeenSet(false),
    m_scriptHasBeenSet(false)
{
}

CoreInternalOutcome PreScaleInScriptConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ScriptType") && !value["ScriptType"].IsNull())
    {
        if (!value["ScriptType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PreScaleInScriptConfig.ScriptType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scriptType = string(value["ScriptType"].GetString());
        m_scriptTypeHasBeenSet = true;
    }

    if (value.HasMember("Script") && !value["Script"].IsNull())
    {
        if (!value["Script"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PreScaleInScriptConfig.Script` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_script = string(value["Script"].GetString());
        m_scriptHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PreScaleInScriptConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_scriptTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScriptType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scriptType.c_str(), allocator).Move(), allocator);
    }

    if (m_scriptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Script";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_script.c_str(), allocator).Move(), allocator);
    }

}


string PreScaleInScriptConfig::GetScriptType() const
{
    return m_scriptType;
}

void PreScaleInScriptConfig::SetScriptType(const string& _scriptType)
{
    m_scriptType = _scriptType;
    m_scriptTypeHasBeenSet = true;
}

bool PreScaleInScriptConfig::ScriptTypeHasBeenSet() const
{
    return m_scriptTypeHasBeenSet;
}

string PreScaleInScriptConfig::GetScript() const
{
    return m_script;
}

void PreScaleInScriptConfig::SetScript(const string& _script)
{
    m_script = _script;
    m_scriptHasBeenSet = true;
}

bool PreScaleInScriptConfig::ScriptHasBeenSet() const
{
    return m_scriptHasBeenSet;
}

