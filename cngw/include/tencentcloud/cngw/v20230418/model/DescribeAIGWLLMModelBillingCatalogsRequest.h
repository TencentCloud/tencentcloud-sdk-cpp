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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWLLMMODELBILLINGCATALOGSREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWLLMMODELBILLINGCATALOGSREQUEST_H_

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
                * DescribeAIGWLLMModelBillingCatalogs请求参数结构体
                */
                class DescribeAIGWLLMModelBillingCatalogsRequest : public AbstractModel
                {
                public:
                    DescribeAIGWLLMModelBillingCatalogsRequest();
                    ~DescribeAIGWLLMModelBillingCatalogsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关实例ID。</p>
                     * @return GatewayId <p>网关实例ID。</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关实例ID。</p>
                     * @param _gatewayId <p>网关实例ID。</p>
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
                     * 获取<p>供应商type，最多64字符。</p>
                     * @return Provider <p>供应商type，最多64字符。</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>供应商type，最多64字符。</p>
                     * @param _provider <p>供应商type，最多64字符。</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>最多6项：Embedding / Rerank / Video / ASR / TTS / Image。</p>
                     * @return SceneTypes <p>最多6项：Embedding / Rerank / Video / ASR / TTS / Image。</p>
                     * 
                     */
                    std::vector<std::string> GetSceneTypes() const;

                    /**
                     * 设置<p>最多6项：Embedding / Rerank / Video / ASR / TTS / Image。</p>
                     * @param _sceneTypes <p>最多6项：Embedding / Rerank / Video / ASR / TTS / Image。</p>
                     * 
                     */
                    void SetSceneTypes(const std::vector<std::string>& _sceneTypes);

                    /**
                     * 判断参数 SceneTypes 是否已赋值
                     * @return SceneTypes 是否已赋值
                     * 
                     */
                    bool SceneTypesHasBeenSet() const;

                    /**
                     * 获取<p>按目录ID精确筛选，上限64字符，新ID为32位无连字符UUID。</p>
                     * @return CatalogId <p>按目录ID精确筛选，上限64字符，新ID为32位无连字符UUID。</p>
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置<p>按目录ID精确筛选，上限64字符，新ID为32位无连字符UUID。</p>
                     * @param _catalogId <p>按目录ID精确筛选，上限64字符，新ID为32位无连字符UUID。</p>
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取<p>匹配模型ID及目录模型展示名，最多128字符。</p>
                     * @return Keyword <p>匹配模型ID及目录模型展示名，最多128字符。</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>匹配模型ID及目录模型展示名，最多128字符。</p>
                     * @param _keyword <p>匹配模型ID及目录模型展示名，最多128字符。</p>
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
                     * 获取<p>每页条数，默认20，最大200。</p>
                     * @return Limit <p>每页条数，默认20，最大200。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>每页条数，默认20，最大200。</p>
                     * @param _limit <p>每页条数，默认20，最大200。</p>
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
                     * 获取<p>分页偏移量，默认0。</p>
                     * @return Offset <p>分页偏移量，默认0。</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>分页偏移量，默认0。</p>
                     * @param _offset <p>分页偏移量，默认0。</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例ID。</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>供应商type，最多64字符。</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>最多6项：Embedding / Rerank / Video / ASR / TTS / Image。</p>
                     */
                    std::vector<std::string> m_sceneTypes;
                    bool m_sceneTypesHasBeenSet;

                    /**
                     * <p>按目录ID精确筛选，上限64字符，新ID为32位无连字符UUID。</p>
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * <p>匹配模型ID及目录模型展示名，最多128字符。</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>每页条数，默认20，最大200。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>分页偏移量，默认0。</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWLLMMODELBILLINGCATALOGSREQUEST_H_
