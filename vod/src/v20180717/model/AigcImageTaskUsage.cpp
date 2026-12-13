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

#include <tencentcloud/vod/v20180717/model/AigcImageTaskUsage.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

AigcImageTaskUsage::AigcImageTaskUsage() :
    m_inputTextTokensHasBeenSet(false),
    m_inputImageTokensHasBeenSet(false),
    m_outputImageTokensHasBeenSet(false)
{
}

CoreInternalOutcome AigcImageTaskUsage::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InputTextTokens") && !value["InputTextTokens"].IsNull())
    {
        if (!value["InputTextTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskUsage.InputTextTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inputTextTokens = value["InputTextTokens"].GetInt64();
        m_inputTextTokensHasBeenSet = true;
    }

    if (value.HasMember("InputImageTokens") && !value["InputImageTokens"].IsNull())
    {
        if (!value["InputImageTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskUsage.InputImageTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inputImageTokens = value["InputImageTokens"].GetInt64();
        m_inputImageTokensHasBeenSet = true;
    }

    if (value.HasMember("OutputImageTokens") && !value["OutputImageTokens"].IsNull())
    {
        if (!value["OutputImageTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskUsage.OutputImageTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_outputImageTokens = value["OutputImageTokens"].GetInt64();
        m_outputImageTokensHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AigcImageTaskUsage::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_inputTextTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputTextTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_inputTextTokens, allocator);
    }

    if (m_inputImageTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputImageTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_inputImageTokens, allocator);
    }

    if (m_outputImageTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputImageTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_outputImageTokens, allocator);
    }

}


int64_t AigcImageTaskUsage::GetInputTextTokens() const
{
    return m_inputTextTokens;
}

void AigcImageTaskUsage::SetInputTextTokens(const int64_t& _inputTextTokens)
{
    m_inputTextTokens = _inputTextTokens;
    m_inputTextTokensHasBeenSet = true;
}

bool AigcImageTaskUsage::InputTextTokensHasBeenSet() const
{
    return m_inputTextTokensHasBeenSet;
}

int64_t AigcImageTaskUsage::GetInputImageTokens() const
{
    return m_inputImageTokens;
}

void AigcImageTaskUsage::SetInputImageTokens(const int64_t& _inputImageTokens)
{
    m_inputImageTokens = _inputImageTokens;
    m_inputImageTokensHasBeenSet = true;
}

bool AigcImageTaskUsage::InputImageTokensHasBeenSet() const
{
    return m_inputImageTokensHasBeenSet;
}

int64_t AigcImageTaskUsage::GetOutputImageTokens() const
{
    return m_outputImageTokens;
}

void AigcImageTaskUsage::SetOutputImageTokens(const int64_t& _outputImageTokens)
{
    m_outputImageTokens = _outputImageTokens;
    m_outputImageTokensHasBeenSet = true;
}

bool AigcImageTaskUsage::OutputImageTokensHasBeenSet() const
{
    return m_outputImageTokensHasBeenSet;
}

