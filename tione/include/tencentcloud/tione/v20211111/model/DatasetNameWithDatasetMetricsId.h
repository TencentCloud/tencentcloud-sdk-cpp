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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETNAMEWITHDATASETMETRICSID_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETNAMEWITHDATASETMETRICSID_H_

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
                * 数据集名称-指标配置ID
                */
                class DatasetNameWithDatasetMetricsId : public AbstractModel
                {
                public:
                    DatasetNameWithDatasetMetricsId();
                    ~DatasetNameWithDatasetMetricsId() = default;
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
                     * 获取指标配置ID
                     * @return DatasetMetricsId 指标配置ID
                     * 
                     */
                    std::string GetDatasetMetricsId() const;

                    /**
                     * 设置指标配置ID
                     * @param _datasetMetricsId 指标配置ID
                     * 
                     */
                    void SetDatasetMetricsId(const std::string& _datasetMetricsId);

                    /**
                     * 判断参数 DatasetMetricsId 是否已赋值
                     * @return DatasetMetricsId 是否已赋值
                     * 
                     */
                    bool DatasetMetricsIdHasBeenSet() const;

                private:

                    /**
                     * 数据集名称
                     */
                    std::string m_datasetName;
                    bool m_datasetNameHasBeenSet;

                    /**
                     * 指标配置ID
                     */
                    std::string m_datasetMetricsId;
                    bool m_datasetMetricsIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETNAMEWITHDATASETMETRICSID_H_
