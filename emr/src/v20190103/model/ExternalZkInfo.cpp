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

#include <tencentcloud/emr/v20190103/model/ExternalZkInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

ExternalZkInfo::ExternalZkInfo() :
    m_dependHasBeenSet(false),
    m_hostsHasBeenSet(false)
{
}

CoreInternalOutcome ExternalZkInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Depend") && !value["Depend"].IsNull())
    {
        if (!value["Depend"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalZkInfo.Depend` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_depend = value["Depend"].GetBool();
        m_dependHasBeenSet = true;
    }

    if (value.HasMember("Hosts") && !value["Hosts"].IsNull())
    {
        if (!value["Hosts"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExternalZkInfo.Hosts` is not array type"));

        const rapidjson::Value &tmpValue = value["Hosts"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_hosts.push_back((*itr).GetString());
        }
        m_hostsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExternalZkInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dependHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Depend";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_depend, allocator);
    }

    if (m_hostsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Hosts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_hosts.begin(); itr != m_hosts.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


bool ExternalZkInfo::GetDepend() const
{
    return m_depend;
}

void ExternalZkInfo::SetDepend(const bool& _depend)
{
    m_depend = _depend;
    m_dependHasBeenSet = true;
}

bool ExternalZkInfo::DependHasBeenSet() const
{
    return m_dependHasBeenSet;
}

vector<string> ExternalZkInfo::GetHosts() const
{
    return m_hosts;
}

void ExternalZkInfo::SetHosts(const vector<string>& _hosts)
{
    m_hosts = _hosts;
    m_hostsHasBeenSet = true;
}

bool ExternalZkInfo::HostsHasBeenSet() const
{
    return m_hostsHasBeenSet;
}

