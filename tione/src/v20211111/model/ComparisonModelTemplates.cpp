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

#include <tencentcloud/tione/v20211111/model/ComparisonModelTemplates.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonModelTemplates::ComparisonModelTemplates() :
    m_modelHasBeenSet(false),
    m_templatesHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonModelTemplates::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonModelTemplates.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("Templates") && !value["Templates"].IsNull())
    {
        if (!value["Templates"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonModelTemplates.Templates` is not array type"));

        const rapidjson::Value &tmpValue = value["Templates"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComparisonTemplateBrief item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_templates.push_back(item);
        }
        m_templatesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonModelTemplates::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_templatesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Templates";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_templates.begin(); itr != m_templates.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


ComparisonModelIdentity ComparisonModelTemplates::GetModel() const
{
    return m_model;
}

void ComparisonModelTemplates::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonModelTemplates::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<ComparisonTemplateBrief> ComparisonModelTemplates::GetTemplates() const
{
    return m_templates;
}

void ComparisonModelTemplates::SetTemplates(const vector<ComparisonTemplateBrief>& _templates)
{
    m_templates = _templates;
    m_templatesHasBeenSet = true;
}

bool ComparisonModelTemplates::TemplatesHasBeenSet() const
{
    return m_templatesHasBeenSet;
}

