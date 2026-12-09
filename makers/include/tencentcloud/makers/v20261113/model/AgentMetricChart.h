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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICCHART_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICCHART_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/AgentMetricPoint.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Agent 时序图表
                */
                class AgentMetricChart : public AbstractModel
                {
                public:
                    AgentMetricChart();
                    ~AgentMetricChart() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>图表标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Key <p>图表标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>图表标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _key <p>图表标识</p>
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
                     * 获取<p>图表标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Title <p>图表标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>图表标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _title <p>图表标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>单位</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Unit <p>单位</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置<p>单位</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _unit <p>单位</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取<p>是否多条曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsMultiLine <p>是否多条曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsMultiLine() const;

                    /**
                     * 设置<p>是否多条曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isMultiLine <p>是否多条曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsMultiLine(const bool& _isMultiLine);

                    /**
                     * 判断参数 IsMultiLine 是否已赋值
                     * @return IsMultiLine 是否已赋值
                     * 
                     */
                    bool IsMultiLineHasBeenSet() const;

                    /**
                     * 获取<p>时序数据点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Series <p>时序数据点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<AgentMetricPoint> GetSeries() const;

                    /**
                     * 设置<p>时序数据点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _series <p>时序数据点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSeries(const std::vector<AgentMetricPoint>& _series);

                    /**
                     * 判断参数 Series 是否已赋值
                     * @return Series 是否已赋值
                     * 
                     */
                    bool SeriesHasBeenSet() const;

                private:

                    /**
                     * <p>图表标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>图表标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>单位</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * <p>是否多条曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isMultiLine;
                    bool m_isMultiLineHasBeenSet;

                    /**
                     * <p>时序数据点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<AgentMetricPoint> m_series;
                    bool m_seriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICCHART_H_
