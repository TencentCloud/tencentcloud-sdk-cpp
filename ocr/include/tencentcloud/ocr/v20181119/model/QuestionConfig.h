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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONCONFIG_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * 题目信息输出配置
                */
                class QuestionConfig : public AbstractModel
                {
                public:
                    QuestionConfig();
                    ~QuestionConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取是否输出每道题的知识点。默认为 false。
                     * @return KnowledgePoints 是否输出每道题的知识点。默认为 false。
                     * 
                     */
                    bool GetKnowledgePoints() const;

                    /**
                     * 设置是否输出每道题的知识点。默认为 false。
                     * @param _knowledgePoints 是否输出每道题的知识点。默认为 false。
                     * 
                     */
                    void SetKnowledgePoints(const bool& _knowledgePoints);

                    /**
                     * 判断参数 KnowledgePoints 是否已赋值
                     * @return KnowledgePoints 是否已赋值
                     * 
                     */
                    bool KnowledgePointsHasBeenSet() const;

                    /**
                     * 获取是否输出每道题的正确答案。默认为 false。
                     * @return TrueAnswer 是否输出每道题的正确答案。默认为 false。
                     * 
                     */
                    bool GetTrueAnswer() const;

                    /**
                     * 设置是否输出每道题的正确答案。默认为 false。
                     * @param _trueAnswer 是否输出每道题的正确答案。默认为 false。
                     * 
                     */
                    void SetTrueAnswer(const bool& _trueAnswer);

                    /**
                     * 判断参数 TrueAnswer 是否已赋值
                     * @return TrueAnswer 是否已赋值
                     * 
                     */
                    bool TrueAnswerHasBeenSet() const;

                    /**
                     * 获取是否启用步骤级批改。默认为 false。
                     * @return StepCorrection 是否启用步骤级批改。默认为 false。
                     * 
                     */
                    bool GetStepCorrection() const;

                    /**
                     * 设置是否启用步骤级批改。默认为 false。
                     * @param _stepCorrection 是否启用步骤级批改。默认为 false。
                     * 
                     */
                    void SetStepCorrection(const bool& _stepCorrection);

                    /**
                     * 判断参数 StepCorrection 是否已赋值
                     * @return StepCorrection 是否已赋值
                     * 
                     */
                    bool StepCorrectionHasBeenSet() const;

                    /**
                     * 获取是否输出子题题干与子题插图坐标。默认为 false。
                     * @return OutputSubQuestionsAndCoords 是否输出子题题干与子题插图坐标。默认为 false。
                     * 
                     */
                    bool GetOutputSubQuestionsAndCoords() const;

                    /**
                     * 设置是否输出子题题干与子题插图坐标。默认为 false。
                     * @param _outputSubQuestionsAndCoords 是否输出子题题干与子题插图坐标。默认为 false。
                     * 
                     */
                    void SetOutputSubQuestionsAndCoords(const bool& _outputSubQuestionsAndCoords);

                    /**
                     * 判断参数 OutputSubQuestionsAndCoords 是否已赋值
                     * @return OutputSubQuestionsAndCoords 是否已赋值
                     * 
                     */
                    bool OutputSubQuestionsAndCoordsHasBeenSet() const;

                    /**
                     * 获取是否关闭答案解析输出。默认为 false。
                     * @return DisableAnswerAnalysis 是否关闭答案解析输出。默认为 false。
                     * 
                     */
                    bool GetDisableAnswerAnalysis() const;

                    /**
                     * 设置是否关闭答案解析输出。默认为 false。
                     * @param _disableAnswerAnalysis 是否关闭答案解析输出。默认为 false。
                     * 
                     */
                    void SetDisableAnswerAnalysis(const bool& _disableAnswerAnalysis);

                    /**
                     * 判断参数 DisableAnswerAnalysis 是否已赋值
                     * @return DisableAnswerAnalysis 是否已赋值
                     * 
                     */
                    bool DisableAnswerAnalysisHasBeenSet() const;

                    /**
                     * 获取是否启用坐标精调。默认为 false。
                     * @return UseCoordAssist 是否启用坐标精调。默认为 false。
                     * 
                     */
                    bool GetUseCoordAssist() const;

                    /**
                     * 设置是否启用坐标精调。默认为 false。
                     * @param _useCoordAssist 是否启用坐标精调。默认为 false。
                     * 
                     */
                    void SetUseCoordAssist(const bool& _useCoordAssist);

                    /**
                     * 判断参数 UseCoordAssist 是否已赋值
                     * @return UseCoordAssist 是否已赋值
                     * 
                     */
                    bool UseCoordAssistHasBeenSet() const;

                private:

                    /**
                     * 是否输出每道题的知识点。默认为 false。
                     */
                    bool m_knowledgePoints;
                    bool m_knowledgePointsHasBeenSet;

                    /**
                     * 是否输出每道题的正确答案。默认为 false。
                     */
                    bool m_trueAnswer;
                    bool m_trueAnswerHasBeenSet;

                    /**
                     * 是否启用步骤级批改。默认为 false。
                     */
                    bool m_stepCorrection;
                    bool m_stepCorrectionHasBeenSet;

                    /**
                     * 是否输出子题题干与子题插图坐标。默认为 false。
                     */
                    bool m_outputSubQuestionsAndCoords;
                    bool m_outputSubQuestionsAndCoordsHasBeenSet;

                    /**
                     * 是否关闭答案解析输出。默认为 false。
                     */
                    bool m_disableAnswerAnalysis;
                    bool m_disableAnswerAnalysisHasBeenSet;

                    /**
                     * 是否启用坐标精调。默认为 false。
                     */
                    bool m_useCoordAssist;
                    bool m_useCoordAssistHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONCONFIG_H_
