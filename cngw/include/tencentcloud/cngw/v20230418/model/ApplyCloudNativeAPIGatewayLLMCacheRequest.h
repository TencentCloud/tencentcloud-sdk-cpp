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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_APPLYCLOUDNATIVEAPIGATEWAYLLMCACHEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_APPLYCLOUDNATIVEAPIGATEWAYLLMCACHEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWExactCacheConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSemanticCacheConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ApplyCloudNativeAPIGatewayLLMCache请求参数结构体
                */
                class ApplyCloudNativeAPIGatewayLLMCacheRequest : public AbstractModel
                {
                public:
                    ApplyCloudNativeAPIGatewayLLMCacheRequest();
                    ~ApplyCloudNativeAPIGatewayLLMCacheRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关实例ID</p>
                     * @return GatewayId <p>网关实例ID</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关实例ID</p>
                     * @param _gatewayId <p>网关实例ID</p>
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
                     * 获取<p>资源类型</p><p>枚举值：</p><ul><li>ModelAPI： 模型API</li></ul>
                     * @return ResourceType <p>资源类型</p><p>枚举值：</p><ul><li>ModelAPI： 模型API</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>资源类型</p><p>枚举值：</p><ul><li>ModelAPI： 模型API</li></ul>
                     * @param _resourceType <p>资源类型</p><p>枚举值：</p><ul><li>ModelAPI： 模型API</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源ID</p>
                     * @return ResourceId <p>资源ID</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源ID</p>
                     * @param _resourceId <p>资源ID</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>是否开启</p>
                     * @return Enable <p>是否开启</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>是否开启</p>
                     * @param _enable <p>是否开启</p>
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>精确缓存配置</p>
                     * @return ExactCache <p>精确缓存配置</p>
                     * 
                     */
                    AIGWExactCacheConfig GetExactCache() const;

                    /**
                     * 设置<p>精确缓存配置</p>
                     * @param _exactCache <p>精确缓存配置</p>
                     * 
                     */
                    void SetExactCache(const AIGWExactCacheConfig& _exactCache);

                    /**
                     * 判断参数 ExactCache 是否已赋值
                     * @return ExactCache 是否已赋值
                     * 
                     */
                    bool ExactCacheHasBeenSet() const;

                    /**
                     * 获取<p>语义缓存配置</p>
                     * @return SemanticCache <p>语义缓存配置</p>
                     * 
                     */
                    AIGWSemanticCacheConfig GetSemanticCache() const;

                    /**
                     * 设置<p>语义缓存配置</p>
                     * @param _semanticCache <p>语义缓存配置</p>
                     * 
                     */
                    void SetSemanticCache(const AIGWSemanticCacheConfig& _semanticCache);

                    /**
                     * 判断参数 SemanticCache 是否已赋值
                     * @return SemanticCache 是否已赋值
                     * 
                     */
                    bool SemanticCacheHasBeenSet() const;

                    /**
                     * 获取<p>是否开启缓存隔离</p>
                     * @return EnableCacheIsolation <p>是否开启缓存隔离</p>
                     * 
                     */
                    bool GetEnableCacheIsolation() const;

                    /**
                     * 设置<p>是否开启缓存隔离</p>
                     * @param _enableCacheIsolation <p>是否开启缓存隔离</p>
                     * 
                     */
                    void SetEnableCacheIsolation(const bool& _enableCacheIsolation);

                    /**
                     * 判断参数 EnableCacheIsolation 是否已赋值
                     * @return EnableCacheIsolation 是否已赋值
                     * 
                     */
                    bool EnableCacheIsolationHasBeenSet() const;

                    /**
                     * 获取<p>缓存隔离维度</p><p>枚举值：</p><ul><li>Consumer：按消费者隔离</li><li>ConsumerGroup：按消费者组隔离</li></ul>
                     * @return CacheIsolationDimension <p>缓存隔离维度</p><p>枚举值：</p><ul><li>Consumer：按消费者隔离</li><li>ConsumerGroup：按消费者组隔离</li></ul>
                     * 
                     */
                    std::string GetCacheIsolationDimension() const;

                    /**
                     * 设置<p>缓存隔离维度</p><p>枚举值：</p><ul><li>Consumer：按消费者隔离</li><li>ConsumerGroup：按消费者组隔离</li></ul>
                     * @param _cacheIsolationDimension <p>缓存隔离维度</p><p>枚举值：</p><ul><li>Consumer：按消费者隔离</li><li>ConsumerGroup：按消费者组隔离</li></ul>
                     * 
                     */
                    void SetCacheIsolationDimension(const std::string& _cacheIsolationDimension);

                    /**
                     * 判断参数 CacheIsolationDimension 是否已赋值
                     * @return CacheIsolationDimension 是否已赋值
                     * 
                     */
                    bool CacheIsolationDimensionHasBeenSet() const;

                    /**
                     * 获取<p>只缓存成功的请求</p>
                     * @return CacheOnlySuccess <p>只缓存成功的请求</p>
                     * 
                     */
                    bool GetCacheOnlySuccess() const;

                    /**
                     * 设置<p>只缓存成功的请求</p>
                     * @param _cacheOnlySuccess <p>只缓存成功的请求</p>
                     * 
                     */
                    void SetCacheOnlySuccess(const bool& _cacheOnlySuccess);

                    /**
                     * 判断参数 CacheOnlySuccess 是否已赋值
                     * @return CacheOnlySuccess 是否已赋值
                     * 
                     */
                    bool CacheOnlySuccessHasBeenSet() const;

                    /**
                     * 获取<p>缓存请求头</p>
                     * @return CacheHeaderIndicator <p>缓存请求头</p>
                     * 
                     */
                    bool GetCacheHeaderIndicator() const;

                    /**
                     * 设置<p>缓存请求头</p>
                     * @param _cacheHeaderIndicator <p>缓存请求头</p>
                     * 
                     */
                    void SetCacheHeaderIndicator(const bool& _cacheHeaderIndicator);

                    /**
                     * 判断参数 CacheHeaderIndicator 是否已赋值
                     * @return CacheHeaderIndicator 是否已赋值
                     * 
                     */
                    bool CacheHeaderIndicatorHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例ID</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>资源类型</p><p>枚举值：</p><ul><li>ModelAPI： 模型API</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>资源ID</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>是否开启</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>精确缓存配置</p>
                     */
                    AIGWExactCacheConfig m_exactCache;
                    bool m_exactCacheHasBeenSet;

                    /**
                     * <p>语义缓存配置</p>
                     */
                    AIGWSemanticCacheConfig m_semanticCache;
                    bool m_semanticCacheHasBeenSet;

                    /**
                     * <p>是否开启缓存隔离</p>
                     */
                    bool m_enableCacheIsolation;
                    bool m_enableCacheIsolationHasBeenSet;

                    /**
                     * <p>缓存隔离维度</p><p>枚举值：</p><ul><li>Consumer：按消费者隔离</li><li>ConsumerGroup：按消费者组隔离</li></ul>
                     */
                    std::string m_cacheIsolationDimension;
                    bool m_cacheIsolationDimensionHasBeenSet;

                    /**
                     * <p>只缓存成功的请求</p>
                     */
                    bool m_cacheOnlySuccess;
                    bool m_cacheOnlySuccessHasBeenSet;

                    /**
                     * <p>缓存请求头</p>
                     */
                    bool m_cacheHeaderIndicator;
                    bool m_cacheHeaderIndicatorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_APPLYCLOUDNATIVEAPIGATEWAYLLMCACHEREQUEST_H_
