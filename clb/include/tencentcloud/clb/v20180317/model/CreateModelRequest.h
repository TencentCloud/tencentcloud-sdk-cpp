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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_CREATEMODELREQUEST_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_CREATEMODELREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/clb/v20180317/model/ModelItem.h>
#include <tencentcloud/clb/v20180317/model/KeyItem.h>
#include <tencentcloud/clb/v20180317/model/ApiBaseItem.h>
#include <tencentcloud/clb/v20180317/model/TagInfo.h>
#include <tencentcloud/clb/v20180317/model/ServiceProviderHealthCheckConfigInput.h>
#include <tencentcloud/clb/v20180317/model/ServiceProviderHealthCheckConfigItemInput.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * CreateModel请求参数结构体
                */
                class CreateModelRequest : public AbstractModel
                {
                public:
                    CreateModelRequest();
                    ~CreateModelRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>接入类型：PublicBYOK/PublicCustom/PrivateCustom</p>
                     * @return AccessType <p>接入类型：PublicBYOK/PublicCustom/PrivateCustom</p>
                     * 
                     */
                    std::string GetAccessType() const;

                    /**
                     * 设置<p>接入类型：PublicBYOK/PublicCustom/PrivateCustom</p>
                     * @param _accessType <p>接入类型：PublicBYOK/PublicCustom/PrivateCustom</p>
                     * 
                     */
                    void SetAccessType(const std::string& _accessType);

                    /**
                     * 判断参数 AccessType 是否已赋值
                     * @return AccessType 是否已赋值
                     * 
                     */
                    bool AccessTypeHasBeenSet() const;

                    /**
                     * 获取<p>模型提供商</p>
                     * @return ModelProvider <p>模型提供商</p>
                     * 
                     */
                    std::string GetModelProvider() const;

                    /**
                     * 设置<p>模型提供商</p>
                     * @param _modelProvider <p>模型提供商</p>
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
                     * 获取<p>通用模型标识列表</p>
                     * @return ModelIds <p>通用模型标识列表</p>
                     * 
                     */
                    std::vector<ModelItem> GetModelIds() const;

                    /**
                     * 设置<p>通用模型标识列表</p>
                     * @param _modelIds <p>通用模型标识列表</p>
                     * 
                     */
                    void SetModelIds(const std::vector<ModelItem>& _modelIds);

                    /**
                     * 判断参数 ModelIds 是否已赋值
                     * @return ModelIds 是否已赋值
                     * 
                     */
                    bool ModelIdsHasBeenSet() const;

                    /**
                     * 获取<p>Key 列表</p>
                     * @return Keys <p>Key 列表</p>
                     * 
                     */
                    std::vector<KeyItem> GetKeys() const;

                    /**
                     * 设置<p>Key 列表</p>
                     * @param _keys <p>Key 列表</p>
                     * 
                     */
                    void SetKeys(const std::vector<KeyItem>& _keys);

                    /**
                     * 判断参数 Keys 是否已赋值
                     * @return Keys 是否已赋值
                     * 
                     */
                    bool KeysHasBeenSet() const;

                    /**
                     * 获取<p>BYOK ID(在自定义模型时在部署网络后必须填写)</p>
                     * @return ServiceProviderId <p>BYOK ID(在自定义模型时在部署网络后必须填写)</p>
                     * 
                     */
                    std::string GetServiceProviderId() const;

                    /**
                     * 设置<p>BYOK ID(在自定义模型时在部署网络后必须填写)</p>
                     * @param _serviceProviderId <p>BYOK ID(在自定义模型时在部署网络后必须填写)</p>
                     * 
                     */
                    void SetServiceProviderId(const std::string& _serviceProviderId);

                    /**
                     * 判断参数 ServiceProviderId 是否已赋值
                     * @return ServiceProviderId 是否已赋值
                     * 
                     */
                    bool ServiceProviderIdHasBeenSet() const;

                    /**
                     * 获取<p>服务供应商(创建BYOK自定义名称)。</p>
                     * @return ServiceProviderName <p>服务供应商(创建BYOK自定义名称)。</p>
                     * 
                     */
                    std::string GetServiceProviderName() const;

                    /**
                     * 设置<p>服务供应商(创建BYOK自定义名称)。</p>
                     * @param _serviceProviderName <p>服务供应商(创建BYOK自定义名称)。</p>
                     * 
                     */
                    void SetServiceProviderName(const std::string& _serviceProviderName);

                    /**
                     * 判断参数 ServiceProviderName 是否已赋值
                     * @return ServiceProviderName 是否已赋值
                     * 
                     */
                    bool ServiceProviderNameHasBeenSet() const;

                    /**
                     * 获取<p>模型协议</p>
                     * @return Protocol <p>模型协议</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>模型协议</p>
                     * @param _protocol <p>模型协议</p>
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
                     * 获取<p>API Base URL</p>
                     * @return ApiBase <p>API Base URL</p>
                     * 
                     */
                    std::string GetApiBase() const;

                    /**
                     * 设置<p>API Base URL</p>
                     * @param _apiBase <p>API Base URL</p>
                     * 
                     */
                    void SetApiBase(const std::string& _apiBase);

                    /**
                     * 判断参数 ApiBase 是否已赋值
                     * @return ApiBase 是否已赋值
                     * 
                     */
                    bool ApiBaseHasBeenSet() const;

                    /**
                     * 获取<p>多协议 Api Base URL</p>
                     * @return ApiBases <p>多协议 Api Base URL</p>
                     * 
                     */
                    std::vector<ApiBaseItem> GetApiBases() const;

                    /**
                     * 设置<p>多协议 Api Base URL</p>
                     * @param _apiBases <p>多协议 Api Base URL</p>
                     * 
                     */
                    void SetApiBases(const std::vector<ApiBaseItem>& _apiBases);

                    /**
                     * 判断参数 ApiBases 是否已赋值
                     * @return ApiBases 是否已赋值
                     * 
                     */
                    bool ApiBasesHasBeenSet() const;

                    /**
                     * 获取<p>VPC ID</p>
                     * @return VpcId <p>VPC ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC ID</p>
                     * @param _vpcId <p>VPC ID</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>子网 ID</p>
                     * @return SubnetId <p>子网 ID</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网 ID</p>
                     * @param _subnetId <p>子网 ID</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>转发请求时添加的Host请求头</p>
                     * @return HostHeader <p>转发请求时添加的Host请求头</p>
                     * 
                     */
                    std::string GetHostHeader() const;

                    /**
                     * 设置<p>转发请求时添加的Host请求头</p>
                     * @param _hostHeader <p>转发请求时添加的Host请求头</p>
                     * 
                     */
                    void SetHostHeader(const std::string& _hostHeader);

                    /**
                     * 判断参数 HostHeader 是否已赋值
                     * @return HostHeader 是否已赋值
                     * 
                     */
                    bool HostHeaderHasBeenSet() const;

                    /**
                     * 获取<p>标签信息</p>
                     * @return Tags <p>标签信息</p>
                     * 
                     */
                    std::vector<TagInfo> GetTags() const;

                    /**
                     * 设置<p>标签信息</p>
                     * @param _tags <p>标签信息</p>
                     * 
                     */
                    void SetTags(const std::vector<TagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>是否校验服务提供商的SSL证书</p>
                     * @return VerifySSL <p>是否校验服务提供商的SSL证书</p>
                     * 
                     */
                    bool GetVerifySSL() const;

                    /**
                     * 设置<p>是否校验服务提供商的SSL证书</p>
                     * @param _verifySSL <p>是否校验服务提供商的SSL证书</p>
                     * 
                     */
                    void SetVerifySSL(const bool& _verifySSL);

                    /**
                     * 判断参数 VerifySSL 是否已赋值
                     * @return VerifySSL 是否已赋值
                     * 
                     */
                    bool VerifySSLHasBeenSet() const;

                    /**
                     * 获取<p>健康检查配置</p>
                     * @return HealthCheckConfig <p>健康检查配置</p>
                     * 
                     */
                    ServiceProviderHealthCheckConfigInput GetHealthCheckConfig() const;

                    /**
                     * 设置<p>健康检查配置</p>
                     * @param _healthCheckConfig <p>健康检查配置</p>
                     * 
                     */
                    void SetHealthCheckConfig(const ServiceProviderHealthCheckConfigInput& _healthCheckConfig);

                    /**
                     * 判断参数 HealthCheckConfig 是否已赋值
                     * @return HealthCheckConfig 是否已赋值
                     * 
                     */
                    bool HealthCheckConfigHasBeenSet() const;

                    /**
                     * 获取<p>私网管道 ID</p>
                     * @return CMRPrivateNetworkTunnelId <p>私网管道 ID</p>
                     * 
                     */
                    std::string GetCMRPrivateNetworkTunnelId() const;

                    /**
                     * 设置<p>私网管道 ID</p>
                     * @param _cMRPrivateNetworkTunnelId <p>私网管道 ID</p>
                     * 
                     */
                    void SetCMRPrivateNetworkTunnelId(const std::string& _cMRPrivateNetworkTunnelId);

                    /**
                     * 判断参数 CMRPrivateNetworkTunnelId 是否已赋值
                     * @return CMRPrivateNetworkTunnelId 是否已赋值
                     * 
                     */
                    bool CMRPrivateNetworkTunnelIdHasBeenSet() const;

                    /**
                     * 获取<p>健康检查配置</p>
                     * @return HealthCheckConfigs <p>健康检查配置</p>
                     * 
                     */
                    std::vector<ServiceProviderHealthCheckConfigItemInput> GetHealthCheckConfigs() const;

                    /**
                     * 设置<p>健康检查配置</p>
                     * @param _healthCheckConfigs <p>健康检查配置</p>
                     * 
                     */
                    void SetHealthCheckConfigs(const std::vector<ServiceProviderHealthCheckConfigItemInput>& _healthCheckConfigs);

                    /**
                     * 判断参数 HealthCheckConfigs 是否已赋值
                     * @return HealthCheckConfigs 是否已赋值
                     * 
                     */
                    bool HealthCheckConfigsHasBeenSet() const;

                    /**
                     * 获取<p>模型输出模态</p><p>枚举值：</p><ul><li>chat： 文本</li><li>embedding： 向量</li><li>video： 视频</li><li>rerank： 重排序</li><li>realtime： 实时语音</li></ul><p>realtime 使用单端点接入，必须提供 ApiBase 和 EndpointPath；EndpointPath 以 / 开头且不超过 64 字符。不支持 ApiBases、InputModalities、HealthCheckMaxTokens 或 HealthCheckProtocol。</p>
                     * @return Capability <p>模型输出模态</p><p>枚举值：</p><ul><li>chat： 文本</li><li>embedding： 向量</li><li>video： 视频</li><li>rerank： 重排序</li><li>realtime： 实时语音</li></ul><p>realtime 使用单端点接入，必须提供 ApiBase 和 EndpointPath；EndpointPath 以 / 开头且不超过 64 字符。不支持 ApiBases、InputModalities、HealthCheckMaxTokens 或 HealthCheckProtocol。</p>
                     * 
                     */
                    std::string GetCapability() const;

                    /**
                     * 设置<p>模型输出模态</p><p>枚举值：</p><ul><li>chat： 文本</li><li>embedding： 向量</li><li>video： 视频</li><li>rerank： 重排序</li><li>realtime： 实时语音</li></ul><p>realtime 使用单端点接入，必须提供 ApiBase 和 EndpointPath；EndpointPath 以 / 开头且不超过 64 字符。不支持 ApiBases、InputModalities、HealthCheckMaxTokens 或 HealthCheckProtocol。</p>
                     * @param _capability <p>模型输出模态</p><p>枚举值：</p><ul><li>chat： 文本</li><li>embedding： 向量</li><li>video： 视频</li><li>rerank： 重排序</li><li>realtime： 实时语音</li></ul><p>realtime 使用单端点接入，必须提供 ApiBase 和 EndpointPath；EndpointPath 以 / 开头且不超过 64 字符。不支持 ApiBases、InputModalities、HealthCheckMaxTokens 或 HealthCheckProtocol。</p>
                     * 
                     */
                    void SetCapability(const std::string& _capability);

                    /**
                     * 判断参数 Capability 是否已赋值
                     * @return Capability 是否已赋值
                     * 
                     */
                    bool CapabilityHasBeenSet() const;

                    /**
                     * 获取<p>请求后缀</p>
                     * @return EndpointPath <p>请求后缀</p>
                     * 
                     */
                    std::string GetEndpointPath() const;

                    /**
                     * 设置<p>请求后缀</p>
                     * @param _endpointPath <p>请求后缀</p>
                     * 
                     */
                    void SetEndpointPath(const std::string& _endpointPath);

                    /**
                     * 判断参数 EndpointPath 是否已赋值
                     * @return EndpointPath 是否已赋值
                     * 
                     */
                    bool EndpointPathHasBeenSet() const;

                    /**
                     * 获取<p>连接方式。可选值：Public（沿用原有接入方式）、IntranetAccess（内网接入 / Intranet Access）。内网接入当前仅适用于TokenHub按量服务，不支持Token Plan。内网地址及文本请求路径由平台确定，不传ApiBase、HostHeader、VerifySSL或私网管道参数。</p><p>不传默认Public。AccessType继续按原接入类型填写，内网接入使用PublicCustom；内网文本不传ApiBases或EndpointPath。IntranetAccess时必须同时传IntranetSite。</p>
                     * @return ConnectionType <p>连接方式。可选值：Public（沿用原有接入方式）、IntranetAccess（内网接入 / Intranet Access）。内网接入当前仅适用于TokenHub按量服务，不支持Token Plan。内网地址及文本请求路径由平台确定，不传ApiBase、HostHeader、VerifySSL或私网管道参数。</p><p>不传默认Public。AccessType继续按原接入类型填写，内网接入使用PublicCustom；内网文本不传ApiBases或EndpointPath。IntranetAccess时必须同时传IntranetSite。</p>
                     * 
                     */
                    std::string GetConnectionType() const;

                    /**
                     * 设置<p>连接方式。可选值：Public（沿用原有接入方式）、IntranetAccess（内网接入 / Intranet Access）。内网接入当前仅适用于TokenHub按量服务，不支持Token Plan。内网地址及文本请求路径由平台确定，不传ApiBase、HostHeader、VerifySSL或私网管道参数。</p><p>不传默认Public。AccessType继续按原接入类型填写，内网接入使用PublicCustom；内网文本不传ApiBases或EndpointPath。IntranetAccess时必须同时传IntranetSite。</p>
                     * @param _connectionType <p>连接方式。可选值：Public（沿用原有接入方式）、IntranetAccess（内网接入 / Intranet Access）。内网接入当前仅适用于TokenHub按量服务，不支持Token Plan。内网地址及文本请求路径由平台确定，不传ApiBase、HostHeader、VerifySSL或私网管道参数。</p><p>不传默认Public。AccessType继续按原接入类型填写，内网接入使用PublicCustom；内网文本不传ApiBases或EndpointPath。IntranetAccess时必须同时传IntranetSite。</p>
                     * 
                     */
                    void SetConnectionType(const std::string& _connectionType);

                    /**
                     * 判断参数 ConnectionType 是否已赋值
                     * @return ConnectionType 是否已赋值
                     * 
                     */
                    bool ConnectionTypeHasBeenSet() const;

                    /**
                     * 获取<p>内网接入站点，用于标识用户选择的账号站点及地域。仅ConnectionType=IntranetAccess时必填；ConnectionType=Public时不允许传入。</p><p>支持中英文输入，取值须与下列文案之一完全一致（英文 / 中文等价）：</p><ul><li>Mainland Account (Guangzhou) - Pay-as-you-go / 国内站（广州）· 按量计费：国内站账号，广州地域</li><li>Mainland Account (Singapore) - Pay-as-you-go / 国内站（新加坡）· 按量计费：国内站账号，新加坡地域</li><li>International Account (Guangzhou) - Pay-as-you-go / 国际站（广州）· 按量计费：国际站账号，广州地域</li><li>International Account (Singapore) - Pay-as-you-go / 国际站（新加坡）· 按量计费：国际站账号，新加坡地域</li></ul><p>服务端将中英文输入统一映射为同一站点及地域，并据此确定内网目标；不再按主账号站点或模型路由实例地域推断。取值不在上述范围内，或该站点地域未配置内网目标时，返回InvalidParameter。</p>
                     * @return IntranetSite <p>内网接入站点，用于标识用户选择的账号站点及地域。仅ConnectionType=IntranetAccess时必填；ConnectionType=Public时不允许传入。</p><p>支持中英文输入，取值须与下列文案之一完全一致（英文 / 中文等价）：</p><ul><li>Mainland Account (Guangzhou) - Pay-as-you-go / 国内站（广州）· 按量计费：国内站账号，广州地域</li><li>Mainland Account (Singapore) - Pay-as-you-go / 国内站（新加坡）· 按量计费：国内站账号，新加坡地域</li><li>International Account (Guangzhou) - Pay-as-you-go / 国际站（广州）· 按量计费：国际站账号，广州地域</li><li>International Account (Singapore) - Pay-as-you-go / 国际站（新加坡）· 按量计费：国际站账号，新加坡地域</li></ul><p>服务端将中英文输入统一映射为同一站点及地域，并据此确定内网目标；不再按主账号站点或模型路由实例地域推断。取值不在上述范围内，或该站点地域未配置内网目标时，返回InvalidParameter。</p>
                     * 
                     */
                    std::string GetIntranetSite() const;

                    /**
                     * 设置<p>内网接入站点，用于标识用户选择的账号站点及地域。仅ConnectionType=IntranetAccess时必填；ConnectionType=Public时不允许传入。</p><p>支持中英文输入，取值须与下列文案之一完全一致（英文 / 中文等价）：</p><ul><li>Mainland Account (Guangzhou) - Pay-as-you-go / 国内站（广州）· 按量计费：国内站账号，广州地域</li><li>Mainland Account (Singapore) - Pay-as-you-go / 国内站（新加坡）· 按量计费：国内站账号，新加坡地域</li><li>International Account (Guangzhou) - Pay-as-you-go / 国际站（广州）· 按量计费：国际站账号，广州地域</li><li>International Account (Singapore) - Pay-as-you-go / 国际站（新加坡）· 按量计费：国际站账号，新加坡地域</li></ul><p>服务端将中英文输入统一映射为同一站点及地域，并据此确定内网目标；不再按主账号站点或模型路由实例地域推断。取值不在上述范围内，或该站点地域未配置内网目标时，返回InvalidParameter。</p>
                     * @param _intranetSite <p>内网接入站点，用于标识用户选择的账号站点及地域。仅ConnectionType=IntranetAccess时必填；ConnectionType=Public时不允许传入。</p><p>支持中英文输入，取值须与下列文案之一完全一致（英文 / 中文等价）：</p><ul><li>Mainland Account (Guangzhou) - Pay-as-you-go / 国内站（广州）· 按量计费：国内站账号，广州地域</li><li>Mainland Account (Singapore) - Pay-as-you-go / 国内站（新加坡）· 按量计费：国内站账号，新加坡地域</li><li>International Account (Guangzhou) - Pay-as-you-go / 国际站（广州）· 按量计费：国际站账号，广州地域</li><li>International Account (Singapore) - Pay-as-you-go / 国际站（新加坡）· 按量计费：国际站账号，新加坡地域</li></ul><p>服务端将中英文输入统一映射为同一站点及地域，并据此确定内网目标；不再按主账号站点或模型路由实例地域推断。取值不在上述范围内，或该站点地域未配置内网目标时，返回InvalidParameter。</p>
                     * 
                     */
                    void SetIntranetSite(const std::string& _intranetSite);

                    /**
                     * 判断参数 IntranetSite 是否已赋值
                     * @return IntranetSite 是否已赋值
                     * 
                     */
                    bool IntranetSiteHasBeenSet() const;

                private:

                    /**
                     * <p>接入类型：PublicBYOK/PublicCustom/PrivateCustom</p>
                     */
                    std::string m_accessType;
                    bool m_accessTypeHasBeenSet;

                    /**
                     * <p>模型提供商</p>
                     */
                    std::string m_modelProvider;
                    bool m_modelProviderHasBeenSet;

                    /**
                     * <p>通用模型标识列表</p>
                     */
                    std::vector<ModelItem> m_modelIds;
                    bool m_modelIdsHasBeenSet;

                    /**
                     * <p>Key 列表</p>
                     */
                    std::vector<KeyItem> m_keys;
                    bool m_keysHasBeenSet;

                    /**
                     * <p>BYOK ID(在自定义模型时在部署网络后必须填写)</p>
                     */
                    std::string m_serviceProviderId;
                    bool m_serviceProviderIdHasBeenSet;

                    /**
                     * <p>服务供应商(创建BYOK自定义名称)。</p>
                     */
                    std::string m_serviceProviderName;
                    bool m_serviceProviderNameHasBeenSet;

                    /**
                     * <p>模型协议</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>API Base URL</p>
                     */
                    std::string m_apiBase;
                    bool m_apiBaseHasBeenSet;

                    /**
                     * <p>多协议 Api Base URL</p>
                     */
                    std::vector<ApiBaseItem> m_apiBases;
                    bool m_apiBasesHasBeenSet;

                    /**
                     * <p>VPC ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>子网 ID</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>转发请求时添加的Host请求头</p>
                     */
                    std::string m_hostHeader;
                    bool m_hostHeaderHasBeenSet;

                    /**
                     * <p>标签信息</p>
                     */
                    std::vector<TagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>是否校验服务提供商的SSL证书</p>
                     */
                    bool m_verifySSL;
                    bool m_verifySSLHasBeenSet;

                    /**
                     * <p>健康检查配置</p>
                     */
                    ServiceProviderHealthCheckConfigInput m_healthCheckConfig;
                    bool m_healthCheckConfigHasBeenSet;

                    /**
                     * <p>私网管道 ID</p>
                     */
                    std::string m_cMRPrivateNetworkTunnelId;
                    bool m_cMRPrivateNetworkTunnelIdHasBeenSet;

                    /**
                     * <p>健康检查配置</p>
                     */
                    std::vector<ServiceProviderHealthCheckConfigItemInput> m_healthCheckConfigs;
                    bool m_healthCheckConfigsHasBeenSet;

                    /**
                     * <p>模型输出模态</p><p>枚举值：</p><ul><li>chat： 文本</li><li>embedding： 向量</li><li>video： 视频</li><li>rerank： 重排序</li><li>realtime： 实时语音</li></ul><p>realtime 使用单端点接入，必须提供 ApiBase 和 EndpointPath；EndpointPath 以 / 开头且不超过 64 字符。不支持 ApiBases、InputModalities、HealthCheckMaxTokens 或 HealthCheckProtocol。</p>
                     */
                    std::string m_capability;
                    bool m_capabilityHasBeenSet;

                    /**
                     * <p>请求后缀</p>
                     */
                    std::string m_endpointPath;
                    bool m_endpointPathHasBeenSet;

                    /**
                     * <p>连接方式。可选值：Public（沿用原有接入方式）、IntranetAccess（内网接入 / Intranet Access）。内网接入当前仅适用于TokenHub按量服务，不支持Token Plan。内网地址及文本请求路径由平台确定，不传ApiBase、HostHeader、VerifySSL或私网管道参数。</p><p>不传默认Public。AccessType继续按原接入类型填写，内网接入使用PublicCustom；内网文本不传ApiBases或EndpointPath。IntranetAccess时必须同时传IntranetSite。</p>
                     */
                    std::string m_connectionType;
                    bool m_connectionTypeHasBeenSet;

                    /**
                     * <p>内网接入站点，用于标识用户选择的账号站点及地域。仅ConnectionType=IntranetAccess时必填；ConnectionType=Public时不允许传入。</p><p>支持中英文输入，取值须与下列文案之一完全一致（英文 / 中文等价）：</p><ul><li>Mainland Account (Guangzhou) - Pay-as-you-go / 国内站（广州）· 按量计费：国内站账号，广州地域</li><li>Mainland Account (Singapore) - Pay-as-you-go / 国内站（新加坡）· 按量计费：国内站账号，新加坡地域</li><li>International Account (Guangzhou) - Pay-as-you-go / 国际站（广州）· 按量计费：国际站账号，广州地域</li><li>International Account (Singapore) - Pay-as-you-go / 国际站（新加坡）· 按量计费：国际站账号，新加坡地域</li></ul><p>服务端将中英文输入统一映射为同一站点及地域，并据此确定内网目标；不再按主账号站点或模型路由实例地域推断。取值不在上述范围内，或该站点地域未配置内网目标时，返回InvalidParameter。</p>
                     */
                    std::string m_intranetSite;
                    bool m_intranetSiteHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_CREATEMODELREQUEST_H_
