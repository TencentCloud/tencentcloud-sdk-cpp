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

#include <tencentcloud/tione/v20211111/model/ScoringInput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ScoringInput::ScoringInput() :
    m_dataHasBeenSet(false),
    m_responsesHasBeenSet(false)
{
}

CoreInternalOutcome ScoringInput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Data") && !value["Data"].IsNull())
    {
        if (!value["Data"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ScoringInput.Data` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_data = string(value["Data"].GetString());
        m_dataHasBeenSet = true;
    }

    if (value.HasMember("Responses") && !value["Responses"].IsNull())
    {
        if (!value["Responses"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ScoringInput.Responses` is not array type"));

        const rapidjson::Value &tmpValue = value["Responses"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_responses.push_back((*itr).GetString());
        }
        m_responsesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ScoringInput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_data.c_str(), allocator).Move(), allocator);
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


string ScoringInput::GetData() const
{
    return m_data;
}

void ScoringInput::SetData(const string& _data)
{
    m_data = _data;
    m_dataHasBeenSet = true;
}

bool ScoringInput::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}

vector<string> ScoringInput::GetResponses() const
{
    return m_responses;
}

void ScoringInput::SetResponses(const vector<string>& _responses)
{
    m_responses = _responses;
    m_responsesHasBeenSet = true;
}

bool ScoringInput::ResponsesHasBeenSet() const
{
    return m_responsesHasBeenSet;
}

