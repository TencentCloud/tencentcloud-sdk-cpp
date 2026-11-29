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

#include <tencentcloud/databuddy/v20260715/model/DeleteComputeRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

DeleteComputeRsp::DeleteComputeRsp() :
    m_hasRunningTasksHasBeenSet(false),
    m_statusHasBeenSet(false)
{
}

CoreInternalOutcome DeleteComputeRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("HasRunningTasks") && !value["HasRunningTasks"].IsNull())
    {
        if (!value["HasRunningTasks"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DeleteComputeRsp.HasRunningTasks` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_hasRunningTasks = value["HasRunningTasks"].GetBool();
        m_hasRunningTasksHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DeleteComputeRsp.Status` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetBool();
        m_statusHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DeleteComputeRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_hasRunningTasksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasRunningTasks";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasRunningTasks, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

}


bool DeleteComputeRsp::GetHasRunningTasks() const
{
    return m_hasRunningTasks;
}

void DeleteComputeRsp::SetHasRunningTasks(const bool& _hasRunningTasks)
{
    m_hasRunningTasks = _hasRunningTasks;
    m_hasRunningTasksHasBeenSet = true;
}

bool DeleteComputeRsp::HasRunningTasksHasBeenSet() const
{
    return m_hasRunningTasksHasBeenSet;
}

bool DeleteComputeRsp::GetStatus() const
{
    return m_status;
}

void DeleteComputeRsp::SetStatus(const bool& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool DeleteComputeRsp::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

