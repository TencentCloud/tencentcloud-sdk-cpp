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

#include <tencentcloud/oceanus/v20190422/model/DescribeJobSavepointRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Oceanus::V20190422::Model;
using namespace std;

DescribeJobSavepointRequest::DescribeJobSavepointRequest() :
    m_jobIdHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_offsetHasBeenSet(false),
    m_workSpaceIdHasBeenSet(false),
    m_recordTypesHasBeenSet(false),
    m_jobInstanceSerialIdHasBeenSet(false)
{
}

string DescribeJobSavepointRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_jobIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_jobId.c_str(), allocator).Move(), allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }

    if (m_workSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkSpaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_recordTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RecordTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_recordTypes.begin(); itr != m_recordTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_jobInstanceSerialIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobInstanceSerialId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_jobInstanceSerialId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeJobSavepointRequest::GetJobId() const
{
    return m_jobId;
}

void DescribeJobSavepointRequest::SetJobId(const string& _jobId)
{
    m_jobId = _jobId;
    m_jobIdHasBeenSet = true;
}

bool DescribeJobSavepointRequest::JobIdHasBeenSet() const
{
    return m_jobIdHasBeenSet;
}

int64_t DescribeJobSavepointRequest::GetLimit() const
{
    return m_limit;
}

void DescribeJobSavepointRequest::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeJobSavepointRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

int64_t DescribeJobSavepointRequest::GetOffset() const
{
    return m_offset;
}

void DescribeJobSavepointRequest::SetOffset(const int64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeJobSavepointRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

string DescribeJobSavepointRequest::GetWorkSpaceId() const
{
    return m_workSpaceId;
}

void DescribeJobSavepointRequest::SetWorkSpaceId(const string& _workSpaceId)
{
    m_workSpaceId = _workSpaceId;
    m_workSpaceIdHasBeenSet = true;
}

bool DescribeJobSavepointRequest::WorkSpaceIdHasBeenSet() const
{
    return m_workSpaceIdHasBeenSet;
}

vector<int64_t> DescribeJobSavepointRequest::GetRecordTypes() const
{
    return m_recordTypes;
}

void DescribeJobSavepointRequest::SetRecordTypes(const vector<int64_t>& _recordTypes)
{
    m_recordTypes = _recordTypes;
    m_recordTypesHasBeenSet = true;
}

bool DescribeJobSavepointRequest::RecordTypesHasBeenSet() const
{
    return m_recordTypesHasBeenSet;
}

string DescribeJobSavepointRequest::GetJobInstanceSerialId() const
{
    return m_jobInstanceSerialId;
}

void DescribeJobSavepointRequest::SetJobInstanceSerialId(const string& _jobInstanceSerialId)
{
    m_jobInstanceSerialId = _jobInstanceSerialId;
    m_jobInstanceSerialIdHasBeenSet = true;
}

bool DescribeJobSavepointRequest::JobInstanceSerialIdHasBeenSet() const
{
    return m_jobInstanceSerialIdHasBeenSet;
}


