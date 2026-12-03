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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SCOREINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SCOREINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ResponseScore.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * ScoreInfo
                */
                class ScoreInfo : public AbstractModel
                {
                public:
                    ScoreInfo();
                    ~ScoreInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测集的提示
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Prompt 评测集的提示
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPrompt() const;

                    /**
                     * 设置评测集的提示
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _prompt 评测集的提示
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPrompt(const std::string& _prompt);

                    /**
                     * 判断参数 Prompt 是否已赋值
                     * @return Prompt 是否已赋值
                     * 
                     */
                    bool PromptHasBeenSet() const;

                    /**
                     * 获取评测集的标准响应
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StandardResponse 评测集的标准响应
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStandardResponse() const;

                    /**
                     * 设置评测集的标准响应
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _standardResponse 评测集的标准响应
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStandardResponse(const std::string& _standardResponse);

                    /**
                     * 判断参数 StandardResponse 是否已赋值
                     * @return StandardResponse 是否已赋值
                     * 
                     */
                    bool StandardResponseHasBeenSet() const;

                    /**
                     * 获取打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResponseScores 打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ResponseScore> GetResponseScores() const;

                    /**
                     * 设置打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _responseScores 打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResponseScores(const std::vector<ResponseScore>& _responseScores);

                    /**
                     * 判断参数 ResponseScores 是否已赋值
                     * @return ResponseScores 是否已赋值
                     * 
                     */
                    bool ResponseScoresHasBeenSet() const;

                private:

                    /**
                     * 评测集的提示
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_prompt;
                    bool m_promptHasBeenSet;

                    /**
                     * 评测集的标准响应
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_standardResponse;
                    bool m_standardResponseHasBeenSet;

                    /**
                     * 打分
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ResponseScore> m_responseScores;
                    bool m_responseScoresHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SCOREINFO_H_
