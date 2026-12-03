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

#include <tencentcloud/tione/v20211111/model/ComparisonTemplateBrief.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonTemplateBrief::ComparisonTemplateBrief() :
    m_evaluationTemplateIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_categoryHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonTemplateBrief::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationTemplateId") && !value["EvaluationTemplateId"].IsNull())
    {
        if (!value["EvaluationTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTemplateBrief.EvaluationTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationTemplateId = string(value["EvaluationTemplateId"].GetString());
        m_evaluationTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTemplateBrief.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTemplateBrief.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonTemplateBrief::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

}


string ComparisonTemplateBrief::GetEvaluationTemplateId() const
{
    return m_evaluationTemplateId;
}

void ComparisonTemplateBrief::SetEvaluationTemplateId(const string& _evaluationTemplateId)
{
    m_evaluationTemplateId = _evaluationTemplateId;
    m_evaluationTemplateIdHasBeenSet = true;
}

bool ComparisonTemplateBrief::EvaluationTemplateIdHasBeenSet() const
{
    return m_evaluationTemplateIdHasBeenSet;
}

string ComparisonTemplateBrief::GetName() const
{
    return m_name;
}

void ComparisonTemplateBrief::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ComparisonTemplateBrief::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string ComparisonTemplateBrief::GetCategory() const
{
    return m_category;
}

void ComparisonTemplateBrief::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ComparisonTemplateBrief::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

