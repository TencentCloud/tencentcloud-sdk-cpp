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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_PROCESSSTATISTICINFO_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_PROCESSSTATISTICINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/StatisticDataInfo.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * 会话统计信息（按指定维度聚合，维度值由 Dimension 字段标识，如 SqlTag）。
                */
                class ProcessStatisticInfo : public AbstractModel
                {
                public:
                    ProcessStatisticInfo();
                    ~ProcessStatisticInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>统计分析的维度，如 SqlTag。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Dimension <p>统计分析的维度，如 SqlTag。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDimension() const;

                    /**
                     * 设置<p>统计分析的维度，如 SqlTag。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dimension <p>统计分析的维度，如 SqlTag。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDimension(const std::string& _dimension);

                    /**
                     * 判断参数 Dimension 是否已赋值
                     * @return Dimension 是否已赋值
                     * 
                     */
                    bool DimensionHasBeenSet() const;

                    /**
                     * 获取<p>统计分析的维度下的统计数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Data <p>统计分析的维度下的统计数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<StatisticDataInfo> GetData() const;

                    /**
                     * 设置<p>统计分析的维度下的统计数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _data <p>统计分析的维度下的统计数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetData(const std::vector<StatisticDataInfo>& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                private:

                    /**
                     * <p>统计分析的维度，如 SqlTag。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dimension;
                    bool m_dimensionHasBeenSet;

                    /**
                     * <p>统计分析的维度下的统计数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<StatisticDataInfo> m_data;
                    bool m_dataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_PROCESSSTATISTICINFO_H_
