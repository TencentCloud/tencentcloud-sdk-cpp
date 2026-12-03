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

#include <tencentcloud/cngw/v20230418/model/AIGWConsumerGroupAIQuotaListResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWConsumerGroupAIQuotaListResult::AIGWConsumerGroupAIQuotaListResult() :
    m_totalCountHasBeenSet(false),
    m_dataListHasBeenSet(false),
    m_alarmStatisticsHasBeenSet(false),
    m_organizationRevisionHasBeenSet(false)
{
}

CoreInternalOutcome AIGWConsumerGroupAIQuotaListResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWConsumerGroupAIQuotaListResult.TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("DataList") && !value["DataList"].IsNull())
    {
        if (!value["DataList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWConsumerGroupAIQuotaListResult.DataList` is not array type"));

        const rapidjson::Value &tmpValue = value["DataList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWQuotaRelationListItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_dataList.push_back(item);
        }
        m_dataListHasBeenSet = true;
    }

    if (value.HasMember("AlarmStatistics") && !value["AlarmStatistics"].IsNull())
    {
        if (!value["AlarmStatistics"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWConsumerGroupAIQuotaListResult.AlarmStatistics` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_alarmStatistics.Deserialize(value["AlarmStatistics"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_alarmStatisticsHasBeenSet = true;
    }

    if (value.HasMember("OrganizationRevision") && !value["OrganizationRevision"].IsNull())
    {
        if (!value["OrganizationRevision"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWConsumerGroupAIQuotaListResult.OrganizationRevision` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_organizationRevision = string(value["OrganizationRevision"].GetString());
        m_organizationRevisionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWConsumerGroupAIQuotaListResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_dataListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dataList.begin(); itr != m_dataList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_alarmStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlarmStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_alarmStatistics.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_organizationRevisionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrganizationRevision";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_organizationRevision.c_str(), allocator).Move(), allocator);
    }

}


int64_t AIGWConsumerGroupAIQuotaListResult::GetTotalCount() const
{
    return m_totalCount;
}

void AIGWConsumerGroupAIQuotaListResult::SetTotalCount(const int64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool AIGWConsumerGroupAIQuotaListResult::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

vector<AIGWQuotaRelationListItem> AIGWConsumerGroupAIQuotaListResult::GetDataList() const
{
    return m_dataList;
}

void AIGWConsumerGroupAIQuotaListResult::SetDataList(const vector<AIGWQuotaRelationListItem>& _dataList)
{
    m_dataList = _dataList;
    m_dataListHasBeenSet = true;
}

bool AIGWConsumerGroupAIQuotaListResult::DataListHasBeenSet() const
{
    return m_dataListHasBeenSet;
}

AIGWQuotaAlarmStatistics AIGWConsumerGroupAIQuotaListResult::GetAlarmStatistics() const
{
    return m_alarmStatistics;
}

void AIGWConsumerGroupAIQuotaListResult::SetAlarmStatistics(const AIGWQuotaAlarmStatistics& _alarmStatistics)
{
    m_alarmStatistics = _alarmStatistics;
    m_alarmStatisticsHasBeenSet = true;
}

bool AIGWConsumerGroupAIQuotaListResult::AlarmStatisticsHasBeenSet() const
{
    return m_alarmStatisticsHasBeenSet;
}

string AIGWConsumerGroupAIQuotaListResult::GetOrganizationRevision() const
{
    return m_organizationRevision;
}

void AIGWConsumerGroupAIQuotaListResult::SetOrganizationRevision(const string& _organizationRevision)
{
    m_organizationRevision = _organizationRevision;
    m_organizationRevisionHasBeenSet = true;
}

bool AIGWConsumerGroupAIQuotaListResult::OrganizationRevisionHasBeenSet() const
{
    return m_organizationRevisionHasBeenSet;
}

