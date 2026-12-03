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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWSEMANTICCACHECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWSEMANTICCACHECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWVDBConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWESConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 语义缓存配置
                */
                class AIGWSemanticCacheConfig : public AbstractModel
                {
                public:
                    AIGWSemanticCacheConfig();
                    ~AIGWSemanticCacheConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>开启语义缓存</p>
                     * @return Enable <p>开启语义缓存</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>开启语义缓存</p>
                     * @param _enable <p>开启语义缓存</p>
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
                     * 获取<p>语义相似度</p>
                     * @return SimilarityThreshold <p>语义相似度</p>
                     * 
                     */
                    double GetSimilarityThreshold() const;

                    /**
                     * 设置<p>语义相似度</p>
                     * @param _similarityThreshold <p>语义相似度</p>
                     * 
                     */
                    void SetSimilarityThreshold(const double& _similarityThreshold);

                    /**
                     * 判断参数 SimilarityThreshold 是否已赋值
                     * @return SimilarityThreshold 是否已赋值
                     * 
                     */
                    bool SimilarityThresholdHasBeenSet() const;

                    /**
                     * 获取<p>最大token距离</p>
                     * @return MaxTokenDistance <p>最大token距离</p>
                     * 
                     */
                    int64_t GetMaxTokenDistance() const;

                    /**
                     * 设置<p>最大token距离</p>
                     * @param _maxTokenDistance <p>最大token距离</p>
                     * 
                     */
                    void SetMaxTokenDistance(const int64_t& _maxTokenDistance);

                    /**
                     * 判断参数 MaxTokenDistance 是否已赋值
                     * @return MaxTokenDistance 是否已赋值
                     * 
                     */
                    bool MaxTokenDistanceHasBeenSet() const;

                    /**
                     * 获取<p>缓存超时时间</p><p>单位：秒</p>
                     * @return TTL <p>缓存超时时间</p><p>单位：秒</p>
                     * 
                     */
                    int64_t GetTTL() const;

                    /**
                     * 设置<p>缓存超时时间</p><p>单位：秒</p>
                     * @param _tTL <p>缓存超时时间</p><p>单位：秒</p>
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
                     * 获取<p>vdb 配置</p>
                     * @return VDBConfig <p>vdb 配置</p>
                     * 
                     */
                    AIGWVDBConfig GetVDBConfig() const;

                    /**
                     * 设置<p>vdb 配置</p>
                     * @param _vDBConfig <p>vdb 配置</p>
                     * 
                     */
                    void SetVDBConfig(const AIGWVDBConfig& _vDBConfig);

                    /**
                     * 判断参数 VDBConfig 是否已赋值
                     * @return VDBConfig 是否已赋值
                     * 
                     */
                    bool VDBConfigHasBeenSet() const;

                    /**
                     * 获取<p>语义缓存配置类型</p><p>枚举值：</p><ul><li>ES： ES</li><li>VDB： VDB</li></ul>
                     * @return VectorStoreType <p>语义缓存配置类型</p><p>枚举值：</p><ul><li>ES： ES</li><li>VDB： VDB</li></ul>
                     * 
                     */
                    std::string GetVectorStoreType() const;

                    /**
                     * 设置<p>语义缓存配置类型</p><p>枚举值：</p><ul><li>ES： ES</li><li>VDB： VDB</li></ul>
                     * @param _vectorStoreType <p>语义缓存配置类型</p><p>枚举值：</p><ul><li>ES： ES</li><li>VDB： VDB</li></ul>
                     * 
                     */
                    void SetVectorStoreType(const std::string& _vectorStoreType);

                    /**
                     * 判断参数 VectorStoreType 是否已赋值
                     * @return VectorStoreType 是否已赋值
                     * 
                     */
                    bool VectorStoreTypeHasBeenSet() const;

                    /**
                     * 获取<p>ES 配置信息</p>
                     * @return ESConfig <p>ES 配置信息</p>
                     * 
                     */
                    AIGWESConfig GetESConfig() const;

                    /**
                     * 设置<p>ES 配置信息</p>
                     * @param _eSConfig <p>ES 配置信息</p>
                     * 
                     */
                    void SetESConfig(const AIGWESConfig& _eSConfig);

                    /**
                     * 判断参数 ESConfig 是否已赋值
                     * @return ESConfig 是否已赋值
                     * 
                     */
                    bool ESConfigHasBeenSet() const;

                private:

                    /**
                     * <p>开启语义缓存</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>语义相似度</p>
                     */
                    double m_similarityThreshold;
                    bool m_similarityThresholdHasBeenSet;

                    /**
                     * <p>最大token距离</p>
                     */
                    int64_t m_maxTokenDistance;
                    bool m_maxTokenDistanceHasBeenSet;

                    /**
                     * <p>缓存超时时间</p><p>单位：秒</p>
                     */
                    int64_t m_tTL;
                    bool m_tTLHasBeenSet;

                    /**
                     * <p>vdb 配置</p>
                     */
                    AIGWVDBConfig m_vDBConfig;
                    bool m_vDBConfigHasBeenSet;

                    /**
                     * <p>语义缓存配置类型</p><p>枚举值：</p><ul><li>ES： ES</li><li>VDB： VDB</li></ul>
                     */
                    std::string m_vectorStoreType;
                    bool m_vectorStoreTypeHasBeenSet;

                    /**
                     * <p>ES 配置信息</p>
                     */
                    AIGWESConfig m_eSConfig;
                    bool m_eSConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWSEMANTICCACHECONFIG_H_
