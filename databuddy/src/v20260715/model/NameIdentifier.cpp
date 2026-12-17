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

#include <tencentcloud/databuddy/v20260715/model/NameIdentifier.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

NameIdentifier::NameIdentifier() :
    m_nameHasBeenSet(false),
    m_namespaceHasBeenSet(false),
    m_catalogSourceHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_connectionIdHasBeenSet(false),
    m_connectionNameHasBeenSet(false),
    m_connectionTypeHasBeenSet(false)
{
}

CoreInternalOutcome NameIdentifier::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Namespace") && !value["Namespace"].IsNull())
    {
        if (!value["Namespace"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.Namespace` is not array type"));

        const rapidjson::Value &tmpValue = value["Namespace"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_namespace.push_back((*itr).GetString());
        }
        m_namespaceHasBeenSet = true;
    }

    if (value.HasMember("CatalogSource") && !value["CatalogSource"].IsNull())
    {
        if (!value["CatalogSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.CatalogSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogSource = string(value["CatalogSource"].GetString());
        m_catalogSourceHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("ConnectionId") && !value["ConnectionId"].IsNull())
    {
        if (!value["ConnectionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.ConnectionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_connectionId = string(value["ConnectionId"].GetString());
        m_connectionIdHasBeenSet = true;
    }

    if (value.HasMember("ConnectionName") && !value["ConnectionName"].IsNull())
    {
        if (!value["ConnectionName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.ConnectionName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_connectionName = string(value["ConnectionName"].GetString());
        m_connectionNameHasBeenSet = true;
    }

    if (value.HasMember("ConnectionType") && !value["ConnectionType"].IsNull())
    {
        if (!value["ConnectionType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NameIdentifier.ConnectionType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_connectionType = string(value["ConnectionType"].GetString());
        m_connectionTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NameIdentifier::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_namespaceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Namespace";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_namespace.begin(); itr != m_namespace.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_catalogSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogSource.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_connectionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConnectionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_connectionId.c_str(), allocator).Move(), allocator);
    }

    if (m_connectionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConnectionName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_connectionName.c_str(), allocator).Move(), allocator);
    }

    if (m_connectionTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConnectionType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_connectionType.c_str(), allocator).Move(), allocator);
    }

}


string NameIdentifier::GetName() const
{
    return m_name;
}

void NameIdentifier::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool NameIdentifier::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<string> NameIdentifier::GetNamespace() const
{
    return m_namespace;
}

void NameIdentifier::SetNamespace(const vector<string>& _namespace)
{
    m_namespace = _namespace;
    m_namespaceHasBeenSet = true;
}

bool NameIdentifier::NamespaceHasBeenSet() const
{
    return m_namespaceHasBeenSet;
}

string NameIdentifier::GetCatalogSource() const
{
    return m_catalogSource;
}

void NameIdentifier::SetCatalogSource(const string& _catalogSource)
{
    m_catalogSource = _catalogSource;
    m_catalogSourceHasBeenSet = true;
}

bool NameIdentifier::CatalogSourceHasBeenSet() const
{
    return m_catalogSourceHasBeenSet;
}

string NameIdentifier::GetStatus() const
{
    return m_status;
}

void NameIdentifier::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool NameIdentifier::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string NameIdentifier::GetConnectionId() const
{
    return m_connectionId;
}

void NameIdentifier::SetConnectionId(const string& _connectionId)
{
    m_connectionId = _connectionId;
    m_connectionIdHasBeenSet = true;
}

bool NameIdentifier::ConnectionIdHasBeenSet() const
{
    return m_connectionIdHasBeenSet;
}

string NameIdentifier::GetConnectionName() const
{
    return m_connectionName;
}

void NameIdentifier::SetConnectionName(const string& _connectionName)
{
    m_connectionName = _connectionName;
    m_connectionNameHasBeenSet = true;
}

bool NameIdentifier::ConnectionNameHasBeenSet() const
{
    return m_connectionNameHasBeenSet;
}

string NameIdentifier::GetConnectionType() const
{
    return m_connectionType;
}

void NameIdentifier::SetConnectionType(const string& _connectionType)
{
    m_connectionType = _connectionType;
    m_connectionTypeHasBeenSet = true;
}

bool NameIdentifier::ConnectionTypeHasBeenSet() const
{
    return m_connectionTypeHasBeenSet;
}

