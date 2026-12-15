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

#include <tencentcloud/dbbrain/v20210527/model/MysqlProcessResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

MysqlProcessResult::MysqlProcessResult() :
    m_processListHasBeenSet(false),
    m_statisticsHasBeenSet(false),
    m_processStatisticsHasBeenSet(false)
{
}

CoreInternalOutcome MysqlProcessResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ProcessList") && !value["ProcessList"].IsNull())
    {
        if (!value["ProcessList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MysqlProcessResult.ProcessList` is not array type"));

        const rapidjson::Value &tmpValue = value["ProcessList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MySqlProcessItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_processList.push_back(item);
        }
        m_processListHasBeenSet = true;
    }

    if (value.HasMember("Statistics") && !value["Statistics"].IsNull())
    {
        if (!value["Statistics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MysqlProcessResult.Statistics` is not array type"));

        const rapidjson::Value &tmpValue = value["Statistics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ProcessStatisticInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_statistics.push_back(item);
        }
        m_statisticsHasBeenSet = true;
    }

    if (value.HasMember("ProcessStatistics") && !value["ProcessStatistics"].IsNull())
    {
        if (!value["ProcessStatistics"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MysqlProcessResult.ProcessStatistics` is not object type").SetRequestId(requestId));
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

void MysqlProcessResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_processListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_processList.begin(); itr != m_processList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_statisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Statistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_statistics.begin(); itr != m_statistics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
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


vector<MySqlProcessItem> MysqlProcessResult::GetProcessList() const
{
    return m_processList;
}

void MysqlProcessResult::SetProcessList(const vector<MySqlProcessItem>& _processList)
{
    m_processList = _processList;
    m_processListHasBeenSet = true;
}

bool MysqlProcessResult::ProcessListHasBeenSet() const
{
    return m_processListHasBeenSet;
}

vector<ProcessStatisticInfo> MysqlProcessResult::GetStatistics() const
{
    return m_statistics;
}

void MysqlProcessResult::SetStatistics(const vector<ProcessStatisticInfo>& _statistics)
{
    m_statistics = _statistics;
    m_statisticsHasBeenSet = true;
}

bool MysqlProcessResult::StatisticsHasBeenSet() const
{
    return m_statisticsHasBeenSet;
}

ProcessStatistics MysqlProcessResult::GetProcessStatistics() const
{
    return m_processStatistics;
}

void MysqlProcessResult::SetProcessStatistics(const ProcessStatistics& _processStatistics)
{
    m_processStatistics = _processStatistics;
    m_processStatisticsHasBeenSet = true;
}

bool MysqlProcessResult::ProcessStatisticsHasBeenSet() const
{
    return m_processStatisticsHasBeenSet;
}

