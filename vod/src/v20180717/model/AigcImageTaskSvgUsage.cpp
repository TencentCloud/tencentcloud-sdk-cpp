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

#include <tencentcloud/vod/v20180717/model/AigcImageTaskSvgUsage.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

AigcImageTaskSvgUsage::AigcImageTaskSvgUsage() :
    m_inputTokensHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_outputTokensHasBeenSet(false),
    m_reasoningTokensHasBeenSet(false),
    m_totalTokensHasBeenSet(false)
{
}

CoreInternalOutcome AigcImageTaskSvgUsage::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InputTokens") && !value["InputTokens"].IsNull())
    {
        if (!value["InputTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskSvgUsage.InputTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inputTokens = value["InputTokens"].GetInt64();
        m_inputTokensHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskSvgUsage.Model` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_model = string(value["Model"].GetString());
        m_modelHasBeenSet = true;
    }

    if (value.HasMember("OutputTokens") && !value["OutputTokens"].IsNull())
    {
        if (!value["OutputTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskSvgUsage.OutputTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_outputTokens = value["OutputTokens"].GetInt64();
        m_outputTokensHasBeenSet = true;
    }

    if (value.HasMember("ReasoningTokens") && !value["ReasoningTokens"].IsNull())
    {
        if (!value["ReasoningTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskSvgUsage.ReasoningTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_reasoningTokens = value["ReasoningTokens"].GetInt64();
        m_reasoningTokensHasBeenSet = true;
    }

    if (value.HasMember("TotalTokens") && !value["TotalTokens"].IsNull())
    {
        if (!value["TotalTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskSvgUsage.TotalTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalTokens = value["TotalTokens"].GetInt64();
        m_totalTokensHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AigcImageTaskSvgUsage::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_inputTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_inputTokens, allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_model.c_str(), allocator).Move(), allocator);
    }

    if (m_outputTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_outputTokens, allocator);
    }

    if (m_reasoningTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReasoningTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_reasoningTokens, allocator);
    }

    if (m_totalTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalTokens, allocator);
    }

}


int64_t AigcImageTaskSvgUsage::GetInputTokens() const
{
    return m_inputTokens;
}

void AigcImageTaskSvgUsage::SetInputTokens(const int64_t& _inputTokens)
{
    m_inputTokens = _inputTokens;
    m_inputTokensHasBeenSet = true;
}

bool AigcImageTaskSvgUsage::InputTokensHasBeenSet() const
{
    return m_inputTokensHasBeenSet;
}

string AigcImageTaskSvgUsage::GetModel() const
{
    return m_model;
}

void AigcImageTaskSvgUsage::SetModel(const string& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool AigcImageTaskSvgUsage::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

int64_t AigcImageTaskSvgUsage::GetOutputTokens() const
{
    return m_outputTokens;
}

void AigcImageTaskSvgUsage::SetOutputTokens(const int64_t& _outputTokens)
{
    m_outputTokens = _outputTokens;
    m_outputTokensHasBeenSet = true;
}

bool AigcImageTaskSvgUsage::OutputTokensHasBeenSet() const
{
    return m_outputTokensHasBeenSet;
}

int64_t AigcImageTaskSvgUsage::GetReasoningTokens() const
{
    return m_reasoningTokens;
}

void AigcImageTaskSvgUsage::SetReasoningTokens(const int64_t& _reasoningTokens)
{
    m_reasoningTokens = _reasoningTokens;
    m_reasoningTokensHasBeenSet = true;
}

bool AigcImageTaskSvgUsage::ReasoningTokensHasBeenSet() const
{
    return m_reasoningTokensHasBeenSet;
}

int64_t AigcImageTaskSvgUsage::GetTotalTokens() const
{
    return m_totalTokens;
}

void AigcImageTaskSvgUsage::SetTotalTokens(const int64_t& _totalTokens)
{
    m_totalTokens = _totalTokens;
    m_totalTokensHasBeenSet = true;
}

bool AigcImageTaskSvgUsage::TotalTokensHasBeenSet() const
{
    return m_totalTokensHasBeenSet;
}

