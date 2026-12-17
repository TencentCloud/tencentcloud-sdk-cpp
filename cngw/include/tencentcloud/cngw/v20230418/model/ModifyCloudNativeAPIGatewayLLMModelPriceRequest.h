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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceTier.h>
#include <tencentcloud/cngw/v20230418/model/KeyValue.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceTimePeriodItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceDefaultPrice.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceBillingItem.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyCloudNativeAPIGatewayLLMModelPrice请求参数结构体
                */
                class ModifyCloudNativeAPIGatewayLLMModelPriceRequest : public AbstractModel
                {
                public:
                    ModifyCloudNativeAPIGatewayLLMModelPriceRequest();
                    ~ModifyCloudNativeAPIGatewayLLMModelPriceRequest() = default;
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
                     * 获取<p>模型单价配置Id</p>
                     * @return Id <p>模型单价配置Id</p>
                     * @deprecated
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>模型单价配置Id</p>
                     * @param _id <p>模型单价配置Id</p>
                     * @deprecated
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * @deprecated
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>模型单价配置UUID</p>
                     * @return ModelPriceId <p>模型单价配置UUID</p>
                     * 
                     */
                    std::string GetModelPriceId() const;

                    /**
                     * 设置<p>模型单价配置UUID</p>
                     * @param _modelPriceId <p>模型单价配置UUID</p>
                     * 
                     */
                    void SetModelPriceId(const std::string& _modelPriceId);

                    /**
                     * 判断参数 ModelPriceId 是否已赋值
                     * @return ModelPriceId 是否已赋值
                     * 
                     */
                    bool ModelPriceIdHasBeenSet() const;

                    /**
                     * 获取<p>模型输入单价</p>
                     * @return InputPrice <p>模型输入单价</p>
                     * 
                     */
                    std::string GetInputPrice() const;

                    /**
                     * 设置<p>模型输入单价</p>
                     * @param _inputPrice <p>模型输入单价</p>
                     * 
                     */
                    void SetInputPrice(const std::string& _inputPrice);

                    /**
                     * 判断参数 InputPrice 是否已赋值
                     * @return InputPrice 是否已赋值
                     * 
                     */
                    bool InputPriceHasBeenSet() const;

                    /**
                     * 获取<p>模型输出单价</p>
                     * @return OutputPrice <p>模型输出单价</p>
                     * 
                     */
                    std::string GetOutputPrice() const;

                    /**
                     * 设置<p>模型输出单价</p>
                     * @param _outputPrice <p>模型输出单价</p>
                     * 
                     */
                    void SetOutputPrice(const std::string& _outputPrice);

                    /**
                     * 判断参数 OutputPrice 是否已赋值
                     * @return OutputPrice 是否已赋值
                     * 
                     */
                    bool OutputPriceHasBeenSet() const;

                    /**
                     * 获取<p>单价类型支持 Fixed、Tiered、TimeBased，多模态计价仅支持 Fixed。</p>
                     * @return PriceType <p>单价类型支持 Fixed、Tiered、TimeBased，多模态计价仅支持 Fixed。</p>
                     * 
                     */
                    std::string GetPriceType() const;

                    /**
                     * 设置<p>单价类型支持 Fixed、Tiered、TimeBased，多模态计价仅支持 Fixed。</p>
                     * @param _priceType <p>单价类型支持 Fixed、Tiered、TimeBased，多模态计价仅支持 Fixed。</p>
                     * 
                     */
                    void SetPriceType(const std::string& _priceType);

                    /**
                     * 判断参数 PriceType 是否已赋值
                     * @return PriceType 是否已赋值
                     * 
                     */
                    bool PriceTypeHasBeenSet() const;

                    /**
                     * 获取<p>计价单位支持 Per1KTokens、Per1MTokens、PerSecond、PerMinute、Per1KCharacters、Per10KCharacters、PerImage、PerRequest、PerCredit（按积分），新格式的所有计费项共用目录 PriceUnits 中的一个单位。</p>
                     * @return PriceUnit <p>计价单位支持 Per1KTokens、Per1MTokens、PerSecond、PerMinute、Per1KCharacters、Per10KCharacters、PerImage、PerRequest、PerCredit（按积分），新格式的所有计费项共用目录 PriceUnits 中的一个单位。</p>
                     * 
                     */
                    std::string GetPriceUnit() const;

                    /**
                     * 设置<p>计价单位支持 Per1KTokens、Per1MTokens、PerSecond、PerMinute、Per1KCharacters、Per10KCharacters、PerImage、PerRequest、PerCredit（按积分），新格式的所有计费项共用目录 PriceUnits 中的一个单位。</p>
                     * @param _priceUnit <p>计价单位支持 Per1KTokens、Per1MTokens、PerSecond、PerMinute、Per1KCharacters、Per10KCharacters、PerImage、PerRequest、PerCredit（按积分），新格式的所有计费项共用目录 PriceUnits 中的一个单位。</p>
                     * 
                     */
                    void SetPriceUnit(const std::string& _priceUnit);

                    /**
                     * 判断参数 PriceUnit 是否已赋值
                     * @return PriceUnit 是否已赋值
                     * 
                     */
                    bool PriceUnitHasBeenSet() const;

                    /**
                     * 获取<p>货币单位，当前只支持CNY</p><p>枚举值：</p><ul><li>CNY： 人民币</li></ul>
                     * @return Currency <p>货币单位，当前只支持CNY</p><p>枚举值：</p><ul><li>CNY： 人民币</li></ul>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>货币单位，当前只支持CNY</p><p>枚举值：</p><ul><li>CNY： 人民币</li></ul>
                     * @param _currency <p>货币单位，当前只支持CNY</p><p>枚举值：</p><ul><li>CNY： 人民币</li></ul>
                     * 
                     */
                    void SetCurrency(const std::string& _currency);

                    /**
                     * 判断参数 Currency 是否已赋值
                     * @return Currency 是否已赋值
                     * 
                     */
                    bool CurrencyHasBeenSet() const;

                    /**
                     * 获取<p>模型命中缓存输入单价</p>
                     * @return CachedInputPrice <p>模型命中缓存输入单价</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>模型命中缓存输入单价</p>
                     * @param _cachedInputPrice <p>模型命中缓存输入单价</p>
                     * 
                     */
                    void SetCachedInputPrice(const std::string& _cachedInputPrice);

                    /**
                     * 判断参数 CachedInputPrice 是否已赋值
                     * @return CachedInputPrice 是否已赋值
                     * 
                     */
                    bool CachedInputPriceHasBeenSet() const;

                    /**
                     * 获取<p>模型阶梯价配置</p>
                     * @return Tiers <p>模型阶梯价配置</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceTier> GetTiers() const;

                    /**
                     * 设置<p>模型阶梯价配置</p>
                     * @param _tiers <p>模型阶梯价配置</p>
                     * 
                     */
                    void SetTiers(const std::vector<AIGWLLMModelPriceTier>& _tiers);

                    /**
                     * 判断参数 Tiers 是否已赋值
                     * @return Tiers 是否已赋值
                     * 
                     */
                    bool TiersHasBeenSet() const;

                    /**
                     * 获取<p>模型供应商type</p>
                     * @return Provider <p>模型供应商type</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>模型供应商type</p>
                     * @param _provider <p>模型供应商type</p>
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
                     * 获取<p>模型名称</p>
                     * @return ModelName <p>模型名称</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>模型名称</p>
                     * @param _modelName <p>模型名称</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>自定义模型供应商名称</p>
                     * @return CustomProviderName <p>自定义模型供应商名称</p>
                     * 
                     */
                    std::string GetCustomProviderName() const;

                    /**
                     * 设置<p>自定义模型供应商名称</p>
                     * @param _customProviderName <p>自定义模型供应商名称</p>
                     * 
                     */
                    void SetCustomProviderName(const std::string& _customProviderName);

                    /**
                     * 判断参数 CustomProviderName 是否已赋值
                     * @return CustomProviderName 是否已赋值
                     * 
                     */
                    bool CustomProviderNameHasBeenSet() const;

                    /**
                     * 获取<p>自定义供应商 ID。只有 provider- 前缀才绑定；不传或空串表示不绑定。其他取值忽略，不落库、不下发。</p>
                     * @return CustomProviderId <p>自定义供应商 ID。只有 provider- 前缀才绑定；不传或空串表示不绑定。其他取值忽略，不落库、不下发。</p>
                     * 
                     */
                    std::string GetCustomProviderId() const;

                    /**
                     * 设置<p>自定义供应商 ID。只有 provider- 前缀才绑定；不传或空串表示不绑定。其他取值忽略，不落库、不下发。</p>
                     * @param _customProviderId <p>自定义供应商 ID。只有 provider- 前缀才绑定；不传或空串表示不绑定。其他取值忽略，不落库、不下发。</p>
                     * 
                     */
                    void SetCustomProviderId(const std::string& _customProviderId);

                    /**
                     * 判断参数 CustomProviderId 是否已赋值
                     * @return CustomProviderId 是否已赋值
                     * 
                     */
                    bool CustomProviderIdHasBeenSet() const;

                    /**
                     * 获取<p>额外信息列表</p>
                     * @return ExtParams <p>额外信息列表</p>
                     * 
                     */
                    std::vector<KeyValue> GetExtParams() const;

                    /**
                     * 设置<p>额外信息列表</p>
                     * @param _extParams <p>额外信息列表</p>
                     * 
                     */
                    void SetExtParams(const std::vector<KeyValue>& _extParams);

                    /**
                     * 判断参数 ExtParams 是否已赋值
                     * @return ExtParams 是否已赋值
                     * 
                     */
                    bool ExtParamsHasBeenSet() const;

                    /**
                     * 获取<p>分时段计费单价配置</p>
                     * @return TimePeriods <p>分时段计费单价配置</p>
                     * 
                     */
                    std::vector<AIGWModelPriceTimePeriodItem> GetTimePeriods() const;

                    /**
                     * 设置<p>分时段计费单价配置</p>
                     * @param _timePeriods <p>分时段计费单价配置</p>
                     * 
                     */
                    void SetTimePeriods(const std::vector<AIGWModelPriceTimePeriodItem>& _timePeriods);

                    /**
                     * 判断参数 TimePeriods 是否已赋值
                     * @return TimePeriods 是否已赋值
                     * 
                     */
                    bool TimePeriodsHasBeenSet() const;

                    /**
                     * 获取<p>分时段计费为命中任一时段时的默认单价</p>
                     * @return DefaultPrice <p>分时段计费为命中任一时段时的默认单价</p>
                     * 
                     */
                    AIGWModelPriceDefaultPrice GetDefaultPrice() const;

                    /**
                     * 设置<p>分时段计费为命中任一时段时的默认单价</p>
                     * @param _defaultPrice <p>分时段计费为命中任一时段时的默认单价</p>
                     * 
                     */
                    void SetDefaultPrice(const AIGWModelPriceDefaultPrice& _defaultPrice);

                    /**
                     * 判断参数 DefaultPrice 是否已赋值
                     * @return DefaultPrice 是否已赋值
                     * 
                     */
                    bool DefaultPriceHasBeenSet() const;

                    /**
                     * 获取<p>已有多模态单价的模型场景，传入时须与原值一致。</p>
                     * @return SceneType <p>已有多模态单价的模型场景，传入时须与原值一致。</p>
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置<p>已有多模态单价的模型场景，传入时须与原值一致。</p>
                     * @param _sceneType <p>已有多模态单价的模型场景，传入时须与原值一致。</p>
                     * 
                     */
                    void SetSceneType(const std::string& _sceneType);

                    /**
                     * 判断参数 SceneType 是否已赋值
                     * @return SceneType 是否已赋值
                     * 
                     */
                    bool SceneTypeHasBeenSet() const;

                    /**
                     * 获取<p>已有多模态单价绑定的目录 ID，传入时须与原值一致。</p>
                     * @return CatalogId <p>已有多模态单价绑定的目录 ID，传入时须与原值一致。</p>
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置<p>已有多模态单价绑定的目录 ID，传入时须与原值一致。</p>
                     * @param _catalogId <p>已有多模态单价绑定的目录 ID，传入时须与原值一致。</p>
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
                     * 获取<p>已有多模态单价绑定的目录版本，传入时须与原值一致。</p>
                     * @return CatalogVersion <p>已有多模态单价绑定的目录版本，传入时须与原值一致。</p>
                     * 
                     */
                    uint64_t GetCatalogVersion() const;

                    /**
                     * 设置<p>已有多模态单价绑定的目录版本，传入时须与原值一致。</p>
                     * @param _catalogVersion <p>已有多模态单价绑定的目录版本，传入时须与原值一致。</p>
                     * 
                     */
                    void SetCatalogVersion(const uint64_t& _catalogVersion);

                    /**
                     * 判断参数 CatalogVersion 是否已赋值
                     * @return CatalogVersion 是否已赋值
                     * 
                     */
                    bool CatalogVersionHasBeenSet() const;

                    /**
                     * 获取<p>传入时用 1 至 256 个目录计费项完整替换原列表，序列化后最多 65535 字节。</p>
                     * @return PriceItems <p>传入时用 1 至 256 个目录计费项完整替换原列表，序列化后最多 65535 字节。</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceBillingItem> GetPriceItems() const;

                    /**
                     * 设置<p>传入时用 1 至 256 个目录计费项完整替换原列表，序列化后最多 65535 字节。</p>
                     * @param _priceItems <p>传入时用 1 至 256 个目录计费项完整替换原列表，序列化后最多 65535 字节。</p>
                     * 
                     */
                    void SetPriceItems(const std::vector<AIGWLLMModelPriceBillingItem>& _priceItems);

                    /**
                     * 判断参数 PriceItems 是否已赋值
                     * @return PriceItems 是否已赋值
                     * 
                     */
                    bool PriceItemsHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例Id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>模型单价配置Id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>模型单价配置UUID</p>
                     */
                    std::string m_modelPriceId;
                    bool m_modelPriceIdHasBeenSet;

                    /**
                     * <p>模型输入单价</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>模型输出单价</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                    /**
                     * <p>单价类型支持 Fixed、Tiered、TimeBased，多模态计价仅支持 Fixed。</p>
                     */
                    std::string m_priceType;
                    bool m_priceTypeHasBeenSet;

                    /**
                     * <p>计价单位支持 Per1KTokens、Per1MTokens、PerSecond、PerMinute、Per1KCharacters、Per10KCharacters、PerImage、PerRequest、PerCredit（按积分），新格式的所有计费项共用目录 PriceUnits 中的一个单位。</p>
                     */
                    std::string m_priceUnit;
                    bool m_priceUnitHasBeenSet;

                    /**
                     * <p>货币单位，当前只支持CNY</p><p>枚举值：</p><ul><li>CNY： 人民币</li></ul>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>模型命中缓存输入单价</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                    /**
                     * <p>模型阶梯价配置</p>
                     */
                    std::vector<AIGWLLMModelPriceTier> m_tiers;
                    bool m_tiersHasBeenSet;

                    /**
                     * <p>模型供应商type</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>模型名称</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>自定义模型供应商名称</p>
                     */
                    std::string m_customProviderName;
                    bool m_customProviderNameHasBeenSet;

                    /**
                     * <p>自定义供应商 ID。只有 provider- 前缀才绑定；不传或空串表示不绑定。其他取值忽略，不落库、不下发。</p>
                     */
                    std::string m_customProviderId;
                    bool m_customProviderIdHasBeenSet;

                    /**
                     * <p>额外信息列表</p>
                     */
                    std::vector<KeyValue> m_extParams;
                    bool m_extParamsHasBeenSet;

                    /**
                     * <p>分时段计费单价配置</p>
                     */
                    std::vector<AIGWModelPriceTimePeriodItem> m_timePeriods;
                    bool m_timePeriodsHasBeenSet;

                    /**
                     * <p>分时段计费为命中任一时段时的默认单价</p>
                     */
                    AIGWModelPriceDefaultPrice m_defaultPrice;
                    bool m_defaultPriceHasBeenSet;

                    /**
                     * <p>已有多模态单价的模型场景，传入时须与原值一致。</p>
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * <p>已有多模态单价绑定的目录 ID，传入时须与原值一致。</p>
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * <p>已有多模态单价绑定的目录版本，传入时须与原值一致。</p>
                     */
                    uint64_t m_catalogVersion;
                    bool m_catalogVersionHasBeenSet;

                    /**
                     * <p>传入时用 1 至 256 个目录计费项完整替换原列表，序列化后最多 65535 字节。</p>
                     */
                    std::vector<AIGWLLMModelPriceBillingItem> m_priceItems;
                    bool m_priceItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_
