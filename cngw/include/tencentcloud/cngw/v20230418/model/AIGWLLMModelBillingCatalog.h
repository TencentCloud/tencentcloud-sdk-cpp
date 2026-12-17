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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelBillingItemDefinition.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 已启用且当前网关版本支持的多模态模型计费目录。
                */
                class AIGWLLMModelBillingCatalog : public AbstractModel
                {
                public:
                    AIGWLLMModelBillingCatalog();
                    ~AIGWLLMModelBillingCatalog() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取目录稳定ID，新ID为32位无连字符UUID，客户端使用返回值。
                     * @return CatalogId 目录稳定ID，新ID为32位无连字符UUID，客户端使用返回值。
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置目录稳定ID，新ID为32位无连字符UUID，客户端使用返回值。
                     * @param _catalogId 目录稳定ID，新ID为32位无连字符UUID，客户端使用返回值。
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
                     * 获取目录版本，保存单价时原样提交。
                     * @return CatalogVersion 目录版本，保存单价时原样提交。
                     * 
                     */
                    uint64_t GetCatalogVersion() const;

                    /**
                     * 设置目录版本，保存单价时原样提交。
                     * @param _catalogVersion 目录版本，保存单价时原样提交。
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
                     * 获取供应商type标识。
                     * @return Provider 供应商type标识。
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置供应商type标识。
                     * @param _provider 供应商type标识。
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
                     * 获取模型ID。
                     * @return ModelName 模型ID。
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置模型ID。
                     * @param _modelName 模型ID。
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
                     * 获取目录模型展示名。
                     * @return DisplayName 目录模型展示名。
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置目录模型展示名。
                     * @param _displayName 目录模型展示名。
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取非Chat场景：Embedding / Rerank / Video / ASR / TTS / Image。
                     * @return SceneType 非Chat场景：Embedding / Rerank / Video / ASR / TTS / Image。
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置非Chat场景：Embedding / Rerank / Video / ASR / TTS / Image。
                     * @param _sceneType 非Chat场景：Embedding / Rerank / Video / ASR / TTS / Image。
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
                     * 获取可选计价单位数组，非空且不重复，仅包含同量纲已适配单位；创建单价选择一个PriceUnit提交。
                     * @return PriceUnits 可选计价单位数组，非空且不重复，仅包含同量纲已适配单位；创建单价选择一个PriceUnit提交。
                     * 
                     */
                    std::vector<std::string> GetPriceUnits() const;

                    /**
                     * 设置可选计价单位数组，非空且不重复，仅包含同量纲已适配单位；创建单价选择一个PriceUnit提交。
                     * @param _priceUnits 可选计价单位数组，非空且不重复，仅包含同量纲已适配单位；创建单价选择一个PriceUnit提交。
                     * 
                     */
                    void SetPriceUnits(const std::vector<std::string>& _priceUnits);

                    /**
                     * 判断参数 PriceUnits 是否已赋值
                     * @return PriceUnits 是否已赋值
                     * 
                     */
                    bool PriceUnitsHasBeenSet() const;

                    /**
                     * 获取操作展示信息，不参与计费选择。
                     * @return SupportedOperations 操作展示信息，不参与计费选择。
                     * 
                     */
                    std::vector<std::string> GetSupportedOperations() const;

                    /**
                     * 设置操作展示信息，不参与计费选择。
                     * @param _supportedOperations 操作展示信息，不参与计费选择。
                     * 
                     */
                    void SetSupportedOperations(const std::vector<std::string>& _supportedOperations);

                    /**
                     * 判断参数 SupportedOperations 是否已赋值
                     * @return SupportedOperations 是否已赋值
                     * 
                     */
                    bool SupportedOperationsHasBeenSet() const;

                    /**
                     * 获取固定计费项定义，不返回Unit、Metric或Conditions。
                     * @return PriceItemDefinitions 固定计费项定义，不返回Unit、Metric或Conditions。
                     * 
                     */
                    std::vector<AIGWLLMModelBillingItemDefinition> GetPriceItemDefinitions() const;

                    /**
                     * 设置固定计费项定义，不返回Unit、Metric或Conditions。
                     * @param _priceItemDefinitions 固定计费项定义，不返回Unit、Metric或Conditions。
                     * 
                     */
                    void SetPriceItemDefinitions(const std::vector<AIGWLLMModelBillingItemDefinition>& _priceItemDefinitions);

                    /**
                     * 判断参数 PriceItemDefinitions 是否已赋值
                     * @return PriceItemDefinitions 是否已赋值
                     * 
                     */
                    bool PriceItemDefinitionsHasBeenSet() const;

                    /**
                     * 获取最低网关版本，本期多模态计价至少为3.9.9。
                     * @return MinGatewayVersion 最低网关版本，本期多模态计价至少为3.9.9。
                     * 
                     */
                    std::string GetMinGatewayVersion() const;

                    /**
                     * 设置最低网关版本，本期多模态计价至少为3.9.9。
                     * @param _minGatewayVersion 最低网关版本，本期多模态计价至少为3.9.9。
                     * 
                     */
                    void SetMinGatewayVersion(const std::string& _minGatewayVersion);

                    /**
                     * 判断参数 MinGatewayVersion 是否已赋值
                     * @return MinGatewayVersion 是否已赋值
                     * 
                     */
                    bool MinGatewayVersionHasBeenSet() const;

                    /**
                     * 获取目录是否可用，当前只返回可用项。
                     * @return Available 目录是否可用，当前只返回可用项。
                     * 
                     */
                    bool GetAvailable() const;

                    /**
                     * 设置目录是否可用，当前只返回可用项。
                     * @param _available 目录是否可用，当前只返回可用项。
                     * 
                     */
                    void SetAvailable(const bool& _available);

                    /**
                     * 判断参数 Available 是否已赋值
                     * @return Available 是否已赋值
                     * 
                     */
                    bool AvailableHasBeenSet() const;

                    /**
                     * 获取不可用原因；当前会过滤不可用目录，此字段通常省略。
                     * @return UnavailableReason 不可用原因；当前会过滤不可用目录，此字段通常省略。
                     * 
                     */
                    std::string GetUnavailableReason() const;

                    /**
                     * 设置不可用原因；当前会过滤不可用目录，此字段通常省略。
                     * @param _unavailableReason 不可用原因；当前会过滤不可用目录，此字段通常省略。
                     * 
                     */
                    void SetUnavailableReason(const std::string& _unavailableReason);

                    /**
                     * 判断参数 UnavailableReason 是否已赋值
                     * @return UnavailableReason 是否已赋值
                     * 
                     */
                    bool UnavailableReasonHasBeenSet() const;

                private:

                    /**
                     * 目录稳定ID，新ID为32位无连字符UUID，客户端使用返回值。
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * 目录版本，保存单价时原样提交。
                     */
                    uint64_t m_catalogVersion;
                    bool m_catalogVersionHasBeenSet;

                    /**
                     * 供应商type标识。
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * 模型ID。
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 目录模型展示名。
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * 非Chat场景：Embedding / Rerank / Video / ASR / TTS / Image。
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * 可选计价单位数组，非空且不重复，仅包含同量纲已适配单位；创建单价选择一个PriceUnit提交。
                     */
                    std::vector<std::string> m_priceUnits;
                    bool m_priceUnitsHasBeenSet;

                    /**
                     * 操作展示信息，不参与计费选择。
                     */
                    std::vector<std::string> m_supportedOperations;
                    bool m_supportedOperationsHasBeenSet;

                    /**
                     * 固定计费项定义，不返回Unit、Metric或Conditions。
                     */
                    std::vector<AIGWLLMModelBillingItemDefinition> m_priceItemDefinitions;
                    bool m_priceItemDefinitionsHasBeenSet;

                    /**
                     * 最低网关版本，本期多模态计价至少为3.9.9。
                     */
                    std::string m_minGatewayVersion;
                    bool m_minGatewayVersionHasBeenSet;

                    /**
                     * 目录是否可用，当前只返回可用项。
                     */
                    bool m_available;
                    bool m_availableHasBeenSet;

                    /**
                     * 不可用原因；当前会过滤不可用目录，此字段通常省略。
                     */
                    std::string m_unavailableReason;
                    bool m_unavailableReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOG_H_
