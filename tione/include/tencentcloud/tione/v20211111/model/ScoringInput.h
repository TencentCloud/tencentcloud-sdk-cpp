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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SCORINGINPUT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SCORINGINPUT_H_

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
                * 评测调试时，单条数据和相关信息
                */
                class ScoringInput : public AbstractModel
                {
                public:
                    ScoringInput();
                    ~ScoringInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取数据集的一条输入
                     * @return Data 数据集的一条输入
                     * 
                     */
                    std::string GetData() const;

                    /**
                     * 设置数据集的一条输入
                     * @param _data 数据集的一条输入
                     * 
                     */
                    void SetData(const std::string& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取该数据的推理结果
                     * @return Responses 该数据的推理结果
                     * 
                     */
                    std::vector<std::string> GetResponses() const;

                    /**
                     * 设置该数据的推理结果
                     * @param _responses 该数据的推理结果
                     * 
                     */
                    void SetResponses(const std::vector<std::string>& _responses);

                    /**
                     * 判断参数 Responses 是否已赋值
                     * @return Responses 是否已赋值
                     * 
                     */
                    bool ResponsesHasBeenSet() const;

                private:

                    /**
                     * 数据集的一条输入
                     */
                    std::string m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * 该数据的推理结果
                     */
                    std::vector<std::string> m_responses;
                    bool m_responsesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SCORINGINPUT_H_
