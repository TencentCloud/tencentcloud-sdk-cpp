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

#include <tencentcloud/emr/v20190103/model/ExternalHdfsInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

ExternalHdfsInfo::ExternalHdfsInfo() :
    m_dependHasBeenSet(false),
    m_nameServiceHasBeenSet(false),
    m_nameNodesHasBeenSet(false)
{
}

CoreInternalOutcome ExternalHdfsInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Depend") && !value["Depend"].IsNull())
    {
        if (!value["Depend"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalHdfsInfo.Depend` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_depend = value["Depend"].GetBool();
        m_dependHasBeenSet = true;
    }

    if (value.HasMember("NameService") && !value["NameService"].IsNull())
    {
        if (!value["NameService"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalHdfsInfo.NameService` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nameService = string(value["NameService"].GetString());
        m_nameServiceHasBeenSet = true;
    }

    if (value.HasMember("NameNodes") && !value["NameNodes"].IsNull())
    {
        if (!value["NameNodes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExternalHdfsInfo.NameNodes` is not array type"));

        const rapidjson::Value &tmpValue = value["NameNodes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ExternalHdfsNameNode item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_nameNodes.push_back(item);
        }
        m_nameNodesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExternalHdfsInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dependHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Depend";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_depend, allocator);
    }

    if (m_nameServiceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NameService";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nameService.c_str(), allocator).Move(), allocator);
    }

    if (m_nameNodesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NameNodes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_nameNodes.begin(); itr != m_nameNodes.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


bool ExternalHdfsInfo::GetDepend() const
{
    return m_depend;
}

void ExternalHdfsInfo::SetDepend(const bool& _depend)
{
    m_depend = _depend;
    m_dependHasBeenSet = true;
}

bool ExternalHdfsInfo::DependHasBeenSet() const
{
    return m_dependHasBeenSet;
}

string ExternalHdfsInfo::GetNameService() const
{
    return m_nameService;
}

void ExternalHdfsInfo::SetNameService(const string& _nameService)
{
    m_nameService = _nameService;
    m_nameServiceHasBeenSet = true;
}

bool ExternalHdfsInfo::NameServiceHasBeenSet() const
{
    return m_nameServiceHasBeenSet;
}

vector<ExternalHdfsNameNode> ExternalHdfsInfo::GetNameNodes() const
{
    return m_nameNodes;
}

void ExternalHdfsInfo::SetNameNodes(const vector<ExternalHdfsNameNode>& _nameNodes)
{
    m_nameNodes = _nameNodes;
    m_nameNodesHasBeenSet = true;
}

bool ExternalHdfsInfo::NameNodesHasBeenSet() const
{
    return m_nameNodesHasBeenSet;
}

