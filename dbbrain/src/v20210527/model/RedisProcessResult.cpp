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

#include <tencentcloud/dbbrain/v20210527/model/RedisProcessResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

RedisProcessResult::RedisProcessResult() :
    m_processesHasBeenSet(false),
    m_proxyCountHasBeenSet(false),
    m_nodeCountHasBeenSet(false)
{
}

CoreInternalOutcome RedisProcessResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Processes") && !value["Processes"].IsNull())
    {
        if (!value["Processes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `RedisProcessResult.Processes` is not array type"));

        const rapidjson::Value &tmpValue = value["Processes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            RedisProcessItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_processes.push_back(item);
        }
        m_processesHasBeenSet = true;
    }

    if (value.HasMember("ProxyCount") && !value["ProxyCount"].IsNull())
    {
        if (!value["ProxyCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RedisProcessResult.ProxyCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_proxyCount = value["ProxyCount"].GetInt64();
        m_proxyCountHasBeenSet = true;
    }

    if (value.HasMember("NodeCount") && !value["NodeCount"].IsNull())
    {
        if (!value["NodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RedisProcessResult.NodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nodeCount = value["NodeCount"].GetInt64();
        m_nodeCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RedisProcessResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_processesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Processes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_processes.begin(); itr != m_processes.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_proxyCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProxyCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_proxyCount, allocator);
    }

    if (m_nodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nodeCount, allocator);
    }

}


vector<RedisProcessItem> RedisProcessResult::GetProcesses() const
{
    return m_processes;
}

void RedisProcessResult::SetProcesses(const vector<RedisProcessItem>& _processes)
{
    m_processes = _processes;
    m_processesHasBeenSet = true;
}

bool RedisProcessResult::ProcessesHasBeenSet() const
{
    return m_processesHasBeenSet;
}

int64_t RedisProcessResult::GetProxyCount() const
{
    return m_proxyCount;
}

void RedisProcessResult::SetProxyCount(const int64_t& _proxyCount)
{
    m_proxyCount = _proxyCount;
    m_proxyCountHasBeenSet = true;
}

bool RedisProcessResult::ProxyCountHasBeenSet() const
{
    return m_proxyCountHasBeenSet;
}

int64_t RedisProcessResult::GetNodeCount() const
{
    return m_nodeCount;
}

void RedisProcessResult::SetNodeCount(const int64_t& _nodeCount)
{
    m_nodeCount = _nodeCount;
    m_nodeCountHasBeenSet = true;
}

bool RedisProcessResult::NodeCountHasBeenSet() const
{
    return m_nodeCountHasBeenSet;
}

