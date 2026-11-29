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

#include <tencentcloud/databuddy/v20260715/model/CreateScheduledTaskRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateScheduledTaskRsp::CreateScheduledTaskRsp() :
    m_taskHasBeenSet(false)
{
}

CoreInternalOutcome CreateScheduledTaskRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Task") && !value["Task"].IsNull())
    {
        if (!value["Task"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CreateScheduledTaskRsp.Task` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_task.Deserialize(value["Task"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_taskHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CreateScheduledTaskRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Task";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_task.ToJsonObject(value[key.c_str()], allocator);
    }

}


ScheduledTaskDetail CreateScheduledTaskRsp::GetTask() const
{
    return m_task;
}

void CreateScheduledTaskRsp::SetTask(const ScheduledTaskDetail& _task)
{
    m_task = _task;
    m_taskHasBeenSet = true;
}

bool CreateScheduledTaskRsp::TaskHasBeenSet() const
{
    return m_taskHasBeenSet;
}

