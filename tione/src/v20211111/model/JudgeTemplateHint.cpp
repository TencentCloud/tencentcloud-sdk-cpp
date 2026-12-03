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

#include <tencentcloud/tione/v20211111/model/JudgeTemplateHint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

JudgeTemplateHint::JudgeTemplateHint() :
    m_hintHasBeenSet(false),
    m_descriptionHasBeenSet(false)
{
}

CoreInternalOutcome JudgeTemplateHint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Hint") && !value["Hint"].IsNull())
    {
        if (!value["Hint"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeTemplateHint.Hint` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_hint = string(value["Hint"].GetString());
        m_hintHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeTemplateHint.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JudgeTemplateHint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_hintHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Hint";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_hint.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

}


string JudgeTemplateHint::GetHint() const
{
    return m_hint;
}

void JudgeTemplateHint::SetHint(const string& _hint)
{
    m_hint = _hint;
    m_hintHasBeenSet = true;
}

bool JudgeTemplateHint::HintHasBeenSet() const
{
    return m_hintHasBeenSet;
}

string JudgeTemplateHint::GetDescription() const
{
    return m_description;
}

void JudgeTemplateHint::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool JudgeTemplateHint::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

