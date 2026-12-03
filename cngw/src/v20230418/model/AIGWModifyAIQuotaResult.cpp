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

#include <tencentcloud/cngw/v20230418/model/AIGWModifyAIQuotaResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWModifyAIQuotaResult::AIGWModifyAIQuotaResult() :
    m_successHasBeenSet(false),
    m_sourceChangedHasBeenSet(false)
{
}

CoreInternalOutcome AIGWModifyAIQuotaResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Success") && !value["Success"].IsNull())
    {
        if (!value["Success"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModifyAIQuotaResult.Success` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_success = value["Success"].GetBool();
        m_successHasBeenSet = true;
    }

    if (value.HasMember("SourceChanged") && !value["SourceChanged"].IsNull())
    {
        if (!value["SourceChanged"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModifyAIQuotaResult.SourceChanged` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_sourceChanged = value["SourceChanged"].GetBool();
        m_sourceChangedHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWModifyAIQuotaResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_successHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Success";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_success, allocator);
    }

    if (m_sourceChangedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceChanged";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceChanged, allocator);
    }

}


bool AIGWModifyAIQuotaResult::GetSuccess() const
{
    return m_success;
}

void AIGWModifyAIQuotaResult::SetSuccess(const bool& _success)
{
    m_success = _success;
    m_successHasBeenSet = true;
}

bool AIGWModifyAIQuotaResult::SuccessHasBeenSet() const
{
    return m_successHasBeenSet;
}

bool AIGWModifyAIQuotaResult::GetSourceChanged() const
{
    return m_sourceChanged;
}

void AIGWModifyAIQuotaResult::SetSourceChanged(const bool& _sourceChanged)
{
    m_sourceChanged = _sourceChanged;
    m_sourceChangedHasBeenSet = true;
}

bool AIGWModifyAIQuotaResult::SourceChangedHasBeenSet() const
{
    return m_sourceChangedHasBeenSet;
}

