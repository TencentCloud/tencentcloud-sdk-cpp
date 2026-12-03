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

#include <tencentcloud/tione/v20211111/model/EvaluationTaskStatistics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationTaskStatistics::EvaluationTaskStatistics() :
    m_totalTaskCountHasBeenSet(false),
    m_completedTaskCountHasBeenSet(false),
    m_evaluatingTaskCountHasBeenSet(false),
    m_templateTaskCountHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationTaskStatistics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TotalTaskCount") && !value["TotalTaskCount"].IsNull())
    {
        if (!value["TotalTaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTaskStatistics.TotalTaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalTaskCount = value["TotalTaskCount"].GetInt64();
        m_totalTaskCountHasBeenSet = true;
    }

    if (value.HasMember("CompletedTaskCount") && !value["CompletedTaskCount"].IsNull())
    {
        if (!value["CompletedTaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTaskStatistics.CompletedTaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_completedTaskCount = value["CompletedTaskCount"].GetInt64();
        m_completedTaskCountHasBeenSet = true;
    }

    if (value.HasMember("EvaluatingTaskCount") && !value["EvaluatingTaskCount"].IsNull())
    {
        if (!value["EvaluatingTaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTaskStatistics.EvaluatingTaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_evaluatingTaskCount = value["EvaluatingTaskCount"].GetInt64();
        m_evaluatingTaskCountHasBeenSet = true;
    }

    if (value.HasMember("TemplateTaskCount") && !value["TemplateTaskCount"].IsNull())
    {
        if (!value["TemplateTaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTaskStatistics.TemplateTaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_templateTaskCount = value["TemplateTaskCount"].GetInt64();
        m_templateTaskCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationTaskStatistics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_totalTaskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalTaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalTaskCount, allocator);
    }

    if (m_completedTaskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CompletedTaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_completedTaskCount, allocator);
    }

    if (m_evaluatingTaskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluatingTaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_evaluatingTaskCount, allocator);
    }

    if (m_templateTaskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateTaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_templateTaskCount, allocator);
    }

}


int64_t EvaluationTaskStatistics::GetTotalTaskCount() const
{
    return m_totalTaskCount;
}

void EvaluationTaskStatistics::SetTotalTaskCount(const int64_t& _totalTaskCount)
{
    m_totalTaskCount = _totalTaskCount;
    m_totalTaskCountHasBeenSet = true;
}

bool EvaluationTaskStatistics::TotalTaskCountHasBeenSet() const
{
    return m_totalTaskCountHasBeenSet;
}

int64_t EvaluationTaskStatistics::GetCompletedTaskCount() const
{
    return m_completedTaskCount;
}

void EvaluationTaskStatistics::SetCompletedTaskCount(const int64_t& _completedTaskCount)
{
    m_completedTaskCount = _completedTaskCount;
    m_completedTaskCountHasBeenSet = true;
}

bool EvaluationTaskStatistics::CompletedTaskCountHasBeenSet() const
{
    return m_completedTaskCountHasBeenSet;
}

int64_t EvaluationTaskStatistics::GetEvaluatingTaskCount() const
{
    return m_evaluatingTaskCount;
}

void EvaluationTaskStatistics::SetEvaluatingTaskCount(const int64_t& _evaluatingTaskCount)
{
    m_evaluatingTaskCount = _evaluatingTaskCount;
    m_evaluatingTaskCountHasBeenSet = true;
}

bool EvaluationTaskStatistics::EvaluatingTaskCountHasBeenSet() const
{
    return m_evaluatingTaskCountHasBeenSet;
}

int64_t EvaluationTaskStatistics::GetTemplateTaskCount() const
{
    return m_templateTaskCount;
}

void EvaluationTaskStatistics::SetTemplateTaskCount(const int64_t& _templateTaskCount)
{
    m_templateTaskCount = _templateTaskCount;
    m_templateTaskCountHasBeenSet = true;
}

bool EvaluationTaskStatistics::TemplateTaskCountHasBeenSet() const
{
    return m_templateTaskCountHasBeenSet;
}

