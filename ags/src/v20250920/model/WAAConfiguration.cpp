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

#include <tencentcloud/ags/v20250920/model/WAAConfiguration.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

WAAConfiguration::WAAConfiguration() :
    m_imageIdHasBeenSet(false),
    m_resolutionHasBeenSet(false),
    m_initScriptHasBeenSet(false)
{
}

CoreInternalOutcome WAAConfiguration::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WAAConfiguration.ImageId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = string(value["ImageId"].GetString());
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("Resolution") && !value["Resolution"].IsNull())
    {
        if (!value["Resolution"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WAAConfiguration.Resolution` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resolution.Deserialize(value["Resolution"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resolutionHasBeenSet = true;
    }

    if (value.HasMember("InitScript") && !value["InitScript"].IsNull())
    {
        if (!value["InitScript"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WAAConfiguration.InitScript` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_initScript.Deserialize(value["InitScript"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_initScriptHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void WAAConfiguration::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_imageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageId.c_str(), allocator).Move(), allocator);
    }

    if (m_resolutionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Resolution";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resolution.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_initScriptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InitScript";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_initScript.ToJsonObject(value[key.c_str()], allocator);
    }

}


string WAAConfiguration::GetImageId() const
{
    return m_imageId;
}

void WAAConfiguration::SetImageId(const string& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool WAAConfiguration::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

Resolution WAAConfiguration::GetResolution() const
{
    return m_resolution;
}

void WAAConfiguration::SetResolution(const Resolution& _resolution)
{
    m_resolution = _resolution;
    m_resolutionHasBeenSet = true;
}

bool WAAConfiguration::ResolutionHasBeenSet() const
{
    return m_resolutionHasBeenSet;
}

InitScript WAAConfiguration::GetInitScript() const
{
    return m_initScript;
}

void WAAConfiguration::SetInitScript(const InitScript& _initScript)
{
    m_initScript = _initScript;
    m_initScriptHasBeenSet = true;
}

bool WAAConfiguration::InitScriptHasBeenSet() const
{
    return m_initScriptHasBeenSet;
}

