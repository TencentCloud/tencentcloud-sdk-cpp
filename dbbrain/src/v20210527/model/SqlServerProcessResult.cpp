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

#include <tencentcloud/dbbrain/v20210527/model/SqlServerProcessResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

SqlServerProcessResult::SqlServerProcessResult() :
    m_processListHasBeenSet(false),
    m_processStatisticsHasBeenSet(false)
{
}

CoreInternalOutcome SqlServerProcessResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ProcessList") && !value["ProcessList"].IsNull())
    {
        if (!value["ProcessList"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SqlServerProcessResult.ProcessList` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_processList.Deserialize(value["ProcessList"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_processListHasBeenSet = true;
    }

    if (value.HasMember("ProcessStatistics") && !value["ProcessStatistics"].IsNull())
    {
        if (!value["ProcessStatistics"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SqlServerProcessResult.ProcessStatistics` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_processStatistics.Deserialize(value["ProcessStatistics"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_processStatisticsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SqlServerProcessResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_processListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_processList.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_processStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_processStatistics.ToJsonObject(value[key.c_str()], allocator);
    }

}


SqlServerProcessList SqlServerProcessResult::GetProcessList() const
{
    return m_processList;
}

void SqlServerProcessResult::SetProcessList(const SqlServerProcessList& _processList)
{
    m_processList = _processList;
    m_processListHasBeenSet = true;
}

bool SqlServerProcessResult::ProcessListHasBeenSet() const
{
    return m_processListHasBeenSet;
}

ProcessStatistics SqlServerProcessResult::GetProcessStatistics() const
{
    return m_processStatistics;
}

void SqlServerProcessResult::SetProcessStatistics(const ProcessStatistics& _processStatistics)
{
    m_processStatistics = _processStatistics;
    m_processStatisticsHasBeenSet = true;
}

bool SqlServerProcessResult::ProcessStatisticsHasBeenSet() const
{
    return m_processStatisticsHasBeenSet;
}

