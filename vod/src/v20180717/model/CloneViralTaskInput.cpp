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

#include <tencentcloud/vod/v20180717/model/CloneViralTaskInput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

CloneViralTaskInput::CloneViralTaskInput() :
    m_fileInfosHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_productHasBeenSet(false),
    m_contentHasBeenSet(false),
    m_personaHasBeenSet(false),
    m_referenceHasBeenSet(false),
    m_outputConfigHasBeenSet(false)
{
}

CoreInternalOutcome CloneViralTaskInput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FileInfos") && !value["FileInfos"].IsNull())
    {
        if (!value["FileInfos"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.FileInfos` is not array type"));

        const rapidjson::Value &tmpValue = value["FileInfos"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CloneViralInputFileInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_fileInfos.push_back(item);
        }
        m_fileInfosHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.Product` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_product.Deserialize(value["Product"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_productHasBeenSet = true;
    }

    if (value.HasMember("Content") && !value["Content"].IsNull())
    {
        if (!value["Content"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.Content` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_content.Deserialize(value["Content"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_contentHasBeenSet = true;
    }

    if (value.HasMember("Persona") && !value["Persona"].IsNull())
    {
        if (!value["Persona"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.Persona` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_persona.Deserialize(value["Persona"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_personaHasBeenSet = true;
    }

    if (value.HasMember("Reference") && !value["Reference"].IsNull())
    {
        if (!value["Reference"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.Reference` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_reference.Deserialize(value["Reference"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_referenceHasBeenSet = true;
    }

    if (value.HasMember("OutputConfig") && !value["OutputConfig"].IsNull())
    {
        if (!value["OutputConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTaskInput.OutputConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_outputConfig.Deserialize(value["OutputConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_outputConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloneViralTaskInput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_fileInfosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileInfos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_fileInfos.begin(); itr != m_fileInfos.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_product.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_contentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Content";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_content.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_personaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Persona";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_persona.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_referenceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reference";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_reference.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_outputConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_outputConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


vector<CloneViralInputFileInfo> CloneViralTaskInput::GetFileInfos() const
{
    return m_fileInfos;
}

void CloneViralTaskInput::SetFileInfos(const vector<CloneViralInputFileInfo>& _fileInfos)
{
    m_fileInfos = _fileInfos;
    m_fileInfosHasBeenSet = true;
}

bool CloneViralTaskInput::FileInfosHasBeenSet() const
{
    return m_fileInfosHasBeenSet;
}

string CloneViralTaskInput::GetMode() const
{
    return m_mode;
}

void CloneViralTaskInput::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool CloneViralTaskInput::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

CloneViralProduct CloneViralTaskInput::GetProduct() const
{
    return m_product;
}

void CloneViralTaskInput::SetProduct(const CloneViralProduct& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool CloneViralTaskInput::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

CloneViralContent CloneViralTaskInput::GetContent() const
{
    return m_content;
}

void CloneViralTaskInput::SetContent(const CloneViralContent& _content)
{
    m_content = _content;
    m_contentHasBeenSet = true;
}

bool CloneViralTaskInput::ContentHasBeenSet() const
{
    return m_contentHasBeenSet;
}

CloneViralPersona CloneViralTaskInput::GetPersona() const
{
    return m_persona;
}

void CloneViralTaskInput::SetPersona(const CloneViralPersona& _persona)
{
    m_persona = _persona;
    m_personaHasBeenSet = true;
}

bool CloneViralTaskInput::PersonaHasBeenSet() const
{
    return m_personaHasBeenSet;
}

CloneViralReference CloneViralTaskInput::GetReference() const
{
    return m_reference;
}

void CloneViralTaskInput::SetReference(const CloneViralReference& _reference)
{
    m_reference = _reference;
    m_referenceHasBeenSet = true;
}

bool CloneViralTaskInput::ReferenceHasBeenSet() const
{
    return m_referenceHasBeenSet;
}

CloneViralOutputConfig CloneViralTaskInput::GetOutputConfig() const
{
    return m_outputConfig;
}

void CloneViralTaskInput::SetOutputConfig(const CloneViralOutputConfig& _outputConfig)
{
    m_outputConfig = _outputConfig;
    m_outputConfigHasBeenSet = true;
}

bool CloneViralTaskInput::OutputConfigHasBeenSet() const
{
    return m_outputConfigHasBeenSet;
}

