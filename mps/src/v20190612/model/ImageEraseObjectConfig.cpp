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

#include <tencentcloud/mps/v20190612/model/ImageEraseObjectConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Mps::V20190612::Model;
using namespace std;

ImageEraseObjectConfig::ImageEraseObjectConfig() :
    m_switchHasBeenSet(false),
    m_maskInfoHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_erasePromptHasBeenSet(false)
{
}

CoreInternalOutcome ImageEraseObjectConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Switch") && !value["Switch"].IsNull())
    {
        if (!value["Switch"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageEraseObjectConfig.Switch` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_switch = string(value["Switch"].GetString());
        m_switchHasBeenSet = true;
    }

    if (value.HasMember("MaskInfo") && !value["MaskInfo"].IsNull())
    {
        if (!value["MaskInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ImageEraseObjectConfig.MaskInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_maskInfo.Deserialize(value["MaskInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_maskInfoHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageEraseObjectConfig.Model` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_model = string(value["Model"].GetString());
        m_modelHasBeenSet = true;
    }

    if (value.HasMember("ErasePrompt") && !value["ErasePrompt"].IsNull())
    {
        if (!value["ErasePrompt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageEraseObjectConfig.ErasePrompt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_erasePrompt = string(value["ErasePrompt"].GetString());
        m_erasePromptHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageEraseObjectConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_switchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Switch";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_switch.c_str(), allocator).Move(), allocator);
    }

    if (m_maskInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaskInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_maskInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_model.c_str(), allocator).Move(), allocator);
    }

    if (m_erasePromptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErasePrompt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_erasePrompt.c_str(), allocator).Move(), allocator);
    }

}


string ImageEraseObjectConfig::GetSwitch() const
{
    return m_switch;
}

void ImageEraseObjectConfig::SetSwitch(const string& _switch)
{
    m_switch = _switch;
    m_switchHasBeenSet = true;
}

bool ImageEraseObjectConfig::SwitchHasBeenSet() const
{
    return m_switchHasBeenSet;
}

MediaInputInfo ImageEraseObjectConfig::GetMaskInfo() const
{
    return m_maskInfo;
}

void ImageEraseObjectConfig::SetMaskInfo(const MediaInputInfo& _maskInfo)
{
    m_maskInfo = _maskInfo;
    m_maskInfoHasBeenSet = true;
}

bool ImageEraseObjectConfig::MaskInfoHasBeenSet() const
{
    return m_maskInfoHasBeenSet;
}

string ImageEraseObjectConfig::GetModel() const
{
    return m_model;
}

void ImageEraseObjectConfig::SetModel(const string& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ImageEraseObjectConfig::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string ImageEraseObjectConfig::GetErasePrompt() const
{
    return m_erasePrompt;
}

void ImageEraseObjectConfig::SetErasePrompt(const string& _erasePrompt)
{
    m_erasePrompt = _erasePrompt;
    m_erasePromptHasBeenSet = true;
}

bool ImageEraseObjectConfig::ErasePromptHasBeenSet() const
{
    return m_erasePromptHasBeenSet;
}

