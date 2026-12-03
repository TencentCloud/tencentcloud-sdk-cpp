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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTAALLOCATIONRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTAALLOCATIONRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * AI 网关消费者组配额配置参考，仅为建议，不阻止保存。
                */
                class AIGWConsumerGroupAIQuotaAllocationResult : public AbstractModel
                {
                public:
                    AIGWConsumerGroupAIQuotaAllocationResult();
                    ~AIGWConsumerGroupAIQuotaAllocationResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>下级分支有效组织配额及本组全部直属成员的已启用配额配置合计。自定义和同步组织均不按 IsPrimary 筛选；按各分支第一层有效预算边界累计，中间节点无有效配额时继续向下展开，同一资源规则只计一次。不包含本组自身规则，不是实际用量。</p>
                     * @return AllocatedQuota <p>下级分支有效组织配额及本组全部直属成员的已启用配额配置合计。自定义和同步组织均不按 IsPrimary 筛选；按各分支第一层有效预算边界累计，中间节点无有效配额时继续向下展开，同一资源规则只计一次。不包含本组自身规则，不是实际用量。</p>
                     * 
                     */
                    int64_t GetAllocatedQuota() const;

                    /**
                     * 设置<p>下级分支有效组织配额及本组全部直属成员的已启用配额配置合计。自定义和同步组织均不按 IsPrimary 筛选；按各分支第一层有效预算边界累计，中间节点无有效配额时继续向下展开，同一资源规则只计一次。不包含本组自身规则，不是实际用量。</p>
                     * @param _allocatedQuota <p>下级分支有效组织配额及本组全部直属成员的已启用配额配置合计。自定义和同步组织均不按 IsPrimary 筛选；按各分支第一层有效预算边界累计，中间节点无有效配额时继续向下展开，同一资源规则只计一次。不包含本组自身规则，不是实际用量。</p>
                     * 
                     */
                    void SetAllocatedQuota(const int64_t& _allocatedQuota);

                    /**
                     * 判断参数 AllocatedQuota 是否已赋值
                     * @return AllocatedQuota 是否已赋值
                     * 
                     */
                    bool AllocatedQuotaHasBeenSet() const;

                    /**
                     * 获取<p>建议可配置总限额。自定义和同步组织均按全部父路径寻找同类型、同周期的最近有效配额祖先，扣除各祖先其他分支和直属成员的有效分配后，取各路径建议值的最小值。排除当前子树原占用，仍能从其他分支到达的共享资源继续计入并去重。所有父路径均无有效祖先配额时省略，表示无上级限额约束；0 表示建议空间耗尽。不是可追加量，不作为保存校验。</p>
                     * @return SuggestedQuotaLimit <p>建议可配置总限额。自定义和同步组织均按全部父路径寻找同类型、同周期的最近有效配额祖先，扣除各祖先其他分支和直属成员的有效分配后，取各路径建议值的最小值。排除当前子树原占用，仍能从其他分支到达的共享资源继续计入并去重。所有父路径均无有效祖先配额时省略，表示无上级限额约束；0 表示建议空间耗尽。不是可追加量，不作为保存校验。</p>
                     * 
                     */
                    int64_t GetSuggestedQuotaLimit() const;

                    /**
                     * 设置<p>建议可配置总限额。自定义和同步组织均按全部父路径寻找同类型、同周期的最近有效配额祖先，扣除各祖先其他分支和直属成员的有效分配后，取各路径建议值的最小值。排除当前子树原占用，仍能从其他分支到达的共享资源继续计入并去重。所有父路径均无有效祖先配额时省略，表示无上级限额约束；0 表示建议空间耗尽。不是可追加量，不作为保存校验。</p>
                     * @param _suggestedQuotaLimit <p>建议可配置总限额。自定义和同步组织均按全部父路径寻找同类型、同周期的最近有效配额祖先，扣除各祖先其他分支和直属成员的有效分配后，取各路径建议值的最小值。排除当前子树原占用，仍能从其他分支到达的共享资源继续计入并去重。所有父路径均无有效祖先配额时省略，表示无上级限额约束；0 表示建议空间耗尽。不是可追加量，不作为保存校验。</p>
                     * 
                     */
                    void SetSuggestedQuotaLimit(const int64_t& _suggestedQuotaLimit);

                    /**
                     * 判断参数 SuggestedQuotaLimit 是否已赋值
                     * @return SuggestedQuotaLimit 是否已赋值
                     * 
                     */
                    bool SuggestedQuotaLimitHasBeenSet() const;

                private:

                    /**
                     * <p>下级分支有效组织配额及本组全部直属成员的已启用配额配置合计。自定义和同步组织均不按 IsPrimary 筛选；按各分支第一层有效预算边界累计，中间节点无有效配额时继续向下展开，同一资源规则只计一次。不包含本组自身规则，不是实际用量。</p>
                     */
                    int64_t m_allocatedQuota;
                    bool m_allocatedQuotaHasBeenSet;

                    /**
                     * <p>建议可配置总限额。自定义和同步组织均按全部父路径寻找同类型、同周期的最近有效配额祖先，扣除各祖先其他分支和直属成员的有效分配后，取各路径建议值的最小值。排除当前子树原占用，仍能从其他分支到达的共享资源继续计入并去重。所有父路径均无有效祖先配额时省略，表示无上级限额约束；0 表示建议空间耗尽。不是可追加量，不作为保存校验。</p>
                     */
                    int64_t m_suggestedQuotaLimit;
                    bool m_suggestedQuotaLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTAALLOCATIONRESULT_H_
