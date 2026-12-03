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

#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetKey.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonEvaluationSetKey::ComparisonEvaluationSetKey() :
    m_categoryHasBeenSet(false),
    m_evaluationSetIdHasBeenSet(false),
    m_evaluationSetNameHasBeenSet(false),
    m_configNameHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonEvaluationSetKey::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetKey.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetId") && !value["EvaluationSetId"].IsNull())
    {
        if (!value["EvaluationSetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetKey.EvaluationSetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSetId = string(value["EvaluationSetId"].GetString());
        m_evaluationSetIdHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetName") && !value["EvaluationSetName"].IsNull())
    {
        if (!value["EvaluationSetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetKey.EvaluationSetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSetName = string(value["EvaluationSetName"].GetString());
        m_evaluationSetNameHasBeenSet = true;
    }

    if (value.HasMember("ConfigName") && !value["ConfigName"].IsNull())
    {
        if (!value["ConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetKey.ConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configName = string(value["ConfigName"].GetString());
        m_configNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonEvaluationSetKey::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationSetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationSetId.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationSetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationSetName.c_str(), allocator).Move(), allocator);
    }

    if (m_configNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configName.c_str(), allocator).Move(), allocator);
    }

}


string ComparisonEvaluationSetKey::GetCategory() const
{
    return m_category;
}

void ComparisonEvaluationSetKey::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ComparisonEvaluationSetKey::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string ComparisonEvaluationSetKey::GetEvaluationSetId() const
{
    return m_evaluationSetId;
}

void ComparisonEvaluationSetKey::SetEvaluationSetId(const string& _evaluationSetId)
{
    m_evaluationSetId = _evaluationSetId;
    m_evaluationSetIdHasBeenSet = true;
}

bool ComparisonEvaluationSetKey::EvaluationSetIdHasBeenSet() const
{
    return m_evaluationSetIdHasBeenSet;
}

string ComparisonEvaluationSetKey::GetEvaluationSetName() const
{
    return m_evaluationSetName;
}

void ComparisonEvaluationSetKey::SetEvaluationSetName(const string& _evaluationSetName)
{
    m_evaluationSetName = _evaluationSetName;
    m_evaluationSetNameHasBeenSet = true;
}

bool ComparisonEvaluationSetKey::EvaluationSetNameHasBeenSet() const
{
    return m_evaluationSetNameHasBeenSet;
}

string ComparisonEvaluationSetKey::GetConfigName() const
{
    return m_configName;
}

void ComparisonEvaluationSetKey::SetConfigName(const string& _configName)
{
    m_configName = _configName;
    m_configNameHasBeenSet = true;
}

bool ComparisonEvaluationSetKey::ConfigNameHasBeenSet() const
{
    return m_configNameHasBeenSet;
}

