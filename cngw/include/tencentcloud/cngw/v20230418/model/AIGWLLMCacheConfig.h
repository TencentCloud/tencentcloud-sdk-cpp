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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 模型API 缓存配置
                */
                class AIGWLLMCacheConfig : public AbstractModel
                {
                public:
                    AIGWLLMCacheConfig();
                    ~AIGWLLMCacheConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>资源名称</p>
                     * @return ResourceName <p>资源名称</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>资源名称</p>
                     * @param _resourceName <p>资源名称</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>是否启用</p>
                     * @return Enable <p>是否启用</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>是否启用</p>
                     * @param _enable <p>是否启用</p>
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
                     * 获取<p>开启缓存隔离</p>
                     * @return EnableCacheIsolation <p>开启缓存隔离</p>
                     * 
                     */
                    bool GetEnableCacheIsolation() const;

                    /**
                     * 设置<p>开启缓存隔离</p>
                     * @param _enableCacheIsolation <p>开启缓存隔离</p>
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
                     * 获取<p>缓存隔离维度</p>
                     * @return CacheIsolationDimension <p>缓存隔离维度</p>
                     * 
                     */
                    std::string GetCacheIsolationDimension() const;

                    /**
                     * 设置<p>缓存隔离维度</p>
                     * @param _cacheIsolationDimension <p>缓存隔离维度</p>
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
                     * 获取<p>仅缓存成功请求</p>
                     * @return CacheOnlySuccess <p>仅缓存成功请求</p>
                     * 
                     */
                    bool GetCacheOnlySuccess() const;

                    /**
                     * 设置<p>仅缓存成功请求</p>
                     * @param _cacheOnlySuccess <p>仅缓存成功请求</p>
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
                     * 获取<p>缓存header标识</p>
                     * @return CacheHeaderIndicator <p>缓存header标识</p>
                     * 
                     */
                    bool GetCacheHeaderIndicator() const;

                    /**
                     * 设置<p>缓存header标识</p>
                     * @param _cacheHeaderIndicator <p>缓存header标识</p>
                     * 
                     */
                    void SetCacheHeaderIndicator(const bool& _cacheHeaderIndicator);

                    /**
                     * 判断参数 CacheHeaderIndicator 是否已赋值
                     * @return CacheHeaderIndicator 是否已赋值
                     * 
                     */
                    bool CacheHeaderIndicatorHasBeenSet() const;

                    /**
                     * 获取<p>缓存类型列表</p>
                     * @return CacheTypes <p>缓存类型列表</p>
                     * 
                     */
                    std::vector<std::string> GetCacheTypes() const;

                    /**
                     * 设置<p>缓存类型列表</p>
                     * @param _cacheTypes <p>缓存类型列表</p>
                     * 
                     */
                    void SetCacheTypes(const std::vector<std::string>& _cacheTypes);

                    /**
                     * 判断参数 CacheTypes 是否已赋值
                     * @return CacheTypes 是否已赋值
                     * 
                     */
                    bool CacheTypesHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * @return CreateTime <p>创建时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * @param _createTime <p>创建时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>修改时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * @return ModifyTime <p>修改时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>修改时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * @param _modifyTime <p>修改时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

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
                     * <p>资源名称</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>是否启用</p>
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
                     * <p>开启缓存隔离</p>
                     */
                    bool m_enableCacheIsolation;
                    bool m_enableCacheIsolationHasBeenSet;

                    /**
                     * <p>缓存隔离维度</p>
                     */
                    std::string m_cacheIsolationDimension;
                    bool m_cacheIsolationDimensionHasBeenSet;

                    /**
                     * <p>仅缓存成功请求</p>
                     */
                    bool m_cacheOnlySuccess;
                    bool m_cacheOnlySuccessHasBeenSet;

                    /**
                     * <p>缓存header标识</p>
                     */
                    bool m_cacheHeaderIndicator;
                    bool m_cacheHeaderIndicatorHasBeenSet;

                    /**
                     * <p>缓存类型列表</p>
                     */
                    std::vector<std::string> m_cacheTypes;
                    bool m_cacheTypesHasBeenSet;

                    /**
                     * <p>创建时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>修改时间</p><p>参数格式：yyyy-MM-dd HH-mm-ss</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIG_H_
