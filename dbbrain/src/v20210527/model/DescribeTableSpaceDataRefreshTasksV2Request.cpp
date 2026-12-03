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

#include <tencentcloud/dbbrain/v20210527/model/DescribeTableSpaceDataRefreshTasksV2Request.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

DescribeTableSpaceDataRefreshTasksV2Request::DescribeTableSpaceDataRefreshTasksV2Request() :
    m_productHasBeenSet(false),
    m_clusterIdHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_asyncRequestIdsHasBeenSet(false),
    m_taskStatusesHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_orderByHasBeenSet(false),
    m_orderDirectionHasBeenSet(false),
    m_offsetHasBeenSet(false),
    m_limitHasBeenSet(false)
{
}

string DescribeTableSpaceDataRefreshTasksV2Request::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clusterId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_asyncRequestIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AsyncRequestIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_asyncRequestIds.begin(); itr != m_asyncRequestIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_taskStatusesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskStatuses";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_taskStatuses.begin(); itr != m_taskStatuses.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_orderByHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderBy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_orderBy.c_str(), allocator).Move(), allocator);
    }

    if (m_orderDirectionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderDirection";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_orderDirection.c_str(), allocator).Move(), allocator);
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeTableSpaceDataRefreshTasksV2Request::GetProduct() const
{
    return m_product;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string DescribeTableSpaceDataRefreshTasksV2Request::GetClusterId() const
{
    return m_clusterId;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetClusterId(const string& _clusterId)
{
    m_clusterId = _clusterId;
    m_clusterIdHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::ClusterIdHasBeenSet() const
{
    return m_clusterIdHasBeenSet;
}

string DescribeTableSpaceDataRefreshTasksV2Request::GetInstanceId() const
{
    return m_instanceId;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

vector<int64_t> DescribeTableSpaceDataRefreshTasksV2Request::GetAsyncRequestIds() const
{
    return m_asyncRequestIds;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetAsyncRequestIds(const vector<int64_t>& _asyncRequestIds)
{
    m_asyncRequestIds = _asyncRequestIds;
    m_asyncRequestIdsHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::AsyncRequestIdsHasBeenSet() const
{
    return m_asyncRequestIdsHasBeenSet;
}

vector<string> DescribeTableSpaceDataRefreshTasksV2Request::GetTaskStatuses() const
{
    return m_taskStatuses;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetTaskStatuses(const vector<string>& _taskStatuses)
{
    m_taskStatuses = _taskStatuses;
    m_taskStatusesHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::TaskStatusesHasBeenSet() const
{
    return m_taskStatusesHasBeenSet;
}

string DescribeTableSpaceDataRefreshTasksV2Request::GetStartTime() const
{
    return m_startTime;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string DescribeTableSpaceDataRefreshTasksV2Request::GetEndTime() const
{
    return m_endTime;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string DescribeTableSpaceDataRefreshTasksV2Request::GetOrderBy() const
{
    return m_orderBy;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetOrderBy(const string& _orderBy)
{
    m_orderBy = _orderBy;
    m_orderByHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::OrderByHasBeenSet() const
{
    return m_orderByHasBeenSet;
}

string DescribeTableSpaceDataRefreshTasksV2Request::GetOrderDirection() const
{
    return m_orderDirection;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetOrderDirection(const string& _orderDirection)
{
    m_orderDirection = _orderDirection;
    m_orderDirectionHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::OrderDirectionHasBeenSet() const
{
    return m_orderDirectionHasBeenSet;
}

int64_t DescribeTableSpaceDataRefreshTasksV2Request::GetOffset() const
{
    return m_offset;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetOffset(const int64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

int64_t DescribeTableSpaceDataRefreshTasksV2Request::GetLimit() const
{
    return m_limit;
}

void DescribeTableSpaceDataRefreshTasksV2Request::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeTableSpaceDataRefreshTasksV2Request::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}


