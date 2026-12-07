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

#include <tencentcloud/ssm/v20190923/model/DescribeAsyncRequestInfoRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ssm::V20190923::Model;
using namespace std;

DescribeAsyncRequestInfoRequest::DescribeAsyncRequestInfoRequest() :
    m_flowIDHasBeenSet(false),
    m_ownerUinHasBeenSet(false)
{
}

string DescribeAsyncRequestInfoRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_flowIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FlowID";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_flowID, allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_ownerUin.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


int64_t DescribeAsyncRequestInfoRequest::GetFlowID() const
{
    return m_flowID;
}

void DescribeAsyncRequestInfoRequest::SetFlowID(const int64_t& _flowID)
{
    m_flowID = _flowID;
    m_flowIDHasBeenSet = true;
}

bool DescribeAsyncRequestInfoRequest::FlowIDHasBeenSet() const
{
    return m_flowIDHasBeenSet;
}

string DescribeAsyncRequestInfoRequest::GetOwnerUin() const
{
    return m_ownerUin;
}

void DescribeAsyncRequestInfoRequest::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool DescribeAsyncRequestInfoRequest::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}


