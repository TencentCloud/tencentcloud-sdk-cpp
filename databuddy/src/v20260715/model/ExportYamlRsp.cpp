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

#include <tencentcloud/databuddy/v20260715/model/ExportYamlRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ExportYamlRsp::ExportYamlRsp() :
    m_yamlContentHasBeenSet(false),
    m_assetTypeHasBeenSet(false),
    m_assetNameHasBeenSet(false)
{
}

CoreInternalOutcome ExportYamlRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("YamlContent") && !value["YamlContent"].IsNull())
    {
        if (!value["YamlContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExportYamlRsp.YamlContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_yamlContent = string(value["YamlContent"].GetString());
        m_yamlContentHasBeenSet = true;
    }

    if (value.HasMember("AssetType") && !value["AssetType"].IsNull())
    {
        if (!value["AssetType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExportYamlRsp.AssetType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_assetType = string(value["AssetType"].GetString());
        m_assetTypeHasBeenSet = true;
    }

    if (value.HasMember("AssetName") && !value["AssetName"].IsNull())
    {
        if (!value["AssetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExportYamlRsp.AssetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_assetName = string(value["AssetName"].GetString());
        m_assetNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExportYamlRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_yamlContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "YamlContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_yamlContent.c_str(), allocator).Move(), allocator);
    }

    if (m_assetTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_assetType.c_str(), allocator).Move(), allocator);
    }

    if (m_assetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_assetName.c_str(), allocator).Move(), allocator);
    }

}


string ExportYamlRsp::GetYamlContent() const
{
    return m_yamlContent;
}

void ExportYamlRsp::SetYamlContent(const string& _yamlContent)
{
    m_yamlContent = _yamlContent;
    m_yamlContentHasBeenSet = true;
}

bool ExportYamlRsp::YamlContentHasBeenSet() const
{
    return m_yamlContentHasBeenSet;
}

string ExportYamlRsp::GetAssetType() const
{
    return m_assetType;
}

void ExportYamlRsp::SetAssetType(const string& _assetType)
{
    m_assetType = _assetType;
    m_assetTypeHasBeenSet = true;
}

bool ExportYamlRsp::AssetTypeHasBeenSet() const
{
    return m_assetTypeHasBeenSet;
}

string ExportYamlRsp::GetAssetName() const
{
    return m_assetName;
}

void ExportYamlRsp::SetAssetName(const string& _assetName)
{
    m_assetName = _assetName;
    m_assetNameHasBeenSet = true;
}

bool ExportYamlRsp::AssetNameHasBeenSet() const
{
    return m_assetNameHasBeenSet;
}

