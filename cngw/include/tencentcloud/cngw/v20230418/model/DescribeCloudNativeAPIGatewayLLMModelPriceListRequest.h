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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELPRICELISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELPRICELISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewayLLMModelPriceList请求参数结构体
                */
                class DescribeCloudNativeAPIGatewayLLMModelPriceListRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewayLLMModelPriceListRequest();
                    ~DescribeCloudNativeAPIGatewayLLMModelPriceListRequest() = default;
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
                     * 获取过滤条件，Name支持Provider、PriceType、PriceUnit、CustomProviderName、CustomProviderId、SceneType；SceneType仅作分类，不改变价格唯一身份。
                     * @return Filters 过滤条件，Name支持Provider、PriceType、PriceUnit、CustomProviderName、CustomProviderId、SceneType；SceneType仅作分类，不改变价格唯一身份。
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置过滤条件，Name支持Provider、PriceType、PriceUnit、CustomProviderName、CustomProviderId、SceneType；SceneType仅作分类，不改变价格唯一身份。
                     * @param _filters 过滤条件，Name支持Provider、PriceType、PriceUnit、CustomProviderName、CustomProviderId、SceneType；SceneType仅作分类，不改变价格唯一身份。
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>模型服务/模型供应商 关键字模糊查询</p>
                     * @return Keyword <p>模型服务/模型供应商 关键字模糊查询</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>模型服务/模型供应商 关键字模糊查询</p>
                     * @param _keyword <p>模型服务/模型供应商 关键字模糊查询</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>分页查询限制</p>
                     * @return Limit <p>分页查询限制</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>分页查询限制</p>
                     * @param _limit <p>分页查询限制</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>分页查询偏移量</p>
                     * @return Offset <p>分页查询偏移量</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>分页查询偏移量</p>
                     * @param _offset <p>分页查询偏移量</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取是否仅返回可应用官方价的单价。可选且不设置默认值；显式传入优先于旧拼写OnlyAppliableOfficialPrice，包括false。
                     * @return OnlyApplicableOfficialPrice 是否仅返回可应用官方价的单价。可选且不设置默认值；显式传入优先于旧拼写OnlyAppliableOfficialPrice，包括false。
                     * 
                     */
                    bool GetOnlyApplicableOfficialPrice() const;

                    /**
                     * 设置是否仅返回可应用官方价的单价。可选且不设置默认值；显式传入优先于旧拼写OnlyAppliableOfficialPrice，包括false。
                     * @param _onlyApplicableOfficialPrice 是否仅返回可应用官方价的单价。可选且不设置默认值；显式传入优先于旧拼写OnlyAppliableOfficialPrice，包括false。
                     * 
                     */
                    void SetOnlyApplicableOfficialPrice(const bool& _onlyApplicableOfficialPrice);

                    /**
                     * 判断参数 OnlyApplicableOfficialPrice 是否已赋值
                     * @return OnlyApplicableOfficialPrice 是否已赋值
                     * 
                     */
                    bool OnlyApplicableOfficialPriceHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例Id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * 过滤条件，Name支持Provider、PriceType、PriceUnit、CustomProviderName、CustomProviderId、SceneType；SceneType仅作分类，不改变价格唯一身份。
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>模型服务/模型供应商 关键字模糊查询</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>分页查询限制</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>分页查询偏移量</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * 是否仅返回可应用官方价的单价。可选且不设置默认值；显式传入优先于旧拼写OnlyAppliableOfficialPrice，包括false。
                     */
                    bool m_onlyApplicableOfficialPrice;
                    bool m_onlyApplicableOfficialPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELPRICELISTREQUEST_H_
