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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONERESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/AgentOverviewItem.h>
#include <tencentcloud/makers/v20261113/model/AgentMetricChart.h>
#include <tencentcloud/makers/v20261113/model/AgentZoneProjectMetric.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeAgentMetricsByZone返回参数结构体
                */
                class DescribeAgentMetricsByZoneResponse : public AbstractModel
                {
                public:
                    DescribeAgentMetricsByZoneResponse();
                    ~DescribeAgentMetricsByZoneResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>概览 KPI 指标列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Overview <p>概览 KPI 指标列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<AgentOverviewItem> GetOverview() const;

                    /**
                     * 判断参数 Overview 是否已赋值
                     * @return Overview 是否已赋值
                     * 
                     */
                    bool OverviewHasBeenSet() const;

                    /**
                     * 获取<p>时序图表列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Charts <p>时序图表列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<AgentMetricChart> GetCharts() const;

                    /**
                     * 判断参数 Charts 是否已赋值
                     * @return Charts 是否已赋值
                     * 
                     */
                    bool ChartsHasBeenSet() const;

                    /**
                     * 获取<p>站点下全量 Agent 项目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Total <p>站点下全量 Agent 项目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTotal() const;

                    /**
                     * 判断参数 Total 是否已赋值
                     * @return Total 是否已赋值
                     * 
                     */
                    bool TotalHasBeenSet() const;

                    /**
                     * 获取<p>当前页按项目拆分的明细列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Projects <p>当前页按项目拆分的明细列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<AgentZoneProjectMetric> GetProjects() const;

                    /**
                     * 判断参数 Projects 是否已赋值
                     * @return Projects 是否已赋值
                     * 
                     */
                    bool ProjectsHasBeenSet() const;

                    /**
                     * 获取<p>是否触达 APM 单次返回上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HitLimit <p>是否触达 APM 单次返回上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetHitLimit() const;

                    /**
                     * 判断参数 HitLimit 是否已赋值
                     * @return HitLimit 是否已赋值
                     * 
                     */
                    bool HitLimitHasBeenSet() const;

                private:

                    /**
                     * <p>概览 KPI 指标列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<AgentOverviewItem> m_overview;
                    bool m_overviewHasBeenSet;

                    /**
                     * <p>时序图表列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<AgentMetricChart> m_charts;
                    bool m_chartsHasBeenSet;

                    /**
                     * <p>站点下全量 Agent 项目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_total;
                    bool m_totalHasBeenSet;

                    /**
                     * <p>当前页按项目拆分的明细列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<AgentZoneProjectMetric> m_projects;
                    bool m_projectsHasBeenSet;

                    /**
                     * <p>是否触达 APM 单次返回上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_hitLimit;
                    bool m_hitLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONERESPONSE_H_
