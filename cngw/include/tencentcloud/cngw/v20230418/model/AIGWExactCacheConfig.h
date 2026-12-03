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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWEXACTCACHECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWEXACTCACHECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWRedisConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 精确缓存配置
                */
                class AIGWExactCacheConfig : public AbstractModel
                {
                public:
                    AIGWExactCacheConfig();
                    ~AIGWExactCacheConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>开启精确缓存</p>
                     * @return Enable <p>开启精确缓存</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>开启精确缓存</p>
                     * @param _enable <p>开启精确缓存</p>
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
                     * 获取<p>缓存超时时间</p>
                     * @return TTL <p>缓存超时时间</p>
                     * 
                     */
                    int64_t GetTTL() const;

                    /**
                     * 设置<p>缓存超时时间</p>
                     * @param _tTL <p>缓存超时时间</p>
                     * 
                     */
                    void SetTTL(const int64_t& _tTL);

                    /**
                     * 判断参数 TTL 是否已赋值
                     * @return TTL 是否已赋值
                     * 
                     */
                    bool TTLHasBeenSet() const;

                    /**
                     * 获取<p>缓存策略</p>
                     * @return CacheKeyStrategy <p>缓存策略</p>
                     * 
                     */
                    std::string GetCacheKeyStrategy() const;

                    /**
                     * 设置<p>缓存策略</p>
                     * @param _cacheKeyStrategy <p>缓存策略</p>
                     * 
                     */
                    void SetCacheKeyStrategy(const std::string& _cacheKeyStrategy);

                    /**
                     * 判断参数 CacheKeyStrategy 是否已赋值
                     * @return CacheKeyStrategy 是否已赋值
                     * 
                     */
                    bool CacheKeyStrategyHasBeenSet() const;

                    /**
                     * 获取<p>缓存维度</p><p>枚举值：</p><ul><li>OnlyMessage： 仅消息</li><li>MessageWithTool： 消息和工具</li></ul>
                     * @return CacheKeyDimension <p>缓存维度</p><p>枚举值：</p><ul><li>OnlyMessage： 仅消息</li><li>MessageWithTool： 消息和工具</li></ul>
                     * 
                     */
                    std::string GetCacheKeyDimension() const;

                    /**
                     * 设置<p>缓存维度</p><p>枚举值：</p><ul><li>OnlyMessage： 仅消息</li><li>MessageWithTool： 消息和工具</li></ul>
                     * @param _cacheKeyDimension <p>缓存维度</p><p>枚举值：</p><ul><li>OnlyMessage： 仅消息</li><li>MessageWithTool： 消息和工具</li></ul>
                     * 
                     */
                    void SetCacheKeyDimension(const std::string& _cacheKeyDimension);

                    /**
                     * 判断参数 CacheKeyDimension 是否已赋值
                     * @return CacheKeyDimension 是否已赋值
                     * 
                     */
                    bool CacheKeyDimensionHasBeenSet() const;

                    /**
                     * 获取<p>最大对话深度</p>
                     * @return MaxChainDepth <p>最大对话深度</p>
                     * 
                     */
                    int64_t GetMaxChainDepth() const;

                    /**
                     * 设置<p>最大对话深度</p>
                     * @param _maxChainDepth <p>最大对话深度</p>
                     * 
                     */
                    void SetMaxChainDepth(const int64_t& _maxChainDepth);

                    /**
                     * 判断参数 MaxChainDepth 是否已赋值
                     * @return MaxChainDepth 是否已赋值
                     * 
                     */
                    bool MaxChainDepthHasBeenSet() const;

                    /**
                     * 获取<p>redis配置</p>
                     * @return RedisConfig <p>redis配置</p>
                     * 
                     */
                    AIGWRedisConfig GetRedisConfig() const;

                    /**
                     * 设置<p>redis配置</p>
                     * @param _redisConfig <p>redis配置</p>
                     * 
                     */
                    void SetRedisConfig(const AIGWRedisConfig& _redisConfig);

                    /**
                     * 判断参数 RedisConfig 是否已赋值
                     * @return RedisConfig 是否已赋值
                     * 
                     */
                    bool RedisConfigHasBeenSet() const;

                private:

                    /**
                     * <p>开启精确缓存</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>缓存超时时间</p>
                     */
                    int64_t m_tTL;
                    bool m_tTLHasBeenSet;

                    /**
                     * <p>缓存策略</p>
                     */
                    std::string m_cacheKeyStrategy;
                    bool m_cacheKeyStrategyHasBeenSet;

                    /**
                     * <p>缓存维度</p><p>枚举值：</p><ul><li>OnlyMessage： 仅消息</li><li>MessageWithTool： 消息和工具</li></ul>
                     */
                    std::string m_cacheKeyDimension;
                    bool m_cacheKeyDimensionHasBeenSet;

                    /**
                     * <p>最大对话深度</p>
                     */
                    int64_t m_maxChainDepth;
                    bool m_maxChainDepthHasBeenSet;

                    /**
                     * <p>redis配置</p>
                     */
                    AIGWRedisConfig m_redisConfig;
                    bool m_redisConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWEXACTCACHECONFIG_H_
