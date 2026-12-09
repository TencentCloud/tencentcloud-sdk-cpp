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

#include <tencentcloud/trocket/v20230308/model/CreateConsumerGroupRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Trocket::V20230308::Model;
using namespace std;

CreateConsumerGroupRequest::CreateConsumerGroupRequest() :
    m_instanceIdHasBeenSet(false),
    m_maxRetryTimesHasBeenSet(false),
    m_consumeEnableHasBeenSet(false),
    m_consumeMessageOrderlyHasBeenSet(false),
    m_consumerGroupHasBeenSet(false),
    m_remarkHasBeenSet(false),
    m_tagListHasBeenSet(false),
    m_retryPolicyHasBeenSet(false),
    m_liteTopicHasBeenSet(false),
    m_deadLetterTargetTopicHasBeenSet(false),
    m_liteSubWildcardHasBeenSet(false),
    m_liteSubModelHasBeenSet(false)
{
}

string CreateConsumerGroupRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_maxRetryTimesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxRetryTimes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_maxRetryTimes, allocator);
    }

    if (m_consumeEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumeEnable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_consumeEnable, allocator);
    }

    if (m_consumeMessageOrderlyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumeMessageOrderly";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_consumeMessageOrderly, allocator);
    }

    if (m_consumerGroupHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerGroup";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_consumerGroup.c_str(), allocator).Move(), allocator);
    }

    if (m_remarkHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Remark";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_remark.c_str(), allocator).Move(), allocator);
    }

    if (m_tagListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tagList.begin(); itr != m_tagList.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_retryPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RetryPolicy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_retryPolicy.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_liteTopicHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LiteTopic";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_liteTopic.c_str(), allocator).Move(), allocator);
    }

    if (m_deadLetterTargetTopicHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeadLetterTargetTopic";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_deadLetterTargetTopic.c_str(), allocator).Move(), allocator);
    }

    if (m_liteSubWildcardHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LiteSubWildcard";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_liteSubWildcard, allocator);
    }

    if (m_liteSubModelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LiteSubModel";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_liteSubModel.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateConsumerGroupRequest::GetInstanceId() const
{
    return m_instanceId;
}

void CreateConsumerGroupRequest::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool CreateConsumerGroupRequest::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

int64_t CreateConsumerGroupRequest::GetMaxRetryTimes() const
{
    return m_maxRetryTimes;
}

void CreateConsumerGroupRequest::SetMaxRetryTimes(const int64_t& _maxRetryTimes)
{
    m_maxRetryTimes = _maxRetryTimes;
    m_maxRetryTimesHasBeenSet = true;
}

bool CreateConsumerGroupRequest::MaxRetryTimesHasBeenSet() const
{
    return m_maxRetryTimesHasBeenSet;
}

bool CreateConsumerGroupRequest::GetConsumeEnable() const
{
    return m_consumeEnable;
}

void CreateConsumerGroupRequest::SetConsumeEnable(const bool& _consumeEnable)
{
    m_consumeEnable = _consumeEnable;
    m_consumeEnableHasBeenSet = true;
}

bool CreateConsumerGroupRequest::ConsumeEnableHasBeenSet() const
{
    return m_consumeEnableHasBeenSet;
}

bool CreateConsumerGroupRequest::GetConsumeMessageOrderly() const
{
    return m_consumeMessageOrderly;
}

void CreateConsumerGroupRequest::SetConsumeMessageOrderly(const bool& _consumeMessageOrderly)
{
    m_consumeMessageOrderly = _consumeMessageOrderly;
    m_consumeMessageOrderlyHasBeenSet = true;
}

bool CreateConsumerGroupRequest::ConsumeMessageOrderlyHasBeenSet() const
{
    return m_consumeMessageOrderlyHasBeenSet;
}

string CreateConsumerGroupRequest::GetConsumerGroup() const
{
    return m_consumerGroup;
}

void CreateConsumerGroupRequest::SetConsumerGroup(const string& _consumerGroup)
{
    m_consumerGroup = _consumerGroup;
    m_consumerGroupHasBeenSet = true;
}

bool CreateConsumerGroupRequest::ConsumerGroupHasBeenSet() const
{
    return m_consumerGroupHasBeenSet;
}

string CreateConsumerGroupRequest::GetRemark() const
{
    return m_remark;
}

void CreateConsumerGroupRequest::SetRemark(const string& _remark)
{
    m_remark = _remark;
    m_remarkHasBeenSet = true;
}

bool CreateConsumerGroupRequest::RemarkHasBeenSet() const
{
    return m_remarkHasBeenSet;
}

vector<Tag> CreateConsumerGroupRequest::GetTagList() const
{
    return m_tagList;
}

void CreateConsumerGroupRequest::SetTagList(const vector<Tag>& _tagList)
{
    m_tagList = _tagList;
    m_tagListHasBeenSet = true;
}

bool CreateConsumerGroupRequest::TagListHasBeenSet() const
{
    return m_tagListHasBeenSet;
}

RetryPolicy CreateConsumerGroupRequest::GetRetryPolicy() const
{
    return m_retryPolicy;
}

void CreateConsumerGroupRequest::SetRetryPolicy(const RetryPolicy& _retryPolicy)
{
    m_retryPolicy = _retryPolicy;
    m_retryPolicyHasBeenSet = true;
}

bool CreateConsumerGroupRequest::RetryPolicyHasBeenSet() const
{
    return m_retryPolicyHasBeenSet;
}

string CreateConsumerGroupRequest::GetLiteTopic() const
{
    return m_liteTopic;
}

void CreateConsumerGroupRequest::SetLiteTopic(const string& _liteTopic)
{
    m_liteTopic = _liteTopic;
    m_liteTopicHasBeenSet = true;
}

bool CreateConsumerGroupRequest::LiteTopicHasBeenSet() const
{
    return m_liteTopicHasBeenSet;
}

string CreateConsumerGroupRequest::GetDeadLetterTargetTopic() const
{
    return m_deadLetterTargetTopic;
}

void CreateConsumerGroupRequest::SetDeadLetterTargetTopic(const string& _deadLetterTargetTopic)
{
    m_deadLetterTargetTopic = _deadLetterTargetTopic;
    m_deadLetterTargetTopicHasBeenSet = true;
}

bool CreateConsumerGroupRequest::DeadLetterTargetTopicHasBeenSet() const
{
    return m_deadLetterTargetTopicHasBeenSet;
}

bool CreateConsumerGroupRequest::GetLiteSubWildcard() const
{
    return m_liteSubWildcard;
}

void CreateConsumerGroupRequest::SetLiteSubWildcard(const bool& _liteSubWildcard)
{
    m_liteSubWildcard = _liteSubWildcard;
    m_liteSubWildcardHasBeenSet = true;
}

bool CreateConsumerGroupRequest::LiteSubWildcardHasBeenSet() const
{
    return m_liteSubWildcardHasBeenSet;
}

string CreateConsumerGroupRequest::GetLiteSubModel() const
{
    return m_liteSubModel;
}

void CreateConsumerGroupRequest::SetLiteSubModel(const string& _liteSubModel)
{
    m_liteSubModel = _liteSubModel;
    m_liteSubModelHasBeenSet = true;
}

bool CreateConsumerGroupRequest::LiteSubModelHasBeenSet() const
{
    return m_liteSubModelHasBeenSet;
}


