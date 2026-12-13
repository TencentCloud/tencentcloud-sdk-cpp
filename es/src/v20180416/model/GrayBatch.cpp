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

#include <tencentcloud/es/v20180416/model/GrayBatch.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Es::V20180416::Model;
using namespace std;

GrayBatch::GrayBatch() :
    m_batchIndexHasBeenSet(false),
    m_nodesHasBeenSet(false)
{
}

CoreInternalOutcome GrayBatch::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BatchIndex") && !value["BatchIndex"].IsNull())
    {
        if (!value["BatchIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `GrayBatch.BatchIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_batchIndex = value["BatchIndex"].GetInt64();
        m_batchIndexHasBeenSet = true;
    }

    if (value.HasMember("Nodes") && !value["Nodes"].IsNull())
    {
        if (!value["Nodes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GrayBatch.Nodes` is not array type"));

        const rapidjson::Value &tmpValue = value["Nodes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            GrayNodeState item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_nodes.push_back(item);
        }
        m_nodesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void GrayBatch::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_batchIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BatchIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_batchIndex, allocator);
    }

    if (m_nodesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Nodes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_nodes.begin(); itr != m_nodes.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


int64_t GrayBatch::GetBatchIndex() const
{
    return m_batchIndex;
}

void GrayBatch::SetBatchIndex(const int64_t& _batchIndex)
{
    m_batchIndex = _batchIndex;
    m_batchIndexHasBeenSet = true;
}

bool GrayBatch::BatchIndexHasBeenSet() const
{
    return m_batchIndexHasBeenSet;
}

vector<GrayNodeState> GrayBatch::GetNodes() const
{
    return m_nodes;
}

void GrayBatch::SetNodes(const vector<GrayNodeState>& _nodes)
{
    m_nodes = _nodes;
    m_nodesHasBeenSet = true;
}

bool GrayBatch::NodesHasBeenSet() const
{
    return m_nodesHasBeenSet;
}

