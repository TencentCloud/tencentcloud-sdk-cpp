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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEQUOTARESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEQUOTARESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeDatabaseQuota返回参数结构体
                */
                class DescribeDatabaseQuotaResponse : public AbstractModel
                {
                public:
                    DescribeDatabaseQuotaResponse();
                    ~DescribeDatabaseQuotaResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>回显入参套餐。缺省 plan-free</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Plan <p>回显入参套餐。缺省 plan-free</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPlan() const;

                    /**
                     * 判断参数 Plan 是否已赋值
                     * @return Plan 是否已赋值
                     * 
                     */
                    bool PlanHasBeenSet() const;

                    /**
                     * 获取<p>该套餐的库数上限。白名单 AppId 为 9007199254740991，表示不封顶</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Limit <p>该套餐的库数上限。白名单 AppId 为 9007199254740991，表示不封顶</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>该 AppId 下未删除的库数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Used <p>该 AppId 下未删除的库数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetUsed() const;

                    /**
                     * 判断参数 Used 是否已赋值
                     * @return Used 是否已赋值
                     * 
                     */
                    bool UsedHasBeenSet() const;

                    /**
                     * 获取<p>套餐单库存储上限（MB）</p><p>默认值：100</p><p>Free 100、Pro 8192、Business 153600。</p>
                     * @return StorageQuotaMb <p>套餐单库存储上限（MB）</p><p>默认值：100</p><p>Free 100、Pro 8192、Business 153600。</p>
                     * 
                     */
                    uint64_t GetStorageQuotaMb() const;

                    /**
                     * 判断参数 StorageQuotaMb 是否已赋值
                     * @return StorageQuotaMb 是否已赋值
                     * 
                     */
                    bool StorageQuotaMbHasBeenSet() const;

                private:

                    /**
                     * <p>回显入参套餐。缺省 plan-free</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_plan;
                    bool m_planHasBeenSet;

                    /**
                     * <p>该套餐的库数上限。白名单 AppId 为 9007199254740991，表示不封顶</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>该 AppId 下未删除的库数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_used;
                    bool m_usedHasBeenSet;

                    /**
                     * <p>套餐单库存储上限（MB）</p><p>默认值：100</p><p>Free 100、Pro 8192、Business 153600。</p>
                     */
                    uint64_t m_storageQuotaMb;
                    bool m_storageQuotaMbHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEQUOTARESPONSE_H_
