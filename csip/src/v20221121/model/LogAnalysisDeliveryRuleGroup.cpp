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

#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryRuleGroup.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisDeliveryRuleGroup::LogAnalysisDeliveryRuleGroup() :
    m_logSubCategoryHasBeenSet(false),
    m_isAllSubCategoryHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_logsetIdHasBeenSet(false),
    m_logsetNameHasBeenSet(false),
    m_topicIdHasBeenSet(false),
    m_topicNameHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_deliveryStatusHasBeenSet(false),
    m_errorInfoHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisDeliveryRuleGroup::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LogSubCategory") && !value["LogSubCategory"].IsNull())
    {
        if (!value["LogSubCategory"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.LogSubCategory` is not array type"));

        const rapidjson::Value &tmpValue = value["LogSubCategory"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_logSubCategory.push_back((*itr).GetString());
        }
        m_logSubCategoryHasBeenSet = true;
    }

    if (value.HasMember("IsAllSubCategory") && !value["IsAllSubCategory"].IsNull())
    {
        if (!value["IsAllSubCategory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.IsAllSubCategory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isAllSubCategory = value["IsAllSubCategory"].GetInt64();
        m_isAllSubCategoryHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("LogsetId") && !value["LogsetId"].IsNull())
    {
        if (!value["LogsetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.LogsetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logsetId = string(value["LogsetId"].GetString());
        m_logsetIdHasBeenSet = true;
    }

    if (value.HasMember("LogsetName") && !value["LogsetName"].IsNull())
    {
        if (!value["LogsetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.LogsetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logsetName = string(value["LogsetName"].GetString());
        m_logsetNameHasBeenSet = true;
    }

    if (value.HasMember("TopicId") && !value["TopicId"].IsNull())
    {
        if (!value["TopicId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.TopicId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicId = string(value["TopicId"].GetString());
        m_topicIdHasBeenSet = true;
    }

    if (value.HasMember("TopicName") && !value["TopicName"].IsNull())
    {
        if (!value["TopicName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.TopicName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicName = string(value["TopicName"].GetString());
        m_topicNameHasBeenSet = true;
    }

    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("DeliveryStatus") && !value["DeliveryStatus"].IsNull())
    {
        if (!value["DeliveryStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.DeliveryStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_deliveryStatus = value["DeliveryStatus"].GetInt64();
        m_deliveryStatusHasBeenSet = true;
    }

    if (value.HasMember("ErrorInfo") && !value["ErrorInfo"].IsNull())
    {
        if (!value["ErrorInfo"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.ErrorInfo` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorInfo = string(value["ErrorInfo"].GetString());
        m_errorInfoHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryRuleGroup.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisDeliveryRuleGroup::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_logSubCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogSubCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_logSubCategory.begin(); itr != m_logSubCategory.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_isAllSubCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsAllSubCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isAllSubCategory, allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_logsetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogsetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logsetId.c_str(), allocator).Move(), allocator);
    }

    if (m_logsetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogsetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logsetName.c_str(), allocator).Move(), allocator);
    }

    if (m_topicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicId.c_str(), allocator).Move(), allocator);
    }

    if (m_topicNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicName.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_deliveryStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeliveryStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_deliveryStatus, allocator);
    }

    if (m_errorInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorInfo.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

}


vector<string> LogAnalysisDeliveryRuleGroup::GetLogSubCategory() const
{
    return m_logSubCategory;
}

void LogAnalysisDeliveryRuleGroup::SetLogSubCategory(const vector<string>& _logSubCategory)
{
    m_logSubCategory = _logSubCategory;
    m_logSubCategoryHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::LogSubCategoryHasBeenSet() const
{
    return m_logSubCategoryHasBeenSet;
}

int64_t LogAnalysisDeliveryRuleGroup::GetIsAllSubCategory() const
{
    return m_isAllSubCategory;
}

void LogAnalysisDeliveryRuleGroup::SetIsAllSubCategory(const int64_t& _isAllSubCategory)
{
    m_isAllSubCategory = _isAllSubCategory;
    m_isAllSubCategoryHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::IsAllSubCategoryHasBeenSet() const
{
    return m_isAllSubCategoryHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetRegion() const
{
    return m_region;
}

void LogAnalysisDeliveryRuleGroup::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetLogsetId() const
{
    return m_logsetId;
}

void LogAnalysisDeliveryRuleGroup::SetLogsetId(const string& _logsetId)
{
    m_logsetId = _logsetId;
    m_logsetIdHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::LogsetIdHasBeenSet() const
{
    return m_logsetIdHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetLogsetName() const
{
    return m_logsetName;
}

void LogAnalysisDeliveryRuleGroup::SetLogsetName(const string& _logsetName)
{
    m_logsetName = _logsetName;
    m_logsetNameHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::LogsetNameHasBeenSet() const
{
    return m_logsetNameHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetTopicId() const
{
    return m_topicId;
}

void LogAnalysisDeliveryRuleGroup::SetTopicId(const string& _topicId)
{
    m_topicId = _topicId;
    m_topicIdHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::TopicIdHasBeenSet() const
{
    return m_topicIdHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetTopicName() const
{
    return m_topicName;
}

void LogAnalysisDeliveryRuleGroup::SetTopicName(const string& _topicName)
{
    m_topicName = _topicName;
    m_topicNameHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::TopicNameHasBeenSet() const
{
    return m_topicNameHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetInstanceId() const
{
    return m_instanceId;
}

void LogAnalysisDeliveryRuleGroup::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

int64_t LogAnalysisDeliveryRuleGroup::GetDeliveryStatus() const
{
    return m_deliveryStatus;
}

void LogAnalysisDeliveryRuleGroup::SetDeliveryStatus(const int64_t& _deliveryStatus)
{
    m_deliveryStatus = _deliveryStatus;
    m_deliveryStatusHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::DeliveryStatusHasBeenSet() const
{
    return m_deliveryStatusHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetErrorInfo() const
{
    return m_errorInfo;
}

void LogAnalysisDeliveryRuleGroup::SetErrorInfo(const string& _errorInfo)
{
    m_errorInfo = _errorInfo;
    m_errorInfoHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::ErrorInfoHasBeenSet() const
{
    return m_errorInfoHasBeenSet;
}

string LogAnalysisDeliveryRuleGroup::GetUpdateTime() const
{
    return m_updateTime;
}

void LogAnalysisDeliveryRuleGroup::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool LogAnalysisDeliveryRuleGroup::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

