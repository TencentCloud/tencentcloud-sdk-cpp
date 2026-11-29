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

#include <tencentcloud/databuddy/v20260715/model/UpdateEntityPermissionRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

UpdateEntityPermissionRsp::UpdateEntityPermissionRsp() :
    m_allSuccessHasBeenSet(false),
    m_failedItemsHasBeenSet(false)
{
}

CoreInternalOutcome UpdateEntityPermissionRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AllSuccess") && !value["AllSuccess"].IsNull())
    {
        if (!value["AllSuccess"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateEntityPermissionRsp.AllSuccess` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_allSuccess = value["AllSuccess"].GetBool();
        m_allSuccessHasBeenSet = true;
    }

    if (value.HasMember("FailedItems") && !value["FailedItems"].IsNull())
    {
        if (!value["FailedItems"].IsArray())
            return CoreInternalOutcome(Core::Error("response `UpdateEntityPermissionRsp.FailedItems` is not array type"));

        const rapidjson::Value &tmpValue = value["FailedItems"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PermissionFailItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_failedItems.push_back(item);
        }
        m_failedItemsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UpdateEntityPermissionRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_allSuccessHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllSuccess";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_allSuccess, allocator);
    }

    if (m_failedItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailedItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_failedItems.begin(); itr != m_failedItems.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


bool UpdateEntityPermissionRsp::GetAllSuccess() const
{
    return m_allSuccess;
}

void UpdateEntityPermissionRsp::SetAllSuccess(const bool& _allSuccess)
{
    m_allSuccess = _allSuccess;
    m_allSuccessHasBeenSet = true;
}

bool UpdateEntityPermissionRsp::AllSuccessHasBeenSet() const
{
    return m_allSuccessHasBeenSet;
}

vector<PermissionFailItem> UpdateEntityPermissionRsp::GetFailedItems() const
{
    return m_failedItems;
}

void UpdateEntityPermissionRsp::SetFailedItems(const vector<PermissionFailItem>& _failedItems)
{
    m_failedItems = _failedItems;
    m_failedItemsHasBeenSet = true;
}

bool UpdateEntityPermissionRsp::FailedItemsHasBeenSet() const
{
    return m_failedItemsHasBeenSet;
}

