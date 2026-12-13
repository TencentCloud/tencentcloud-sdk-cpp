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

#include <tencentcloud/tcb/v20180608/model/FunctionInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

FunctionInfo::FunctionInfo() :
    m_namespaceHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_backendHasBeenSet(false)
{
}

CoreInternalOutcome FunctionInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Namespace") && !value["Namespace"].IsNull())
    {
        if (!value["Namespace"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `FunctionInfo.Namespace` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_namespace = string(value["Namespace"].GetString());
        m_namespaceHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `FunctionInfo.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("Backend") && !value["Backend"].IsNull())
    {
        if (!value["Backend"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `FunctionInfo.Backend` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_backend = string(value["Backend"].GetString());
        m_backendHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void FunctionInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_namespaceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Namespace";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_namespace.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_backendHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Backend";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_backend.c_str(), allocator).Move(), allocator);
    }

}


string FunctionInfo::GetNamespace() const
{
    return m_namespace;
}

void FunctionInfo::SetNamespace(const string& _namespace)
{
    m_namespace = _namespace;
    m_namespaceHasBeenSet = true;
}

bool FunctionInfo::NamespaceHasBeenSet() const
{
    return m_namespaceHasBeenSet;
}

string FunctionInfo::GetRegion() const
{
    return m_region;
}

void FunctionInfo::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool FunctionInfo::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string FunctionInfo::GetBackend() const
{
    return m_backend;
}

void FunctionInfo::SetBackend(const string& _backend)
{
    m_backend = _backend;
    m_backendHasBeenSet = true;
}

bool FunctionInfo::BackendHasBeenSet() const
{
    return m_backendHasBeenSet;
}

