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

#include <tencentcloud/tione/v20211111/model/PipelineItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PipelineItem::PipelineItem() :
    m_typeHasBeenSet(false),
    m_fileContentHasBeenSet(false),
    m_judgeModelHasBeenSet(false),
    m_templateIdHasBeenSet(false)
{
}

CoreInternalOutcome PipelineItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItem.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("FileContent") && !value["FileContent"].IsNull())
    {
        if (!value["FileContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItem.FileContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileContent = string(value["FileContent"].GetString());
        m_fileContentHasBeenSet = true;
    }

    if (value.HasMember("JudgeModel") && !value["JudgeModel"].IsNull())
    {
        if (!value["JudgeModel"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItem.JudgeModel` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_judgeModel.Deserialize(value["JudgeModel"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_judgeModelHasBeenSet = true;
    }

    if (value.HasMember("TemplateId") && !value["TemplateId"].IsNull())
    {
        if (!value["TemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItem.TemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_templateId = string(value["TemplateId"].GetString());
        m_templateIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PipelineItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_fileContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileContent.c_str(), allocator).Move(), allocator);
    }

    if (m_judgeModelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgeModel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_judgeModel.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_templateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_templateId.c_str(), allocator).Move(), allocator);
    }

}


string PipelineItem::GetType() const
{
    return m_type;
}

void PipelineItem::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool PipelineItem::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string PipelineItem::GetFileContent() const
{
    return m_fileContent;
}

void PipelineItem::SetFileContent(const string& _fileContent)
{
    m_fileContent = _fileContent;
    m_fileContentHasBeenSet = true;
}

bool PipelineItem::FileContentHasBeenSet() const
{
    return m_fileContentHasBeenSet;
}

JudgeModel PipelineItem::GetJudgeModel() const
{
    return m_judgeModel;
}

void PipelineItem::SetJudgeModel(const JudgeModel& _judgeModel)
{
    m_judgeModel = _judgeModel;
    m_judgeModelHasBeenSet = true;
}

bool PipelineItem::JudgeModelHasBeenSet() const
{
    return m_judgeModelHasBeenSet;
}

string PipelineItem::GetTemplateId() const
{
    return m_templateId;
}

void PipelineItem::SetTemplateId(const string& _templateId)
{
    m_templateId = _templateId;
    m_templateIdHasBeenSet = true;
}

bool PipelineItem::TemplateIdHasBeenSet() const
{
    return m_templateIdHasBeenSet;
}

