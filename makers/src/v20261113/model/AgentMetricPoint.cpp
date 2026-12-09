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

#include <tencentcloud/makers/v20261113/model/AgentMetricPoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

AgentMetricPoint::AgentMetricPoint() :
    m_nameHasBeenSet(false),
    m_dataHasBeenSet(false),
    m_typeHasBeenSet(false)
{
}

CoreInternalOutcome AgentMetricPoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricPoint.Name` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_name = value["Name"].GetInt64();
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Data") && !value["Data"].IsNull())
    {
        if (!value["Data"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricPoint.Data` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_data = value["Data"].GetDouble();
        m_dataHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricPoint.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AgentMetricPoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_name, allocator);
    }

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_data, allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

}


int64_t AgentMetricPoint::GetName() const
{
    return m_name;
}

void AgentMetricPoint::SetName(const int64_t& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AgentMetricPoint::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

double AgentMetricPoint::GetData() const
{
    return m_data;
}

void AgentMetricPoint::SetData(const double& _data)
{
    m_data = _data;
    m_dataHasBeenSet = true;
}

bool AgentMetricPoint::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}

string AgentMetricPoint::GetType() const
{
    return m_type;
}

void AgentMetricPoint::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool AgentMetricPoint::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

