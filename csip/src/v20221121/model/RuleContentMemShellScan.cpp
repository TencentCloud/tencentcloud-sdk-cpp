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

#include <tencentcloud/csip/v20221121/model/RuleContentMemShellScan.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

RuleContentMemShellScan::RuleContentMemShellScan() :
    m_logicalSymbolHasBeenSet(false),
    m_classNameRegexpHasBeenSet(false),
    m_superClassNameRegexpHasBeenSet(false),
    m_interfacesRegexpHasBeenSet(false),
    m_annotationsRegexpHasBeenSet(false),
    m_loaderClassNameRegexpHasBeenSet(false)
{
}

CoreInternalOutcome RuleContentMemShellScan::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LogicalSymbol") && !value["LogicalSymbol"].IsNull())
    {
        if (!value["LogicalSymbol"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentMemShellScan.LogicalSymbol` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logicalSymbol = value["LogicalSymbol"].GetInt64();
        m_logicalSymbolHasBeenSet = true;
    }

    if (value.HasMember("ClassNameRegexp") && !value["ClassNameRegexp"].IsNull())
    {
        if (!value["ClassNameRegexp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentMemShellScan.ClassNameRegexp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_classNameRegexp = string(value["ClassNameRegexp"].GetString());
        m_classNameRegexpHasBeenSet = true;
    }

    if (value.HasMember("SuperClassNameRegexp") && !value["SuperClassNameRegexp"].IsNull())
    {
        if (!value["SuperClassNameRegexp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentMemShellScan.SuperClassNameRegexp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_superClassNameRegexp = string(value["SuperClassNameRegexp"].GetString());
        m_superClassNameRegexpHasBeenSet = true;
    }

    if (value.HasMember("InterfacesRegexp") && !value["InterfacesRegexp"].IsNull())
    {
        if (!value["InterfacesRegexp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentMemShellScan.InterfacesRegexp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_interfacesRegexp = string(value["InterfacesRegexp"].GetString());
        m_interfacesRegexpHasBeenSet = true;
    }

    if (value.HasMember("AnnotationsRegexp") && !value["AnnotationsRegexp"].IsNull())
    {
        if (!value["AnnotationsRegexp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentMemShellScan.AnnotationsRegexp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_annotationsRegexp = string(value["AnnotationsRegexp"].GetString());
        m_annotationsRegexpHasBeenSet = true;
    }

    if (value.HasMember("LoaderClassNameRegexp") && !value["LoaderClassNameRegexp"].IsNull())
    {
        if (!value["LoaderClassNameRegexp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentMemShellScan.LoaderClassNameRegexp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_loaderClassNameRegexp = string(value["LoaderClassNameRegexp"].GetString());
        m_loaderClassNameRegexpHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RuleContentMemShellScan::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_logicalSymbolHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalSymbol";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logicalSymbol, allocator);
    }

    if (m_classNameRegexpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClassNameRegexp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_classNameRegexp.c_str(), allocator).Move(), allocator);
    }

    if (m_superClassNameRegexpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuperClassNameRegexp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_superClassNameRegexp.c_str(), allocator).Move(), allocator);
    }

    if (m_interfacesRegexpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InterfacesRegexp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_interfacesRegexp.c_str(), allocator).Move(), allocator);
    }

    if (m_annotationsRegexpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnnotationsRegexp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_annotationsRegexp.c_str(), allocator).Move(), allocator);
    }

    if (m_loaderClassNameRegexpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LoaderClassNameRegexp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_loaderClassNameRegexp.c_str(), allocator).Move(), allocator);
    }

}


int64_t RuleContentMemShellScan::GetLogicalSymbol() const
{
    return m_logicalSymbol;
}

void RuleContentMemShellScan::SetLogicalSymbol(const int64_t& _logicalSymbol)
{
    m_logicalSymbol = _logicalSymbol;
    m_logicalSymbolHasBeenSet = true;
}

bool RuleContentMemShellScan::LogicalSymbolHasBeenSet() const
{
    return m_logicalSymbolHasBeenSet;
}

string RuleContentMemShellScan::GetClassNameRegexp() const
{
    return m_classNameRegexp;
}

void RuleContentMemShellScan::SetClassNameRegexp(const string& _classNameRegexp)
{
    m_classNameRegexp = _classNameRegexp;
    m_classNameRegexpHasBeenSet = true;
}

bool RuleContentMemShellScan::ClassNameRegexpHasBeenSet() const
{
    return m_classNameRegexpHasBeenSet;
}

string RuleContentMemShellScan::GetSuperClassNameRegexp() const
{
    return m_superClassNameRegexp;
}

void RuleContentMemShellScan::SetSuperClassNameRegexp(const string& _superClassNameRegexp)
{
    m_superClassNameRegexp = _superClassNameRegexp;
    m_superClassNameRegexpHasBeenSet = true;
}

bool RuleContentMemShellScan::SuperClassNameRegexpHasBeenSet() const
{
    return m_superClassNameRegexpHasBeenSet;
}

string RuleContentMemShellScan::GetInterfacesRegexp() const
{
    return m_interfacesRegexp;
}

void RuleContentMemShellScan::SetInterfacesRegexp(const string& _interfacesRegexp)
{
    m_interfacesRegexp = _interfacesRegexp;
    m_interfacesRegexpHasBeenSet = true;
}

bool RuleContentMemShellScan::InterfacesRegexpHasBeenSet() const
{
    return m_interfacesRegexpHasBeenSet;
}

string RuleContentMemShellScan::GetAnnotationsRegexp() const
{
    return m_annotationsRegexp;
}

void RuleContentMemShellScan::SetAnnotationsRegexp(const string& _annotationsRegexp)
{
    m_annotationsRegexp = _annotationsRegexp;
    m_annotationsRegexpHasBeenSet = true;
}

bool RuleContentMemShellScan::AnnotationsRegexpHasBeenSet() const
{
    return m_annotationsRegexpHasBeenSet;
}

string RuleContentMemShellScan::GetLoaderClassNameRegexp() const
{
    return m_loaderClassNameRegexp;
}

void RuleContentMemShellScan::SetLoaderClassNameRegexp(const string& _loaderClassNameRegexp)
{
    m_loaderClassNameRegexp = _loaderClassNameRegexp;
    m_loaderClassNameRegexpHasBeenSet = true;
}

bool RuleContentMemShellScan::LoaderClassNameRegexpHasBeenSet() const
{
    return m_loaderClassNameRegexpHasBeenSet;
}

