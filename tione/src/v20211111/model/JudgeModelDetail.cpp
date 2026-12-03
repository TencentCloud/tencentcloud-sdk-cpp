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

#include <tencentcloud/tione/v20211111/model/JudgeModelDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

JudgeModelDetail::JudgeModelDetail() :
    m_promptHasBeenSet(false),
    m_responseHasBeenSet(false),
    m_errorHasBeenSet(false),
    m_judgeNameHasBeenSet(false)
{
}

CoreInternalOutcome JudgeModelDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Prompt") && !value["Prompt"].IsNull())
    {
        if (!value["Prompt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModelDetail.Prompt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prompt = string(value["Prompt"].GetString());
        m_promptHasBeenSet = true;
    }

    if (value.HasMember("Response") && !value["Response"].IsNull())
    {
        if (!value["Response"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModelDetail.Response` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_response = string(value["Response"].GetString());
        m_responseHasBeenSet = true;
    }

    if (value.HasMember("Error") && !value["Error"].IsNull())
    {
        if (!value["Error"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModelDetail.Error` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_error = string(value["Error"].GetString());
        m_errorHasBeenSet = true;
    }

    if (value.HasMember("JudgeName") && !value["JudgeName"].IsNull())
    {
        if (!value["JudgeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgeModelDetail.JudgeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_judgeName = string(value["JudgeName"].GetString());
        m_judgeNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JudgeModelDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_promptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Prompt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prompt.c_str(), allocator).Move(), allocator);
    }

    if (m_responseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Response";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_response.c_str(), allocator).Move(), allocator);
    }

    if (m_errorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Error";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_error.c_str(), allocator).Move(), allocator);
    }

    if (m_judgeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_judgeName.c_str(), allocator).Move(), allocator);
    }

}


string JudgeModelDetail::GetPrompt() const
{
    return m_prompt;
}

void JudgeModelDetail::SetPrompt(const string& _prompt)
{
    m_prompt = _prompt;
    m_promptHasBeenSet = true;
}

bool JudgeModelDetail::PromptHasBeenSet() const
{
    return m_promptHasBeenSet;
}

string JudgeModelDetail::GetResponse() const
{
    return m_response;
}

void JudgeModelDetail::SetResponse(const string& _response)
{
    m_response = _response;
    m_responseHasBeenSet = true;
}

bool JudgeModelDetail::ResponseHasBeenSet() const
{
    return m_responseHasBeenSet;
}

string JudgeModelDetail::GetError() const
{
    return m_error;
}

void JudgeModelDetail::SetError(const string& _error)
{
    m_error = _error;
    m_errorHasBeenSet = true;
}

bool JudgeModelDetail::ErrorHasBeenSet() const
{
    return m_errorHasBeenSet;
}

string JudgeModelDetail::GetJudgeName() const
{
    return m_judgeName;
}

void JudgeModelDetail::SetJudgeName(const string& _judgeName)
{
    m_judgeName = _judgeName;
    m_judgeNameHasBeenSet = true;
}

bool JudgeModelDetail::JudgeNameHasBeenSet() const
{
    return m_judgeNameHasBeenSet;
}

