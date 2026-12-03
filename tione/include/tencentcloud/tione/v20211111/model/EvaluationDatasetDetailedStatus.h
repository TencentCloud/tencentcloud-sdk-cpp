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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONDATASETDETAILEDSTATUS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONDATASETDETAILEDSTATUS_H_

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
                * 评测任务的模型下数据集是否已评测的状态
                */
                class EvaluationDatasetDetailedStatus : public AbstractModel
                {
                public:
                    EvaluationDatasetDetailedStatus();
                    ~EvaluationDatasetDetailedStatus() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取数据集名称
                     * @return DatasetName 数据集名称
                     * 
                     */
                    std::string GetDatasetName() const;

                    /**
                     * 设置数据集名称
                     * @param _datasetName 数据集名称
                     * 
                     */
                    void SetDatasetName(const std::string& _datasetName);

                    /**
                     * 判断参数 DatasetName 是否已赋值
                     * @return DatasetName 是否已赋值
                     * 
                     */
                    bool DatasetNameHasBeenSet() const;

                    /**
                     * 获取数据集索引，从1开始
                     * @return DatasetIndex 数据集索引，从1开始
                     * 
                     */
                    int64_t GetDatasetIndex() const;

                    /**
                     * 设置数据集索引，从1开始
                     * @param _datasetIndex 数据集索引，从1开始
                     * 
                     */
                    void SetDatasetIndex(const int64_t& _datasetIndex);

                    /**
                     * 判断参数 DatasetIndex 是否已赋值
                     * @return DatasetIndex 是否已赋值
                     * 
                     */
                    bool DatasetIndexHasBeenSet() const;

                    /**
                     * 获取评测状态，和ObjevalEvent保持一致
                     * @return Status 评测状态，和ObjevalEvent保持一致
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置评测状态，和ObjevalEvent保持一致
                     * @param _status 评测状态，和ObjevalEvent保持一致
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * 数据集名称
                     */
                    std::string m_datasetName;
                    bool m_datasetNameHasBeenSet;

                    /**
                     * 数据集索引，从1开始
                     */
                    int64_t m_datasetIndex;
                    bool m_datasetIndexHasBeenSet;

                    /**
                     * 评测状态，和ObjevalEvent保持一致
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONDATASETDETAILEDSTATUS_H_
