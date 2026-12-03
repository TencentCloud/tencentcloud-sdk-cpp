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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_RESPONSESCORE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_RESPONSESCORE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * ResponseScore
                */
                class ResponseScore : public AbstractModel
                {
                public:
                    ResponseScore();
                    ~ResponseScore() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取model 1
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Key model 1
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置model 1
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _key model 1
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取回答
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Response 回答
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResponse() const;

                    /**
                     * 设置回答
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _response 回答
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResponse(const std::string& _response);

                    /**
                     * 判断参数 Response 是否已赋值
                     * @return Response 是否已赋值
                     * 
                     */
                    bool ResponseHasBeenSet() const;

                    /**
                     * 获取是否打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsScored 是否打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsScored() const;

                    /**
                     * 设置是否打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isScored 是否打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsScored(const bool& _isScored);

                    /**
                     * 判断参数 IsScored 是否已赋值
                     * @return IsScored 是否已赋值
                     * 
                     */
                    bool IsScoredHasBeenSet() const;

                    /**
                     * 获取打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Score 打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetScore() const;

                    /**
                     * 设置打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _score 打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetScore(const double& _score);

                    /**
                     * 判断参数 Score 是否已赋值
                     * @return Score 是否已赋值
                     * 
                     */
                    bool ScoreHasBeenSet() const;

                private:

                    /**
                     * model 1
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * 回答
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_response;
                    bool m_responseHasBeenSet;

                    /**
                     * 是否打分
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isScored;
                    bool m_isScoredHasBeenSet;

                    /**
                     * 打分
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_score;
                    bool m_scoreHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_RESPONSESCORE_H_
