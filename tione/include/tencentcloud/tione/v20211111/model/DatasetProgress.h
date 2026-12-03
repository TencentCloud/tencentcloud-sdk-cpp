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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETPROGRESS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETPROGRESS_H_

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
                * DatasetProgress
                */
                class DatasetProgress : public AbstractModel
                {
                public:
                    DatasetProgress();
                    ~DatasetProgress() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取数据集配置
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasetCFSConfig 数据集配置
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SimpleCFSConfig GetDatasetCFSConfig() const;

                    /**
                     * 设置数据集配置
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasetCFSConfig 数据集配置
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasetCFSConfig(const SimpleCFSConfig& _datasetCFSConfig);

                    /**
                     * 判断参数 DatasetCFSConfig 是否已赋值
                     * @return DatasetCFSConfig 是否已赋值
                     * 
                     */
                    bool DatasetCFSConfigHasBeenSet() const;

                    /**
                     * 获取已标注数量
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ScoredCount 已标注数量
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    uint64_t GetScoredCount() const;

                    /**
                     * 设置已标注数量
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _scoredCount 已标注数量
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetScoredCount(const uint64_t& _scoredCount);

                    /**
                     * 判断参数 ScoredCount 是否已赋值
                     * @return ScoredCount 是否已赋值
                     * 
                     */
                    bool ScoredCountHasBeenSet() const;

                    /**
                     * 获取总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TotalCount 总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 设置总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _totalCount 总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTotalCount(const uint64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * 数据集配置
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SimpleCFSConfig m_datasetCFSConfig;
                    bool m_datasetCFSConfigHasBeenSet;

                    /**
                     * 已标注数量
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    uint64_t m_scoredCount;
                    bool m_scoredCountHasBeenSet;

                    /**
                     * 总数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DATASETPROGRESS_H_
