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

#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonModelIdentity::ComparisonModelIdentity() :
    m_supplierNameHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_gPUTypeHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonModelIdentity::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SupplierName") && !value["SupplierName"].IsNull())
    {
        if (!value["SupplierName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonModelIdentity.SupplierName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierName = string(value["SupplierName"].GetString());
        m_supplierNameHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonModelIdentity.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonModelIdentity.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("GPUType") && !value["GPUType"].IsNull())
    {
        if (!value["GPUType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonModelIdentity.GPUType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gPUType = string(value["GPUType"].GetString());
        m_gPUTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonModelIdentity::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_supplierNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_gPUTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GPUType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gPUType.c_str(), allocator).Move(), allocator);
    }

}


string ComparisonModelIdentity::GetSupplierName() const
{
    return m_supplierName;
}

void ComparisonModelIdentity::SetSupplierName(const string& _supplierName)
{
    m_supplierName = _supplierName;
    m_supplierNameHasBeenSet = true;
}

bool ComparisonModelIdentity::SupplierNameHasBeenSet() const
{
    return m_supplierNameHasBeenSet;
}

string ComparisonModelIdentity::GetModelName() const
{
    return m_modelName;
}

void ComparisonModelIdentity::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool ComparisonModelIdentity::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string ComparisonModelIdentity::GetVersion() const
{
    return m_version;
}

void ComparisonModelIdentity::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool ComparisonModelIdentity::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string ComparisonModelIdentity::GetGPUType() const
{
    return m_gPUType;
}

void ComparisonModelIdentity::SetGPUType(const string& _gPUType)
{
    m_gPUType = _gPUType;
    m_gPUTypeHasBeenSet = true;
}

bool ComparisonModelIdentity::GPUTypeHasBeenSet() const
{
    return m_gPUTypeHasBeenSet;
}

