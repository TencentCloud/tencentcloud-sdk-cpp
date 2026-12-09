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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYLLMMODELSERVICEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYLLMMODELSERVICEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelFallbackRule.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelParamCheckInfo.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMQuotaLimit.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelRewriteRule.h>
#include <tencentcloud/cngw/v20230418/model/KeyValue.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLoadBalanceConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSmartBalanceConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLengthLimitConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateCloudNativeAPIGatewayLLMModelService请求参数结构体
                */
                class CreateCloudNativeAPIGatewayLLMModelServiceRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayLLMModelServiceRequest();
                    ~CreateCloudNativeAPIGatewayLLMModelServiceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关 id。</p>
                     * @return GatewayId <p>网关 id。</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关 id。</p>
                     * @param _gatewayId <p>网关 id。</p>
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
                     * 获取<p>服务名称，最长60个字符，支持中英文大小写、数字及分隔符（“-”、“_”)，不能以数字和分隔符开头，不能以分隔符结尾。</p>
                     * @return Name <p>服务名称，最长60个字符，支持中英文大小写、数字及分隔符（“-”、“_”)，不能以数字和分隔符开头，不能以分隔符结尾。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>服务名称，最长60个字符，支持中英文大小写、数字及分隔符（“-”、“_”)，不能以数字和分隔符开头，不能以分隔符结尾。</p>
                     * @param _name <p>服务名称，最长60个字符，支持中英文大小写、数字及分隔符（“-”、“_”)，不能以数字和分隔符开头，不能以分隔符结尾。</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>服务类型。目前仅支持 LLMService。枚举值：LLMService： 大语言模型服务</p>
                     * @return ServiceType <p>服务类型。目前仅支持 LLMService。枚举值：LLMService： 大语言模型服务</p>
                     * 
                     */
                    std::string GetServiceType() const;

                    /**
                     * 设置<p>服务类型。目前仅支持 LLMService。枚举值：LLMService： 大语言模型服务</p>
                     * @param _serviceType <p>服务类型。目前仅支持 LLMService。枚举值：LLMService： 大语言模型服务</p>
                     * 
                     */
                    void SetServiceType(const std::string& _serviceType);

                    /**
                     * 判断参数 ServiceType 是否已赋值
                     * @return ServiceType 是否已赋值
                     * 
                     */
                    bool ServiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>选择模型提供商, 选项：OpenAI、Anthropic、Azure OpenAI等。</p>
                     * @return ModelProvider <p>选择模型提供商, 选项：OpenAI、Anthropic、Azure OpenAI等。</p>
                     * 
                     */
                    std::string GetModelProvider() const;

                    /**
                     * 设置<p>选择模型提供商, 选项：OpenAI、Anthropic、Azure OpenAI等。</p>
                     * @param _modelProvider <p>选择模型提供商, 选项：OpenAI、Anthropic、Azure OpenAI等。</p>
                     * 
                     */
                    void SetModelProvider(const std::string& _modelProvider);

                    /**
                     * 判断参数 ModelProvider 是否已赋值
                     * @return ModelProvider 是否已赋值
                     * 
                     */
                    bool ModelProviderHasBeenSet() const;

                    /**
                     * 获取<p>API协议标准，根据供应商动态变化：OpenAI→OpenAI/v1，Anthropic→Anthropic/v1等</p>
                     * @return ModelProtocol <p>API协议标准，根据供应商动态变化：OpenAI→OpenAI/v1，Anthropic→Anthropic/v1等</p>
                     * 
                     */
                    std::string GetModelProtocol() const;

                    /**
                     * 设置<p>API协议标准，根据供应商动态变化：OpenAI→OpenAI/v1，Anthropic→Anthropic/v1等</p>
                     * @param _modelProtocol <p>API协议标准，根据供应商动态变化：OpenAI→OpenAI/v1，Anthropic→Anthropic/v1等</p>
                     * 
                     */
                    void SetModelProtocol(const std::string& _modelProtocol);

                    /**
                     * 判断参数 ModelProtocol 是否已赋值
                     * @return ModelProtocol 是否已赋值
                     * 
                     */
                    bool ModelProtocolHasBeenSet() const;

                    /**
                     * 获取<p>模型选择方式，选项：Specify（指定模型）、PassThrough（透传请求模型）。</p>
                     * @return ModelSelector <p>模型选择方式，选项：Specify（指定模型）、PassThrough（透传请求模型）。</p>
                     * 
                     */
                    std::string GetModelSelector() const;

                    /**
                     * 设置<p>模型选择方式，选项：Specify（指定模型）、PassThrough（透传请求模型）。</p>
                     * @param _modelSelector <p>模型选择方式，选项：Specify（指定模型）、PassThrough（透传请求模型）。</p>
                     * 
                     */
                    void SetModelSelector(const std::string& _modelSelector);

                    /**
                     * 判断参数 ModelSelector 是否已赋值
                     * @return ModelSelector 是否已赋值
                     * 
                     */
                    bool ModelSelectorHasBeenSet() const;

                    /**
                     * 获取<p>LLM 厂商颁发的认证信息 token 。</p>
                     * @return SecretKeyIds <p>LLM 厂商颁发的认证信息 token 。</p>
                     * 
                     */
                    std::vector<std::string> GetSecretKeyIds() const;

                    /**
                     * 设置<p>LLM 厂商颁发的认证信息 token 。</p>
                     * @param _secretKeyIds <p>LLM 厂商颁发的认证信息 token 。</p>
                     * 
                     */
                    void SetSecretKeyIds(const std::vector<std::string>& _secretKeyIds);

                    /**
                     * 判断参数 SecretKeyIds 是否已赋值
                     * @return SecretKeyIds 是否已赋值
                     * 
                     */
                    bool SecretKeyIdsHasBeenSet() const;

                    /**
                     * 获取<p>默认模型，模型选择方式为 Specify 时必填。</p>
                     * @return DefaultModel <p>默认模型，模型选择方式为 Specify 时必填。</p>
                     * 
                     */
                    std::string GetDefaultModel() const;

                    /**
                     * 设置<p>默认模型，模型选择方式为 Specify 时必填。</p>
                     * @param _defaultModel <p>默认模型，模型选择方式为 Specify 时必填。</p>
                     * 
                     */
                    void SetDefaultModel(const std::string& _defaultModel);

                    /**
                     * 判断参数 DefaultModel 是否已赋值
                     * @return DefaultModel 是否已赋值
                     * 
                     */
                    bool DefaultModelHasBeenSet() const;

                    /**
                     * 获取<p>开启模型降级，模型选择方式为 Specify 时必填。</p>
                     * @return EnableModelFallback <p>开启模型降级，模型选择方式为 Specify 时必填。</p>
                     * 
                     */
                    bool GetEnableModelFallback() const;

                    /**
                     * 设置<p>开启模型降级，模型选择方式为 Specify 时必填。</p>
                     * @param _enableModelFallback <p>开启模型降级，模型选择方式为 Specify 时必填。</p>
                     * 
                     */
                    void SetEnableModelFallback(const bool& _enableModelFallback);

                    /**
                     * 判断参数 EnableModelFallback 是否已赋值
                     * @return EnableModelFallback 是否已赋值
                     * 
                     */
                    bool EnableModelFallbackHasBeenSet() const;

                    /**
                     * 获取<p>可以配置备用模型规则，EnableSpecifyModelFallbackxa0为 true 时必填。</p>
                     * @return ModelFallbackRule <p>可以配置备用模型规则，EnableSpecifyModelFallbackxa0为 true 时必填。</p>
                     * 
                     */
                    CloudNativeAPIGatewayLLMModelFallbackRule GetModelFallbackRule() const;

                    /**
                     * 设置<p>可以配置备用模型规则，EnableSpecifyModelFallbackxa0为 true 时必填。</p>
                     * @param _modelFallbackRule <p>可以配置备用模型规则，EnableSpecifyModelFallbackxa0为 true 时必填。</p>
                     * 
                     */
                    void SetModelFallbackRule(const CloudNativeAPIGatewayLLMModelFallbackRule& _modelFallbackRule);

                    /**
                     * 判断参数 ModelFallbackRule 是否已赋值
                     * @return ModelFallbackRule 是否已赋值
                     * 
                     */
                    bool ModelFallbackRuleHasBeenSet() const;

                    /**
                     * 获取<p>开启模型参数校验，是否校验客户端传递的 model 参数,xa0模型选择方式为 PassThrough 时必填</p>
                     * @return EnableModelParamCheck <p>开启模型参数校验，是否校验客户端传递的 model 参数,xa0模型选择方式为 PassThrough 时必填</p>
                     * 
                     */
                    bool GetEnableModelParamCheck() const;

                    /**
                     * 设置<p>开启模型参数校验，是否校验客户端传递的 model 参数,xa0模型选择方式为 PassThrough 时必填</p>
                     * @param _enableModelParamCheck <p>开启模型参数校验，是否校验客户端传递的 model 参数,xa0模型选择方式为 PassThrough 时必填</p>
                     * 
                     */
                    void SetEnableModelParamCheck(const bool& _enableModelParamCheck);

                    /**
                     * 判断参数 EnableModelParamCheck 是否已赋值
                     * @return EnableModelParamCheck 是否已赋值
                     * 
                     */
                    bool EnableModelParamCheckHasBeenSet() const;

                    /**
                     * 获取<p>模型检验信息，EnableModelParamCheckxa0为 true 时必填。</p>
                     * @return ModelParamCheckRule <p>模型检验信息，EnableModelParamCheckxa0为 true 时必填。</p>
                     * 
                     */
                    CloudNativeAPIGatewayLLMModelParamCheckInfo GetModelParamCheckRule() const;

                    /**
                     * 设置<p>模型检验信息，EnableModelParamCheckxa0为 true 时必填。</p>
                     * @param _modelParamCheckRule <p>模型检验信息，EnableModelParamCheckxa0为 true 时必填。</p>
                     * 
                     */
                    void SetModelParamCheckRule(const CloudNativeAPIGatewayLLMModelParamCheckInfo& _modelParamCheckRule);

                    /**
                     * 判断参数 ModelParamCheckRule 是否已赋值
                     * @return ModelParamCheckRule 是否已赋值
                     * 
                     */
                    bool ModelParamCheckRuleHasBeenSet() const;

                    /**
                     * 获取<p>描述。</p>
                     * @return Description <p>描述。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述。</p>
                     * @param _description <p>描述。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>服务提供商自定义 url</p>
                     * @return UpstreamURL <p>服务提供商自定义 url</p>
                     * 
                     */
                    std::string GetUpstreamURL() const;

                    /**
                     * 设置<p>服务提供商自定义 url</p>
                     * @param _upstreamURL <p>服务提供商自定义 url</p>
                     * 
                     */
                    void SetUpstreamURL(const std::string& _upstreamURL);

                    /**
                     * 判断参数 UpstreamURL 是否已赋值
                     * @return UpstreamURL 是否已赋值
                     * 
                     */
                    bool UpstreamURLHasBeenSet() const;

                    /**
                     * 获取<p>连接超时时间取值范围：[1, 3600000]单位：毫秒默认值：10000</p>
                     * @return ConnectTimeout <p>连接超时时间取值范围：[1, 3600000]单位：毫秒默认值：10000</p>
                     * 
                     */
                    int64_t GetConnectTimeout() const;

                    /**
                     * 设置<p>连接超时时间取值范围：[1, 3600000]单位：毫秒默认值：10000</p>
                     * @param _connectTimeout <p>连接超时时间取值范围：[1, 3600000]单位：毫秒默认值：10000</p>
                     * 
                     */
                    void SetConnectTimeout(const int64_t& _connectTimeout);

                    /**
                     * 判断参数 ConnectTimeout 是否已赋值
                     * @return ConnectTimeout 是否已赋值
                     * 
                     */
                    bool ConnectTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>写入超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * @return WriteTimeout <p>写入超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * 
                     */
                    int64_t GetWriteTimeout() const;

                    /**
                     * 设置<p>写入超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * @param _writeTimeout <p>写入超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * 
                     */
                    void SetWriteTimeout(const int64_t& _writeTimeout);

                    /**
                     * 判断参数 WriteTimeout 是否已赋值
                     * @return WriteTimeout 是否已赋值
                     * 
                     */
                    bool WriteTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>读取超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * @return ReadTimeout <p>读取超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * 
                     */
                    int64_t GetReadTimeout() const;

                    /**
                     * 设置<p>读取超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * @param _readTimeout <p>读取超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     * 
                     */
                    void SetReadTimeout(const int64_t& _readTimeout);

                    /**
                     * 判断参数 ReadTimeout 是否已赋值
                     * @return ReadTimeout 是否已赋值
                     * 
                     */
                    bool ReadTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>重试次数取值范围：[0, 5]单位：次默认值：0</p>
                     * @return Retries <p>重试次数取值范围：[0, 5]单位：次默认值：0</p>
                     * 
                     */
                    int64_t GetRetries() const;

                    /**
                     * 设置<p>重试次数取值范围：[0, 5]单位：次默认值：0</p>
                     * @param _retries <p>重试次数取值范围：[0, 5]单位：次默认值：0</p>
                     * 
                     */
                    void SetRetries(const int64_t& _retries);

                    /**
                     * 判断参数 Retries 是否已赋值
                     * @return Retries 是否已赋值
                     * 
                     */
                    bool RetriesHasBeenSet() const;

                    /**
                     * 获取<p>路径拼接模式枚举值：FixedPath： 固定地址AutoConcat： 自动拼接</p>
                     * @return UpstreamUrlMode <p>路径拼接模式枚举值：FixedPath： 固定地址AutoConcat： 自动拼接</p>
                     * 
                     */
                    std::string GetUpstreamUrlMode() const;

                    /**
                     * 设置<p>路径拼接模式枚举值：FixedPath： 固定地址AutoConcat： 自动拼接</p>
                     * @param _upstreamUrlMode <p>路径拼接模式枚举值：FixedPath： 固定地址AutoConcat： 自动拼接</p>
                     * 
                     */
                    void SetUpstreamUrlMode(const std::string& _upstreamUrlMode);

                    /**
                     * 判断参数 UpstreamUrlMode 是否已赋值
                     * @return UpstreamUrlMode 是否已赋值
                     * 
                     */
                    bool UpstreamUrlModeHasBeenSet() const;

                    /**
                     * 获取<p>sni</p>
                     * @return SNI <p>sni</p>
                     * 
                     */
                    std::string GetSNI() const;

                    /**
                     * 设置<p>sni</p>
                     * @param _sNI <p>sni</p>
                     * 
                     */
                    void SetSNI(const std::string& _sNI);

                    /**
                     * 判断参数 SNI 是否已赋值
                     * @return SNI 是否已赋值
                     * 
                     */
                    bool SNIHasBeenSet() const;

                    /**
                     * 获取<p>模型服务级别的配额上限（RPM/TPM）。需要网关版本 ≥ 3.9.4。</p>
                     * @return QuotaLimit <p>模型服务级别的配额上限（RPM/TPM）。需要网关版本 ≥ 3.9.4。</p>
                     * 
                     */
                    AIGWLLMQuotaLimit GetQuotaLimit() const;

                    /**
                     * 设置<p>模型服务级别的配额上限（RPM/TPM）。需要网关版本 ≥ 3.9.4。</p>
                     * @param _quotaLimit <p>模型服务级别的配额上限（RPM/TPM）。需要网关版本 ≥ 3.9.4。</p>
                     * 
                     */
                    void SetQuotaLimit(const AIGWLLMQuotaLimit& _quotaLimit);

                    /**
                     * 判断参数 QuotaLimit 是否已赋值
                     * @return QuotaLimit 是否已赋值
                     * 
                     */
                    bool QuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>标签</p>
                     * @return Tags <p>标签</p>
                     * 
                     */
                    std::vector<std::string> GetTags() const;

                    /**
                     * 设置<p>标签</p>
                     * @param _tags <p>标签</p>
                     * 
                     */
                    void SetTags(const std::vector<std::string>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>参数改写规则</p>
                     * @return ModelRewriteRules <p>参数改写规则</p>
                     * 
                     */
                    std::vector<AIGWModelRewriteRule> GetModelRewriteRules() const;

                    /**
                     * 设置<p>参数改写规则</p>
                     * @param _modelRewriteRules <p>参数改写规则</p>
                     * 
                     */
                    void SetModelRewriteRules(const std::vector<AIGWModelRewriteRule>& _modelRewriteRules);

                    /**
                     * 判断参数 ModelRewriteRules 是否已赋值
                     * @return ModelRewriteRules 是否已赋值
                     * 
                     */
                    bool ModelRewriteRulesHasBeenSet() const;

                    /**
                     * 获取<p>模型自定义供应商名称</p>
                     * @return CustomProviderName <p>模型自定义供应商名称</p>
                     * 
                     */
                    std::string GetCustomProviderName() const;

                    /**
                     * 设置<p>模型自定义供应商名称</p>
                     * @param _customProviderName <p>模型自定义供应商名称</p>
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
                     * 获取<p>模型自定义供应商 ID</p>
                     * @return CustomProviderId <p>模型自定义供应商 ID</p>
                     * 
                     */
                    std::string GetCustomProviderId() const;

                    /**
                     * 设置<p>模型自定义供应商 ID</p>
                     * @param _customProviderId <p>模型自定义供应商 ID</p>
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
                     * 获取<p>外部服务来源ID</p>
                     * @return ExternalInstanceId <p>外部服务来源ID</p>
                     * 
                     */
                    std::string GetExternalInstanceId() const;

                    /**
                     * 设置<p>外部服务来源ID</p>
                     * @param _externalInstanceId <p>外部服务来源ID</p>
                     * 
                     */
                    void SetExternalInstanceId(const std::string& _externalInstanceId);

                    /**
                     * 判断参数 ExternalInstanceId 是否已赋值
                     * @return ExternalInstanceId 是否已赋值
                     * 
                     */
                    bool ExternalInstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>其他参数</p>
                     * @return ExtParams <p>其他参数</p>
                     * 
                     */
                    std::vector<KeyValue> GetExtParams() const;

                    /**
                     * 设置<p>其他参数</p>
                     * @param _extParams <p>其他参数</p>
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
                     * 获取<p>密钥轮转开关</p>
                     * @return KeyRotationEnabled <p>密钥轮转开关</p>
                     * 
                     */
                    bool GetKeyRotationEnabled() const;

                    /**
                     * 设置<p>密钥轮转开关</p>
                     * @param _keyRotationEnabled <p>密钥轮转开关</p>
                     * 
                     */
                    void SetKeyRotationEnabled(const bool& _keyRotationEnabled);

                    /**
                     * 判断参数 KeyRotationEnabled 是否已赋值
                     * @return KeyRotationEnabled 是否已赋值
                     * 
                     */
                    bool KeyRotationEnabledHasBeenSet() const;

                    /**
                     * 获取<p>密钥轮转周期单位：天数</p>
                     * @return KeyRotationPeriodDays <p>密钥轮转周期单位：天数</p>
                     * 
                     */
                    uint64_t GetKeyRotationPeriodDays() const;

                    /**
                     * 设置<p>密钥轮转周期单位：天数</p>
                     * @param _keyRotationPeriodDays <p>密钥轮转周期单位：天数</p>
                     * 
                     */
                    void SetKeyRotationPeriodDays(const uint64_t& _keyRotationPeriodDays);

                    /**
                     * 判断参数 KeyRotationPeriodDays 是否已赋值
                     * @return KeyRotationPeriodDays 是否已赋值
                     * 
                     */
                    bool KeyRotationPeriodDaysHasBeenSet() const;

                    /**
                     * 获取<p>来源服务 ID。</p>
                     * @return SourceId <p>来源服务 ID。</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>来源服务 ID。</p>
                     * @param _sourceId <p>来源服务 ID。</p>
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取<p>命名空间。</p>
                     * @return Namespace <p>命名空间。</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>命名空间。</p>
                     * @param _namespace <p>命名空间。</p>
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>服务名称。</p>
                     * @return ServiceName <p>服务名称。</p>
                     * 
                     */
                    std::string GetServiceName() const;

                    /**
                     * 设置<p>服务名称。</p>
                     * @param _serviceName <p>服务名称。</p>
                     * 
                     */
                    void SetServiceName(const std::string& _serviceName);

                    /**
                     * 判断参数 ServiceName 是否已赋值
                     * @return ServiceName 是否已赋值
                     * 
                     */
                    bool ServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>协议类型，如 OpenAI、Custom。</p>
                     * @return Protocol <p>协议类型，如 OpenAI、Custom。</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>协议类型，如 OpenAI、Custom。</p>
                     * @param _protocol <p>协议类型，如 OpenAI、Custom。</p>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>负载均衡配置</p>
                     * @return LoadBalanceConfig <p>负载均衡配置</p>
                     * 
                     */
                    AIGWLoadBalanceConfig GetLoadBalanceConfig() const;

                    /**
                     * 设置<p>负载均衡配置</p>
                     * @param _loadBalanceConfig <p>负载均衡配置</p>
                     * 
                     */
                    void SetLoadBalanceConfig(const AIGWLoadBalanceConfig& _loadBalanceConfig);

                    /**
                     * 判断参数 LoadBalanceConfig 是否已赋值
                     * @return LoadBalanceConfig 是否已赋值
                     * 
                     */
                    bool LoadBalanceConfigHasBeenSet() const;

                    /**
                     * 获取<p>智能负载均衡配置</p>
                     * @return SmartBalance <p>智能负载均衡配置</p>
                     * 
                     */
                    AIGWSmartBalanceConfig GetSmartBalance() const;

                    /**
                     * 设置<p>智能负载均衡配置</p>
                     * @param _smartBalance <p>智能负载均衡配置</p>
                     * 
                     */
                    void SetSmartBalance(const AIGWSmartBalanceConfig& _smartBalance);

                    /**
                     * 判断参数 SmartBalance 是否已赋值
                     * @return SmartBalance 是否已赋值
                     * 
                     */
                    bool SmartBalanceHasBeenSet() const;

                    /**
                     * 获取<p>内容长度限制配置</p>
                     * @return LengthLimitConfig <p>内容长度限制配置</p>
                     * 
                     */
                    AIGWLengthLimitConfig GetLengthLimitConfig() const;

                    /**
                     * 设置<p>内容长度限制配置</p>
                     * @param _lengthLimitConfig <p>内容长度限制配置</p>
                     * 
                     */
                    void SetLengthLimitConfig(const AIGWLengthLimitConfig& _lengthLimitConfig);

                    /**
                     * 判断参数 LengthLimitConfig 是否已赋值
                     * @return LengthLimitConfig 是否已赋值
                     * 
                     */
                    bool LengthLimitConfigHasBeenSet() const;

                private:

                    /**
                     * <p>网关 id。</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>服务名称，最长60个字符，支持中英文大小写、数字及分隔符（“-”、“_”)，不能以数字和分隔符开头，不能以分隔符结尾。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>服务类型。目前仅支持 LLMService。枚举值：LLMService： 大语言模型服务</p>
                     */
                    std::string m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>选择模型提供商, 选项：OpenAI、Anthropic、Azure OpenAI等。</p>
                     */
                    std::string m_modelProvider;
                    bool m_modelProviderHasBeenSet;

                    /**
                     * <p>API协议标准，根据供应商动态变化：OpenAI→OpenAI/v1，Anthropic→Anthropic/v1等</p>
                     */
                    std::string m_modelProtocol;
                    bool m_modelProtocolHasBeenSet;

                    /**
                     * <p>模型选择方式，选项：Specify（指定模型）、PassThrough（透传请求模型）。</p>
                     */
                    std::string m_modelSelector;
                    bool m_modelSelectorHasBeenSet;

                    /**
                     * <p>LLM 厂商颁发的认证信息 token 。</p>
                     */
                    std::vector<std::string> m_secretKeyIds;
                    bool m_secretKeyIdsHasBeenSet;

                    /**
                     * <p>默认模型，模型选择方式为 Specify 时必填。</p>
                     */
                    std::string m_defaultModel;
                    bool m_defaultModelHasBeenSet;

                    /**
                     * <p>开启模型降级，模型选择方式为 Specify 时必填。</p>
                     */
                    bool m_enableModelFallback;
                    bool m_enableModelFallbackHasBeenSet;

                    /**
                     * <p>可以配置备用模型规则，EnableSpecifyModelFallbackxa0为 true 时必填。</p>
                     */
                    CloudNativeAPIGatewayLLMModelFallbackRule m_modelFallbackRule;
                    bool m_modelFallbackRuleHasBeenSet;

                    /**
                     * <p>开启模型参数校验，是否校验客户端传递的 model 参数,xa0模型选择方式为 PassThrough 时必填</p>
                     */
                    bool m_enableModelParamCheck;
                    bool m_enableModelParamCheckHasBeenSet;

                    /**
                     * <p>模型检验信息，EnableModelParamCheckxa0为 true 时必填。</p>
                     */
                    CloudNativeAPIGatewayLLMModelParamCheckInfo m_modelParamCheckRule;
                    bool m_modelParamCheckRuleHasBeenSet;

                    /**
                     * <p>描述。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>服务提供商自定义 url</p>
                     */
                    std::string m_upstreamURL;
                    bool m_upstreamURLHasBeenSet;

                    /**
                     * <p>连接超时时间取值范围：[1, 3600000]单位：毫秒默认值：10000</p>
                     */
                    int64_t m_connectTimeout;
                    bool m_connectTimeoutHasBeenSet;

                    /**
                     * <p>写入超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     */
                    int64_t m_writeTimeout;
                    bool m_writeTimeoutHasBeenSet;

                    /**
                     * <p>读取超时时间取值范围：[1, 3600000]单位：毫秒默认值：60000</p>
                     */
                    int64_t m_readTimeout;
                    bool m_readTimeoutHasBeenSet;

                    /**
                     * <p>重试次数取值范围：[0, 5]单位：次默认值：0</p>
                     */
                    int64_t m_retries;
                    bool m_retriesHasBeenSet;

                    /**
                     * <p>路径拼接模式枚举值：FixedPath： 固定地址AutoConcat： 自动拼接</p>
                     */
                    std::string m_upstreamUrlMode;
                    bool m_upstreamUrlModeHasBeenSet;

                    /**
                     * <p>sni</p>
                     */
                    std::string m_sNI;
                    bool m_sNIHasBeenSet;

                    /**
                     * <p>模型服务级别的配额上限（RPM/TPM）。需要网关版本 ≥ 3.9.4。</p>
                     */
                    AIGWLLMQuotaLimit m_quotaLimit;
                    bool m_quotaLimitHasBeenSet;

                    /**
                     * <p>标签</p>
                     */
                    std::vector<std::string> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>参数改写规则</p>
                     */
                    std::vector<AIGWModelRewriteRule> m_modelRewriteRules;
                    bool m_modelRewriteRulesHasBeenSet;

                    /**
                     * <p>模型自定义供应商名称</p>
                     */
                    std::string m_customProviderName;
                    bool m_customProviderNameHasBeenSet;

                    /**
                     * <p>模型自定义供应商 ID</p>
                     */
                    std::string m_customProviderId;
                    bool m_customProviderIdHasBeenSet;

                    /**
                     * <p>外部服务来源ID</p>
                     */
                    std::string m_externalInstanceId;
                    bool m_externalInstanceIdHasBeenSet;

                    /**
                     * <p>其他参数</p>
                     */
                    std::vector<KeyValue> m_extParams;
                    bool m_extParamsHasBeenSet;

                    /**
                     * <p>密钥轮转开关</p>
                     */
                    bool m_keyRotationEnabled;
                    bool m_keyRotationEnabledHasBeenSet;

                    /**
                     * <p>密钥轮转周期单位：天数</p>
                     */
                    uint64_t m_keyRotationPeriodDays;
                    bool m_keyRotationPeriodDaysHasBeenSet;

                    /**
                     * <p>来源服务 ID。</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>命名空间。</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>服务名称。</p>
                     */
                    std::string m_serviceName;
                    bool m_serviceNameHasBeenSet;

                    /**
                     * <p>协议类型，如 OpenAI、Custom。</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>负载均衡配置</p>
                     */
                    AIGWLoadBalanceConfig m_loadBalanceConfig;
                    bool m_loadBalanceConfigHasBeenSet;

                    /**
                     * <p>智能负载均衡配置</p>
                     */
                    AIGWSmartBalanceConfig m_smartBalance;
                    bool m_smartBalanceHasBeenSet;

                    /**
                     * <p>内容长度限制配置</p>
                     */
                    AIGWLengthLimitConfig m_lengthLimitConfig;
                    bool m_lengthLimitConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYLLMMODELSERVICEREQUEST_H_
