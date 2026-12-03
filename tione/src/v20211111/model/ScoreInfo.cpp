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

#include <tencentcloud/tione/v20211111/model/ScoreInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ScoreInfo::ScoreInfo() :
    m_promptHasBeenSet(false),
    m_standardResponseHasBeenSet(false),
    m_responseScoresHasBeenSet(false)
{
}

CoreInternalOutcome ScoreInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Prompt") && !value["Prompt"].IsNull())
    {
        if (!value["Prompt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ScoreInfo.Prompt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prompt = string(value["Prompt"].GetString());
        m_promptHasBeenSet = true;
    }

    if (value.HasMember("StandardResponse") && !value["StandardResponse"].IsNull())
    {
        if (!value["StandardResponse"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ScoreInfo.StandardResponse` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_standardResponse = string(value["StandardResponse"].GetString());
        m_standardResponseHasBeenSet = true;
    }

    if (value.HasMember("ResponseScores") && !value["ResponseScores"].IsNull())
    {
        if (!value["ResponseScores"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ScoreInfo.ResponseScores` is not array type"));

        const rapidjson::Value &tmpValue = value["ResponseScores"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ResponseScore item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_responseScores.push_back(item);
        }
        m_responseScoresHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ScoreInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_promptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Prompt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prompt.c_str(), allocator).Move(), allocator);
    }

    if (m_standardResponseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StandardResponse";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_standardResponse.c_str(), allocator).Move(), allocator);
    }

    if (m_responseScoresHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResponseScores";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_responseScores.begin(); itr != m_responseScores.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ScoreInfo::GetPrompt() const
{
    return m_prompt;
}

void ScoreInfo::SetPrompt(const string& _prompt)
{
    m_prompt = _prompt;
    m_promptHasBeenSet = true;
}

bool ScoreInfo::PromptHasBeenSet() const
{
    return m_promptHasBeenSet;
}

string ScoreInfo::GetStandardResponse() const
{
    return m_standardResponse;
}

void ScoreInfo::SetStandardResponse(const string& _standardResponse)
{
    m_standardResponse = _standardResponse;
    m_standardResponseHasBeenSet = true;
}

bool ScoreInfo::StandardResponseHasBeenSet() const
{
    return m_standardResponseHasBeenSet;
}

vector<ResponseScore> ScoreInfo::GetResponseScores() const
{
    return m_responseScores;
}

void ScoreInfo::SetResponseScores(const vector<ResponseScore>& _responseScores)
{
    m_responseScores = _responseScores;
    m_responseScoresHasBeenSet = true;
}

bool ScoreInfo::ResponseScoresHasBeenSet() const
{
    return m_responseScoresHasBeenSet;
}

