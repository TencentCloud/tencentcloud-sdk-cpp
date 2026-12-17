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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICELISTRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICELISTRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPrice.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceProvider.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI网关查询模型单价列表响应结果
                */
                class AIGWLLMModelPriceListResult : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceListResult();
                    ~AIGWLLMModelPriceListResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模型单价配置列表</p>
                     * @return DataList <p>模型单价配置列表</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPrice> GetDataList() const;

                    /**
                     * 设置<p>模型单价配置列表</p>
                     * @param _dataList <p>模型单价配置列表</p>
                     * 
                     */
                    void SetDataList(const std::vector<AIGWLLMModelPrice>& _dataList);

                    /**
                     * 判断参数 DataList 是否已赋值
                     * @return DataList 是否已赋值
                     * 
                     */
                    bool DataListHasBeenSet() const;

                    /**
                     * 获取<p>当前筛选条件下分页前的供应商列表，按供应商类型升序。</p>
                     * @return ProviderList <p>当前筛选条件下分页前的供应商列表，按供应商类型升序。</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceProvider> GetProviderList() const;

                    /**
                     * 设置<p>当前筛选条件下分页前的供应商列表，按供应商类型升序。</p>
                     * @param _providerList <p>当前筛选条件下分页前的供应商列表，按供应商类型升序。</p>
                     * 
                     */
                    void SetProviderList(const std::vector<AIGWLLMModelPriceProvider>& _providerList);

                    /**
                     * 判断参数 ProviderList 是否已赋值
                     * @return ProviderList 是否已赋值
                     * 
                     */
                    bool ProviderListHasBeenSet() const;

                    /**
                     * 获取<p>记录总数</p>
                     * @return TotalCount <p>记录总数</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>记录总数</p>
                     * @param _totalCount <p>记录总数</p>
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
                     * <p>模型单价配置列表</p>
                     */
                    std::vector<AIGWLLMModelPrice> m_dataList;
                    bool m_dataListHasBeenSet;

                    /**
                     * <p>当前筛选条件下分页前的供应商列表，按供应商类型升序。</p>
                     */
                    std::vector<AIGWLLMModelPriceProvider> m_providerList;
                    bool m_providerListHasBeenSet;

                    /**
                     * <p>记录总数</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICELISTRESULT_H_
