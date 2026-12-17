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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOGSRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOGSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelBillingCatalog.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 多模态模型计费目录查询结果。
                */
                class AIGWLLMModelBillingCatalogsResult : public AbstractModel
                {
                public:
                    AIGWLLMModelBillingCatalogsResult();
                    ~AIGWLLMModelBillingCatalogsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取分页后的可用目录列表。
                     * @return Items 分页后的可用目录列表。
                     * 
                     */
                    std::vector<AIGWLLMModelBillingCatalog> GetItems() const;

                    /**
                     * 设置分页后的可用目录列表。
                     * @param _items 分页后的可用目录列表。
                     * 
                     */
                    void SetItems(const std::vector<AIGWLLMModelBillingCatalog>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取分页前目录总数。
                     * @return TotalCount 分页前目录总数。
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置分页前目录总数。
                     * @param _totalCount 分页前目录总数。
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * 分页后的可用目录列表。
                     */
                    std::vector<AIGWLLMModelBillingCatalog> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * 分页前目录总数。
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOGSRESULT_H_
