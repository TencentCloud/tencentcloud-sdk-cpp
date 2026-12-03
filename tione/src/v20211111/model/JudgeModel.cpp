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

#include <tencentcloud/tione/v20211111/model/JudgeModel.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

JudgeModel::JudgeModel() :
    m_nameHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_modelServiceAPIInfoHasBeenSet(false),
    m_thirdPartyAPIInfoHasBeenSet(false),
    m_generationParamsHasBeenSet(false),
    m_judgeTemplateContentHasBeenSet(false),
    m_systemPromptHasBeenSet(false),
    m_templateIdHasBeenSet(false)
{
}

CoreInternalOutcome JudgeModel::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("ModelServiceAPIInfo") && !value["ModelServiceAPIInfo"].IsNull())
    {
        if (!value["ModelServiceAPIInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.ModelServiceAPIInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelServiceAPIInfo.Deserialize(value["ModelServiceAPIInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelServiceAPIInfoHasBeenSet = true;
    }

    if (value.HasMember("ThirdPartyAPIInfo") && !value["ThirdPartyAPIInfo"].IsNull())
    {
        if (!value["ThirdPartyAPIInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.ThirdPartyAPIInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_thirdPartyAPIInfo.Deserialize(value["ThirdPartyAPIInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_thirdPartyAPIInfoHasBeenSet = true;
    }

    if (value.HasMember("GenerationParams") && !value["GenerationParams"].IsNull())
    {
        if (!value["GenerationParams"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.GenerationParams` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_generationParams = string(value["GenerationParams"].GetString());
        m_generationParamsHasBeenSet = true;
    }

    if (value.HasMember("JudgeTemplateContent") && !value["JudgeTemplateContent"].IsNull())
    {
        if (!value["JudgeTemplateContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.JudgeTemplateContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_judgeTemplateContent = string(value["JudgeTemplateContent"].GetString());
        m_judgeTemplateContentHasBeenSet = true;
    }

    if (value.HasMember("SystemPrompt") && !value["SystemPrompt"].IsNull())
    {
        if (!value["SystemPrompt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.SystemPrompt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_systemPrompt = string(value["SystemPrompt"].GetString());
        m_systemPromptHasBeenSet = true;
    }

    if (value.HasMember("TemplateId") && !value["TemplateId"].IsNull())
    {
        if (!value["TemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModel.TemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_templateId = string(value["TemplateId"].GetString());
        m_templateIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JudgeModel::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_modelServiceAPIInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceAPIInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelServiceAPIInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_thirdPartyAPIInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ThirdPartyAPIInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_thirdPartyAPIInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_generationParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GenerationParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_generationParams.c_str(), allocator).Move(), allocator);
    }

    if (m_judgeTemplateContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgeTemplateContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_judgeTemplateContent.c_str(), allocator).Move(), allocator);
    }

    if (m_systemPromptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemPrompt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_systemPrompt.c_str(), allocator).Move(), allocator);
    }

    if (m_templateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_templateId.c_str(), allocator).Move(), allocator);
    }

}


string JudgeModel::GetName() const
{
    return m_name;
}

void JudgeModel::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool JudgeModel::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string JudgeModel::GetSource() const
{
    return m_source;
}

void JudgeModel::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool JudgeModel::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

ModelServiceAPIInfo JudgeModel::GetModelServiceAPIInfo() const
{
    return m_modelServiceAPIInfo;
}

void JudgeModel::SetModelServiceAPIInfo(const ModelServiceAPIInfo& _modelServiceAPIInfo)
{
    m_modelServiceAPIInfo = _modelServiceAPIInfo;
    m_modelServiceAPIInfoHasBeenSet = true;
}

bool JudgeModel::ModelServiceAPIInfoHasBeenSet() const
{
    return m_modelServiceAPIInfoHasBeenSet;
}

ThirdPartyAPIInfo JudgeModel::GetThirdPartyAPIInfo() const
{
    return m_thirdPartyAPIInfo;
}

void JudgeModel::SetThirdPartyAPIInfo(const ThirdPartyAPIInfo& _thirdPartyAPIInfo)
{
    m_thirdPartyAPIInfo = _thirdPartyAPIInfo;
    m_thirdPartyAPIInfoHasBeenSet = true;
}

bool JudgeModel::ThirdPartyAPIInfoHasBeenSet() const
{
    return m_thirdPartyAPIInfoHasBeenSet;
}

string JudgeModel::GetGenerationParams() const
{
    return m_generationParams;
}

void JudgeModel::SetGenerationParams(const string& _generationParams)
{
    m_generationParams = _generationParams;
    m_generationParamsHasBeenSet = true;
}

bool JudgeModel::GenerationParamsHasBeenSet() const
{
    return m_generationParamsHasBeenSet;
}

string JudgeModel::GetJudgeTemplateContent() const
{
    return m_judgeTemplateContent;
}

void JudgeModel::SetJudgeTemplateContent(const string& _judgeTemplateContent)
{
    m_judgeTemplateContent = _judgeTemplateContent;
    m_judgeTemplateContentHasBeenSet = true;
}

bool JudgeModel::JudgeTemplateContentHasBeenSet() const
{
    return m_judgeTemplateContentHasBeenSet;
}

string JudgeModel::GetSystemPrompt() const
{
    return m_systemPrompt;
}

void JudgeModel::SetSystemPrompt(const string& _systemPrompt)
{
    m_systemPrompt = _systemPrompt;
    m_systemPromptHasBeenSet = true;
}

bool JudgeModel::SystemPromptHasBeenSet() const
{
    return m_systemPromptHasBeenSet;
}

string JudgeModel::GetTemplateId() const
{
    return m_templateId;
}

void JudgeModel::SetTemplateId(const string& _templateId)
{
    m_templateId = _templateId;
    m_templateIdHasBeenSet = true;
}

bool JudgeModel::TemplateIdHasBeenSet() const
{
    return m_templateIdHasBeenSet;
}

