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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCESRESPONSE_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/nexa/v20260713/model/InstanceListItem.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * DescribeInstances返回参数结构体
                */
                class DescribeInstancesResponse : public AbstractModel
                {
                public:
                    DescribeInstancesResponse();
                    ~DescribeInstancesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>符合条件的实例总数，不受 Offset/Limit 影响，可与 Limit 配合计算总页数；筛选条件变化时会随之变化</p>
                     * @return TotalCount <p>符合条件的实例总数，不受 Offset/Limit 影响，可与 Limit 配合计算总页数；筛选条件变化时会随之变化</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>当前页的实例列表，按 OrderBy/OrderType 排序；无符合条件的实例时返回空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Items <p>当前页的实例列表，按 OrderBy/OrderType 排序；无符合条件的实例时返回空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<InstanceListItem> GetItems() const;

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * <p>符合条件的实例总数，不受 Offset/Limit 影响，可与 Limit 配合计算总页数；筛选条件变化时会随之变化</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>当前页的实例列表，按 OrderBy/OrderType 排序；无符合条件的实例时返回空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<InstanceListItem> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCESRESPONSE_H_
