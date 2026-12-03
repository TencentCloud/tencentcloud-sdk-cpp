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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCONSUMERGROUPAIQUOTALISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCONSUMERGROUPAIQUOTALISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeAIGWConsumerGroupAIQuotaList请求参数结构体
                */
                class DescribeAIGWConsumerGroupAIQuotaListRequest : public AbstractModel
                {
                public:
                    DescribeAIGWConsumerGroupAIQuotaListRequest();
                    ~DescribeAIGWConsumerGroupAIQuotaListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关实例Id</p>
                     * @return GatewayId <p>网关实例Id</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关实例Id</p>
                     * @param _gatewayId <p>网关实例Id</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>当前消费者组的组织 UUID，与 ResourceType=ConsumerGroup 配额的 ResourceId 相同。</p>
                     * @return ConsumerGroupId <p>当前消费者组的组织 UUID，与 ResourceType=ConsumerGroup 配额的 ResourceId 相同。</p>
                     * 
                     */
                    std::string GetConsumerGroupId() const;

                    /**
                     * 设置<p>当前消费者组的组织 UUID，与 ResourceType=ConsumerGroup 配额的 ResourceId 相同。</p>
                     * @param _consumerGroupId <p>当前消费者组的组织 UUID，与 ResourceType=ConsumerGroup 配额的 ResourceId 相同。</p>
                     * 
                     */
                    void SetConsumerGroupId(const std::string& _consumerGroupId);

                    /**
                     * 判断参数 ConsumerGroupId 是否已赋值
                     * @return ConsumerGroupId 是否已赋值
                     * 
                     */
                    bool ConsumerGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>关系范围。CurrentAndAncestors：当前组及沿全部父边可达的祖先；DescendantsAndDirectConsumers：沿全部子边可达的所有后代组，以及本组存在且未软删除的全部直属消费者，不含后代组成员。自定义和同步组织均不按 IsPrimary 筛选，重复资源按类型和 UUID 去重。</p>
                     * @return RelationType <p>关系范围。CurrentAndAncestors：当前组及沿全部父边可达的祖先；DescendantsAndDirectConsumers：沿全部子边可达的所有后代组，以及本组存在且未软删除的全部直属消费者，不含后代组成员。自定义和同步组织均不按 IsPrimary 筛选，重复资源按类型和 UUID 去重。</p>
                     * 
                     */
                    std::string GetRelationType() const;

                    /**
                     * 设置<p>关系范围。CurrentAndAncestors：当前组及沿全部父边可达的祖先；DescendantsAndDirectConsumers：沿全部子边可达的所有后代组，以及本组存在且未软删除的全部直属消费者，不含后代组成员。自定义和同步组织均不按 IsPrimary 筛选，重复资源按类型和 UUID 去重。</p>
                     * @param _relationType <p>关系范围。CurrentAndAncestors：当前组及沿全部父边可达的祖先；DescendantsAndDirectConsumers：沿全部子边可达的所有后代组，以及本组存在且未软删除的全部直属消费者，不含后代组成员。自定义和同步组织均不按 IsPrimary 筛选，重复资源按类型和 UUID 去重。</p>
                     * 
                     */
                    void SetRelationType(const std::string& _relationType);

                    /**
                     * 判断参数 RelationType 是否已赋值
                     * @return RelationType 是否已赋值
                     * 
                     */
                    bool RelationTypeHasBeenSet() const;

                    /**
                     * 获取<p>每页规则数，必填，范围 1～100。</p>
                     * @return Limit <p>每页规则数，必填，范围 1～100。</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>每页规则数，必填，范围 1～100。</p>
                     * @param _limit <p>每页规则数，必填，范围 1～100。</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>可选，RequestCount、TotalToken、Cost；省略查询全部类型。</p>
                     * @return QuotaType <p>可选，RequestCount、TotalToken、Cost；省略查询全部类型。</p>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>可选，RequestCount、TotalToken、Cost；省略查询全部类型。</p>
                     * @param _quotaType <p>可选，RequestCount、TotalToken、Cost；省略查询全部类型。</p>
                     * 
                     */
                    void SetQuotaType(const std::string& _quotaType);

                    /**
                     * 判断参数 QuotaType 是否已赋值
                     * @return QuotaType 是否已赋值
                     * 
                     */
                    bool QuotaTypeHasBeenSet() const;

                    /**
                     * 获取<p>配额周期：Day（日）、Week（周）、Month（月）、Year（年）、Unlimit（不按周期重置，不表示额度无限）。 可选，省略查询全部周期。</p>
                     * @return PeriodUnit <p>配额周期：Day（日）、Week（周）、Month（月）、Year（年）、Unlimit（不按周期重置，不表示额度无限）。 可选，省略查询全部周期。</p>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>配额周期：Day（日）、Week（周）、Month（月）、Year（年）、Unlimit（不按周期重置，不表示额度无限）。 可选，省略查询全部周期。</p>
                     * @param _periodUnit <p>配额周期：Day（日）、Week（周）、Month（月）、Year（年）、Unlimit（不按周期重置，不表示额度无限）。 可选，省略查询全部周期。</p>
                     * 
                     */
                    void SetPeriodUnit(const std::string& _periodUnit);

                    /**
                     * 判断参数 PeriodUnit 是否已赋值
                     * @return PeriodUnit 是否已赋值
                     * 
                     */
                    bool PeriodUnitHasBeenSet() const;

                    /**
                     * 获取<p>告警等级过滤，可选 Normal、Warning、NearLimit、Exceeded，最多 4 项。仅过滤列表，不影响全范围 AlarmStatistics。</p>
                     * @return AlarmLevels <p>告警等级过滤，可选 Normal、Warning、NearLimit、Exceeded，最多 4 项。仅过滤列表，不影响全范围 AlarmStatistics。</p>
                     * 
                     */
                    std::vector<std::string> GetAlarmLevels() const;

                    /**
                     * 设置<p>告警等级过滤，可选 Normal、Warning、NearLimit、Exceeded，最多 4 项。仅过滤列表，不影响全范围 AlarmStatistics。</p>
                     * @param _alarmLevels <p>告警等级过滤，可选 Normal、Warning、NearLimit、Exceeded，最多 4 项。仅过滤列表，不影响全范围 AlarmStatistics。</p>
                     * 
                     */
                    void SetAlarmLevels(const std::vector<std::string>& _alarmLevels);

                    /**
                     * 判断参数 AlarmLevels 是否已赋值
                     * @return AlarmLevels 是否已赋值
                     * 
                     */
                    bool AlarmLevelsHasBeenSet() const;

                    /**
                     * 获取<p>分页偏移量，可选，默认 0，不能小于 0。</p>
                     * @return Offset <p>分页偏移量，可选，默认 0，不能小于 0。</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>分页偏移量，可选，默认 0，不能小于 0。</p>
                     * @param _offset <p>分页偏移量，可选，默认 0，不能小于 0。</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例Id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>当前消费者组的组织 UUID，与 ResourceType=ConsumerGroup 配额的 ResourceId 相同。</p>
                     */
                    std::string m_consumerGroupId;
                    bool m_consumerGroupIdHasBeenSet;

                    /**
                     * <p>关系范围。CurrentAndAncestors：当前组及沿全部父边可达的祖先；DescendantsAndDirectConsumers：沿全部子边可达的所有后代组，以及本组存在且未软删除的全部直属消费者，不含后代组成员。自定义和同步组织均不按 IsPrimary 筛选，重复资源按类型和 UUID 去重。</p>
                     */
                    std::string m_relationType;
                    bool m_relationTypeHasBeenSet;

                    /**
                     * <p>每页规则数，必填，范围 1～100。</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>可选，RequestCount、TotalToken、Cost；省略查询全部类型。</p>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>配额周期：Day（日）、Week（周）、Month（月）、Year（年）、Unlimit（不按周期重置，不表示额度无限）。 可选，省略查询全部周期。</p>
                     */
                    std::string m_periodUnit;
                    bool m_periodUnitHasBeenSet;

                    /**
                     * <p>告警等级过滤，可选 Normal、Warning、NearLimit、Exceeded，最多 4 项。仅过滤列表，不影响全范围 AlarmStatistics。</p>
                     */
                    std::vector<std::string> m_alarmLevels;
                    bool m_alarmLevelsHasBeenSet;

                    /**
                     * <p>分页偏移量，可选，默认 0，不能小于 0。</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCONSUMERGROUPAIQUOTALISTREQUEST_H_
