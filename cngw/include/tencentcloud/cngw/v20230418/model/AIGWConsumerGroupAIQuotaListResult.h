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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTALISTRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTALISTRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQuotaRelationListItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQuotaAlarmStatistics.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI 网关消费者组关联配额列表及完整关系范围的告警统计。
                */
                class AIGWConsumerGroupAIQuotaListResult : public AbstractModel
                {
                public:
                    AIGWConsumerGroupAIQuotaListResult();
                    ~AIGWConsumerGroupAIQuotaListResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>筛选后、分页前的规则总数。</p>
                     * @return TotalCount <p>筛选后、分页前的规则总数。</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>筛选后、分页前的规则总数。</p>
                     * @param _totalCount <p>筛选后、分页前的规则总数。</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>分页配额明细，空结果为 []。</p>
                     * @return DataList <p>分页配额明细，空结果为 []。</p>
                     * 
                     */
                    std::vector<AIGWQuotaRelationListItem> GetDataList() const;

                    /**
                     * 设置<p>分页配额明细，空结果为 []。</p>
                     * @param _dataList <p>分页配额明细，空结果为 []。</p>
                     * 
                     */
                    void SetDataList(const std::vector<AIGWQuotaRelationListItem>& _dataList);

                    /**
                     * 判断参数 DataList 是否已赋值
                     * @return DataList 是否已赋值
                     * 
                     */
                    bool DataListHasBeenSet() const;

                    /**
                     * 获取<p>关系范围及 QuotaType / PeriodUnit 筛选后的告警统计，不受 AlarmLevels 或分页影响。</p>
                     * @return AlarmStatistics <p>关系范围及 QuotaType / PeriodUnit 筛选后的告警统计，不受 AlarmLevels 或分页影响。</p>
                     * 
                     */
                    AIGWQuotaAlarmStatistics GetAlarmStatistics() const;

                    /**
                     * 设置<p>关系范围及 QuotaType / PeriodUnit 筛选后的告警统计，不受 AlarmLevels 或分页影响。</p>
                     * @param _alarmStatistics <p>关系范围及 QuotaType / PeriodUnit 筛选后的告警统计，不受 AlarmLevels 或分页影响。</p>
                     * 
                     */
                    void SetAlarmStatistics(const AIGWQuotaAlarmStatistics& _alarmStatistics);

                    /**
                     * 判断参数 AlarmStatistics 是否已赋值
                     * @return AlarmStatistics 是否已赋值
                     * 
                     */
                    bool AlarmStatisticsHasBeenSet() const;

                    /**
                     * 获取<p>当前组织目录版本的不透明摘要，仅用于诊断，不是保存参数或并发锁。</p>
                     * @return OrganizationRevision <p>当前组织目录版本的不透明摘要，仅用于诊断，不是保存参数或并发锁。</p>
                     * 
                     */
                    std::string GetOrganizationRevision() const;

                    /**
                     * 设置<p>当前组织目录版本的不透明摘要，仅用于诊断，不是保存参数或并发锁。</p>
                     * @param _organizationRevision <p>当前组织目录版本的不透明摘要，仅用于诊断，不是保存参数或并发锁。</p>
                     * 
                     */
                    void SetOrganizationRevision(const std::string& _organizationRevision);

                    /**
                     * 判断参数 OrganizationRevision 是否已赋值
                     * @return OrganizationRevision 是否已赋值
                     * 
                     */
                    bool OrganizationRevisionHasBeenSet() const;

                private:

                    /**
                     * <p>筛选后、分页前的规则总数。</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>分页配额明细，空结果为 []。</p>
                     */
                    std::vector<AIGWQuotaRelationListItem> m_dataList;
                    bool m_dataListHasBeenSet;

                    /**
                     * <p>关系范围及 QuotaType / PeriodUnit 筛选后的告警统计，不受 AlarmLevels 或分页影响。</p>
                     */
                    AIGWQuotaAlarmStatistics m_alarmStatistics;
                    bool m_alarmStatisticsHasBeenSet;

                    /**
                     * <p>当前组织目录版本的不透明摘要，仅用于诊断，不是保存参数或并发锁。</p>
                     */
                    std::string m_organizationRevision;
                    bool m_organizationRevisionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTALISTRESULT_H_
