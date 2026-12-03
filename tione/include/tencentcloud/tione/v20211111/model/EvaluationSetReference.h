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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSETREFERENCE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSETREFERENCE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测项变更的部分
                */
                class EvaluationSetReference : public AbstractModel
                {
                public:
                    EvaluationSetReference();
                    ~EvaluationSetReference() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测项ID
                     * @return EvaluationSetId 评测项ID
                     * 
                     */
                    std::string GetEvaluationSetId() const;

                    /**
                     * 设置评测项ID
                     * @param _evaluationSetId 评测项ID
                     * 
                     */
                    void SetEvaluationSetId(const std::string& _evaluationSetId);

                    /**
                     * 判断参数 EvaluationSetId 是否已赋值
                     * @return EvaluationSetId 是否已赋值
                     * 
                     */
                    bool EvaluationSetIdHasBeenSet() const;

                    /**
                     * 获取针对评测项进行了修改的部分
                     * @return Dataset 针对评测项进行了修改的部分
                     * 
                     */
                    SimpleCFSConfig GetDataset() const;

                    /**
                     * 设置针对评测项进行了修改的部分
                     * @param _dataset 针对评测项进行了修改的部分
                     * 
                     */
                    void SetDataset(const SimpleCFSConfig& _dataset);

                    /**
                     * 判断参数 Dataset 是否已赋值
                     * @return Dataset 是否已赋值
                     * 
                     */
                    bool DatasetHasBeenSet() const;

                    /**
                     * 获取评测项来源
                     * @return Source 评测项来源
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置评测项来源
                     * @param _source 评测项来源
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                private:

                    /**
                     * 评测项ID
                     */
                    std::string m_evaluationSetId;
                    bool m_evaluationSetIdHasBeenSet;

                    /**
                     * 针对评测项进行了修改的部分
                     */
                    SimpleCFSConfig m_dataset;
                    bool m_datasetHasBeenSet;

                    /**
                     * 评测项来源
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSETREFERENCE_H_
