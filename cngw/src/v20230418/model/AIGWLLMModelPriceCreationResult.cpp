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

#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceCreationResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWLLMModelPriceCreationResult::AIGWLLMModelPriceCreationResult() :
    m_successHasBeenSet(false),
    m_modelPriceIdHasBeenSet(false)
{
}

CoreInternalOutcome AIGWLLMModelPriceCreationResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Success") && !value["Success"].IsNull())
    {
        if (!value["Success"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceCreationResult.Success` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_success = value["Success"].GetBool();
        m_successHasBeenSet = true;
    }

    if (value.HasMember("ModelPriceId") && !value["ModelPriceId"].IsNull())
    {
        if (!value["ModelPriceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceCreationResult.ModelPriceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelPriceId = string(value["ModelPriceId"].GetString());
        m_modelPriceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWLLMModelPriceCreationResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_successHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Success";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_success, allocator);
    }

    if (m_modelPriceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelPriceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelPriceId.c_str(), allocator).Move(), allocator);
    }

}


bool AIGWLLMModelPriceCreationResult::GetSuccess() const
{
    return m_success;
}

void AIGWLLMModelPriceCreationResult::SetSuccess(const bool& _success)
{
    m_success = _success;
    m_successHasBeenSet = true;
}

bool AIGWLLMModelPriceCreationResult::SuccessHasBeenSet() const
{
    return m_successHasBeenSet;
}

string AIGWLLMModelPriceCreationResult::GetModelPriceId() const
{
    return m_modelPriceId;
}

void AIGWLLMModelPriceCreationResult::SetModelPriceId(const string& _modelPriceId)
{
    m_modelPriceId = _modelPriceId;
    m_modelPriceIdHasBeenSet = true;
}

bool AIGWLLMModelPriceCreationResult::ModelPriceIdHasBeenSet() const
{
    return m_modelPriceIdHasBeenSet;
}

