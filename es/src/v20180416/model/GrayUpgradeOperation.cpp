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

#include <tencentcloud/es/v20180416/model/GrayUpgradeOperation.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Es::V20180416::Model;
using namespace std;

GrayUpgradeOperation::GrayUpgradeOperation() :
    m_statusHasBeenSet(false),
    m_availableActionsHasBeenSet(false),
    m_batchesHasBeenSet(false)
{
}

CoreInternalOutcome GrayUpgradeOperation::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GrayUpgradeOperation.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("AvailableActions") && !value["AvailableActions"].IsNull())
    {
        if (!value["AvailableActions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GrayUpgradeOperation.AvailableActions` is not array type"));

        const rapidjson::Value &tmpValue = value["AvailableActions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_availableActions.push_back((*itr).GetString());
        }
        m_availableActionsHasBeenSet = true;
    }

    if (value.HasMember("Batches") && !value["Batches"].IsNull())
    {
        if (!value["Batches"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GrayUpgradeOperation.Batches` is not array type"));

        const rapidjson::Value &tmpValue = value["Batches"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            GrayBatch item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_batches.push_back(item);
        }
        m_batchesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void GrayUpgradeOperation::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_availableActionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AvailableActions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_availableActions.begin(); itr != m_availableActions.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_batchesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Batches";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_batches.begin(); itr != m_batches.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string GrayUpgradeOperation::GetStatus() const
{
    return m_status;
}

void GrayUpgradeOperation::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool GrayUpgradeOperation::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<string> GrayUpgradeOperation::GetAvailableActions() const
{
    return m_availableActions;
}

void GrayUpgradeOperation::SetAvailableActions(const vector<string>& _availableActions)
{
    m_availableActions = _availableActions;
    m_availableActionsHasBeenSet = true;
}

bool GrayUpgradeOperation::AvailableActionsHasBeenSet() const
{
    return m_availableActionsHasBeenSet;
}

vector<GrayBatch> GrayUpgradeOperation::GetBatches() const
{
    return m_batches;
}

void GrayUpgradeOperation::SetBatches(const vector<GrayBatch>& _batches)
{
    m_batches = _batches;
    m_batchesHasBeenSet = true;
}

bool GrayUpgradeOperation::BatchesHasBeenSet() const
{
    return m_batchesHasBeenSet;
}

