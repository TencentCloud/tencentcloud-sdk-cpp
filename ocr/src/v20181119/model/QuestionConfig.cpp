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

#include <tencentcloud/ocr/v20181119/model/QuestionConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ocr::V20181119::Model;
using namespace std;

QuestionConfig::QuestionConfig() :
    m_knowledgePointsHasBeenSet(false),
    m_trueAnswerHasBeenSet(false),
    m_stepCorrectionHasBeenSet(false),
    m_outputSubQuestionsAndCoordsHasBeenSet(false),
    m_disableAnswerAnalysisHasBeenSet(false),
    m_useCoordAssistHasBeenSet(false)
{
}

CoreInternalOutcome QuestionConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("KnowledgePoints") && !value["KnowledgePoints"].IsNull())
    {
        if (!value["KnowledgePoints"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionConfig.KnowledgePoints` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_knowledgePoints = value["KnowledgePoints"].GetBool();
        m_knowledgePointsHasBeenSet = true;
    }

    if (value.HasMember("TrueAnswer") && !value["TrueAnswer"].IsNull())
    {
        if (!value["TrueAnswer"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionConfig.TrueAnswer` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_trueAnswer = value["TrueAnswer"].GetBool();
        m_trueAnswerHasBeenSet = true;
    }

    if (value.HasMember("StepCorrection") && !value["StepCorrection"].IsNull())
    {
        if (!value["StepCorrection"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionConfig.StepCorrection` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_stepCorrection = value["StepCorrection"].GetBool();
        m_stepCorrectionHasBeenSet = true;
    }

    if (value.HasMember("OutputSubQuestionsAndCoords") && !value["OutputSubQuestionsAndCoords"].IsNull())
    {
        if (!value["OutputSubQuestionsAndCoords"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionConfig.OutputSubQuestionsAndCoords` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_outputSubQuestionsAndCoords = value["OutputSubQuestionsAndCoords"].GetBool();
        m_outputSubQuestionsAndCoordsHasBeenSet = true;
    }

    if (value.HasMember("DisableAnswerAnalysis") && !value["DisableAnswerAnalysis"].IsNull())
    {
        if (!value["DisableAnswerAnalysis"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionConfig.DisableAnswerAnalysis` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_disableAnswerAnalysis = value["DisableAnswerAnalysis"].GetBool();
        m_disableAnswerAnalysisHasBeenSet = true;
    }

    if (value.HasMember("UseCoordAssist") && !value["UseCoordAssist"].IsNull())
    {
        if (!value["UseCoordAssist"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `QuestionConfig.UseCoordAssist` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_useCoordAssist = value["UseCoordAssist"].GetBool();
        m_useCoordAssistHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QuestionConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_knowledgePointsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KnowledgePoints";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_knowledgePoints, allocator);
    }

    if (m_trueAnswerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrueAnswer";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_trueAnswer, allocator);
    }

    if (m_stepCorrectionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StepCorrection";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_stepCorrection, allocator);
    }

    if (m_outputSubQuestionsAndCoordsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputSubQuestionsAndCoords";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_outputSubQuestionsAndCoords, allocator);
    }

    if (m_disableAnswerAnalysisHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisableAnswerAnalysis";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_disableAnswerAnalysis, allocator);
    }

    if (m_useCoordAssistHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UseCoordAssist";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_useCoordAssist, allocator);
    }

}


bool QuestionConfig::GetKnowledgePoints() const
{
    return m_knowledgePoints;
}

void QuestionConfig::SetKnowledgePoints(const bool& _knowledgePoints)
{
    m_knowledgePoints = _knowledgePoints;
    m_knowledgePointsHasBeenSet = true;
}

bool QuestionConfig::KnowledgePointsHasBeenSet() const
{
    return m_knowledgePointsHasBeenSet;
}

bool QuestionConfig::GetTrueAnswer() const
{
    return m_trueAnswer;
}

void QuestionConfig::SetTrueAnswer(const bool& _trueAnswer)
{
    m_trueAnswer = _trueAnswer;
    m_trueAnswerHasBeenSet = true;
}

bool QuestionConfig::TrueAnswerHasBeenSet() const
{
    return m_trueAnswerHasBeenSet;
}

bool QuestionConfig::GetStepCorrection() const
{
    return m_stepCorrection;
}

void QuestionConfig::SetStepCorrection(const bool& _stepCorrection)
{
    m_stepCorrection = _stepCorrection;
    m_stepCorrectionHasBeenSet = true;
}

bool QuestionConfig::StepCorrectionHasBeenSet() const
{
    return m_stepCorrectionHasBeenSet;
}

bool QuestionConfig::GetOutputSubQuestionsAndCoords() const
{
    return m_outputSubQuestionsAndCoords;
}

void QuestionConfig::SetOutputSubQuestionsAndCoords(const bool& _outputSubQuestionsAndCoords)
{
    m_outputSubQuestionsAndCoords = _outputSubQuestionsAndCoords;
    m_outputSubQuestionsAndCoordsHasBeenSet = true;
}

bool QuestionConfig::OutputSubQuestionsAndCoordsHasBeenSet() const
{
    return m_outputSubQuestionsAndCoordsHasBeenSet;
}

bool QuestionConfig::GetDisableAnswerAnalysis() const
{
    return m_disableAnswerAnalysis;
}

void QuestionConfig::SetDisableAnswerAnalysis(const bool& _disableAnswerAnalysis)
{
    m_disableAnswerAnalysis = _disableAnswerAnalysis;
    m_disableAnswerAnalysisHasBeenSet = true;
}

bool QuestionConfig::DisableAnswerAnalysisHasBeenSet() const
{
    return m_disableAnswerAnalysisHasBeenSet;
}

bool QuestionConfig::GetUseCoordAssist() const
{
    return m_useCoordAssist;
}

void QuestionConfig::SetUseCoordAssist(const bool& _useCoordAssist)
{
    m_useCoordAssist = _useCoordAssist;
    m_useCoordAssistHasBeenSet = true;
}

bool QuestionConfig::UseCoordAssistHasBeenSet() const
{
    return m_useCoordAssistHasBeenSet;
}

