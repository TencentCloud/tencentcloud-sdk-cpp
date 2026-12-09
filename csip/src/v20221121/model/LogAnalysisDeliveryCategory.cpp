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

#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryCategory.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisDeliveryCategory::LogAnalysisDeliveryCategory() :
    m_productHasBeenSet(false),
    m_logCategoryHasBeenSet(false),
    m_switchHasBeenSet(false),
    m_deliveryStatusHasBeenSet(false),
    m_ruleGroupsHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisDeliveryCategory::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryCategory.Product` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_product = string(value["Product"].GetString());
        m_productHasBeenSet = true;
    }

    if (value.HasMember("LogCategory") && !value["LogCategory"].IsNull())
    {
        if (!value["LogCategory"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryCategory.LogCategory` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logCategory = string(value["LogCategory"].GetString());
        m_logCategoryHasBeenSet = true;
    }

    if (value.HasMember("Switch") && !value["Switch"].IsNull())
    {
        if (!value["Switch"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryCategory.Switch` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_switch = value["Switch"].GetInt64();
        m_switchHasBeenSet = true;
    }

    if (value.HasMember("DeliveryStatus") && !value["DeliveryStatus"].IsNull())
    {
        if (!value["DeliveryStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryCategory.DeliveryStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_deliveryStatus = value["DeliveryStatus"].GetInt64();
        m_deliveryStatusHasBeenSet = true;
    }

    if (value.HasMember("RuleGroups") && !value["RuleGroups"].IsNull())
    {
        if (!value["RuleGroups"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryCategory.RuleGroups` is not array type"));

        const rapidjson::Value &tmpValue = value["RuleGroups"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogAnalysisDeliveryRuleGroup item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_ruleGroups.push_back(item);
        }
        m_ruleGroupsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisDeliveryCategory::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_logCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logCategory.c_str(), allocator).Move(), allocator);
    }

    if (m_switchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Switch";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_switch, allocator);
    }

    if (m_deliveryStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeliveryStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_deliveryStatus, allocator);
    }

    if (m_ruleGroupsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleGroups";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_ruleGroups.begin(); itr != m_ruleGroups.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string LogAnalysisDeliveryCategory::GetProduct() const
{
    return m_product;
}

void LogAnalysisDeliveryCategory::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool LogAnalysisDeliveryCategory::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string LogAnalysisDeliveryCategory::GetLogCategory() const
{
    return m_logCategory;
}

void LogAnalysisDeliveryCategory::SetLogCategory(const string& _logCategory)
{
    m_logCategory = _logCategory;
    m_logCategoryHasBeenSet = true;
}

bool LogAnalysisDeliveryCategory::LogCategoryHasBeenSet() const
{
    return m_logCategoryHasBeenSet;
}

int64_t LogAnalysisDeliveryCategory::GetSwitch() const
{
    return m_switch;
}

void LogAnalysisDeliveryCategory::SetSwitch(const int64_t& _switch)
{
    m_switch = _switch;
    m_switchHasBeenSet = true;
}

bool LogAnalysisDeliveryCategory::SwitchHasBeenSet() const
{
    return m_switchHasBeenSet;
}

int64_t LogAnalysisDeliveryCategory::GetDeliveryStatus() const
{
    return m_deliveryStatus;
}

void LogAnalysisDeliveryCategory::SetDeliveryStatus(const int64_t& _deliveryStatus)
{
    m_deliveryStatus = _deliveryStatus;
    m_deliveryStatusHasBeenSet = true;
}

bool LogAnalysisDeliveryCategory::DeliveryStatusHasBeenSet() const
{
    return m_deliveryStatusHasBeenSet;
}

vector<LogAnalysisDeliveryRuleGroup> LogAnalysisDeliveryCategory::GetRuleGroups() const
{
    return m_ruleGroups;
}

void LogAnalysisDeliveryCategory::SetRuleGroups(const vector<LogAnalysisDeliveryRuleGroup>& _ruleGroups)
{
    m_ruleGroups = _ruleGroups;
    m_ruleGroupsHasBeenSet = true;
}

bool LogAnalysisDeliveryCategory::RuleGroupsHasBeenSet() const
{
    return m_ruleGroupsHasBeenSet;
}

