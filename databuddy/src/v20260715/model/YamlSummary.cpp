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

#include <tencentcloud/databuddy/v20260715/model/YamlSummary.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

YamlSummary::YamlSummary() :
    m_totalItemsHasBeenSet(false),
    m_successCountHasBeenSet(false),
    m_failedCountHasBeenSet(false),
    m_operationTypeHasBeenSet(false)
{
}

CoreInternalOutcome YamlSummary::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TotalItems") && !value["TotalItems"].IsNull())
    {
        if (!value["TotalItems"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `YamlSummary.TotalItems` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalItems = value["TotalItems"].GetInt64();
        m_totalItemsHasBeenSet = true;
    }

    if (value.HasMember("SuccessCount") && !value["SuccessCount"].IsNull())
    {
        if (!value["SuccessCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `YamlSummary.SuccessCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_successCount = value["SuccessCount"].GetInt64();
        m_successCountHasBeenSet = true;
    }

    if (value.HasMember("FailedCount") && !value["FailedCount"].IsNull())
    {
        if (!value["FailedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `YamlSummary.FailedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_failedCount = value["FailedCount"].GetInt64();
        m_failedCountHasBeenSet = true;
    }

    if (value.HasMember("OperationType") && !value["OperationType"].IsNull())
    {
        if (!value["OperationType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `YamlSummary.OperationType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_operationType = string(value["OperationType"].GetString());
        m_operationTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void YamlSummary::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_totalItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalItems, allocator);
    }

    if (m_successCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuccessCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_successCount, allocator);
    }

    if (m_failedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_failedCount, allocator);
    }

    if (m_operationTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OperationType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_operationType.c_str(), allocator).Move(), allocator);
    }

}


int64_t YamlSummary::GetTotalItems() const
{
    return m_totalItems;
}

void YamlSummary::SetTotalItems(const int64_t& _totalItems)
{
    m_totalItems = _totalItems;
    m_totalItemsHasBeenSet = true;
}

bool YamlSummary::TotalItemsHasBeenSet() const
{
    return m_totalItemsHasBeenSet;
}

int64_t YamlSummary::GetSuccessCount() const
{
    return m_successCount;
}

void YamlSummary::SetSuccessCount(const int64_t& _successCount)
{
    m_successCount = _successCount;
    m_successCountHasBeenSet = true;
}

bool YamlSummary::SuccessCountHasBeenSet() const
{
    return m_successCountHasBeenSet;
}

int64_t YamlSummary::GetFailedCount() const
{
    return m_failedCount;
}

void YamlSummary::SetFailedCount(const int64_t& _failedCount)
{
    m_failedCount = _failedCount;
    m_failedCountHasBeenSet = true;
}

bool YamlSummary::FailedCountHasBeenSet() const
{
    return m_failedCountHasBeenSet;
}

string YamlSummary::GetOperationType() const
{
    return m_operationType;
}

void YamlSummary::SetOperationType(const string& _operationType)
{
    m_operationType = _operationType;
    m_operationTypeHasBeenSet = true;
}

bool YamlSummary::OperationTypeHasBeenSet() const
{
    return m_operationTypeHasBeenSet;
}

