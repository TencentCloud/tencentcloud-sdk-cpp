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

#include <tencentcloud/tione/v20211111/model/AdjustmentInferenceResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

AdjustmentInferenceResult::AdjustmentInferenceResult() :
    m_statusHasBeenSet(false),
    m_errorHasBeenSet(false),
    m_responsesHasBeenSet(false)
{
}

CoreInternalOutcome AdjustmentInferenceResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AdjustmentInferenceResult.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Error") && !value["Error"].IsNull())
    {
        if (!value["Error"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AdjustmentInferenceResult.Error` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_error = string(value["Error"].GetString());
        m_errorHasBeenSet = true;
    }

    if (value.HasMember("Responses") && !value["Responses"].IsNull())
    {
        if (!value["Responses"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AdjustmentInferenceResult.Responses` is not array type"));

        const rapidjson::Value &tmpValue = value["Responses"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_responses.push_back((*itr).GetString());
        }
        m_responsesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AdjustmentInferenceResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_errorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Error";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_error.c_str(), allocator).Move(), allocator);
    }

    if (m_responsesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Responses";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_responses.begin(); itr != m_responses.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


string AdjustmentInferenceResult::GetStatus() const
{
    return m_status;
}

void AdjustmentInferenceResult::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool AdjustmentInferenceResult::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string AdjustmentInferenceResult::GetError() const
{
    return m_error;
}

void AdjustmentInferenceResult::SetError(const string& _error)
{
    m_error = _error;
    m_errorHasBeenSet = true;
}

bool AdjustmentInferenceResult::ErrorHasBeenSet() const
{
    return m_errorHasBeenSet;
}

vector<string> AdjustmentInferenceResult::GetResponses() const
{
    return m_responses;
}

void AdjustmentInferenceResult::SetResponses(const vector<string>& _responses)
{
    m_responses = _responses;
    m_responsesHasBeenSet = true;
}

bool AdjustmentInferenceResult::ResponsesHasBeenSet() const
{
    return m_responsesHasBeenSet;
}

