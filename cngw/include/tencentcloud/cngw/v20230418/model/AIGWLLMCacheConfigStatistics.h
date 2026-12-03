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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIGSTATISTICS_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIGSTATISTICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 缓存配置信息汇总
                */
                class AIGWLLMCacheConfigStatistics : public AbstractModel
                {
                public:
                    AIGWLLMCacheConfigStatistics();
                    ~AIGWLLMCacheConfigStatistics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>启用的总数</p>
                     * @return EnabledCount <p>启用的总数</p>
                     * 
                     */
                    int64_t GetEnabledCount() const;

                    /**
                     * 设置<p>启用的总数</p>
                     * @param _enabledCount <p>启用的总数</p>
                     * 
                     */
                    void SetEnabledCount(const int64_t& _enabledCount);

                    /**
                     * 判断参数 EnabledCount 是否已赋值
                     * @return EnabledCount 是否已赋值
                     * 
                     */
                    bool EnabledCountHasBeenSet() const;

                    /**
                     * 获取<p>精确缓存数量</p>
                     * @return ExactCacheCount <p>精确缓存数量</p>
                     * 
                     */
                    int64_t GetExactCacheCount() const;

                    /**
                     * 设置<p>精确缓存数量</p>
                     * @param _exactCacheCount <p>精确缓存数量</p>
                     * 
                     */
                    void SetExactCacheCount(const int64_t& _exactCacheCount);

                    /**
                     * 判断参数 ExactCacheCount 是否已赋值
                     * @return ExactCacheCount 是否已赋值
                     * 
                     */
                    bool ExactCacheCountHasBeenSet() const;

                    /**
                     * 获取<p>语义缓存数量</p>
                     * @return SemanticCacheCount <p>语义缓存数量</p>
                     * 
                     */
                    int64_t GetSemanticCacheCount() const;

                    /**
                     * 设置<p>语义缓存数量</p>
                     * @param _semanticCacheCount <p>语义缓存数量</p>
                     * 
                     */
                    void SetSemanticCacheCount(const int64_t& _semanticCacheCount);

                    /**
                     * 判断参数 SemanticCacheCount 是否已赋值
                     * @return SemanticCacheCount 是否已赋值
                     * 
                     */
                    bool SemanticCacheCountHasBeenSet() const;

                    /**
                     * 获取<p>缓存配置总数</p>
                     * @return TotalCount <p>缓存配置总数</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>缓存配置总数</p>
                     * @param _totalCount <p>缓存配置总数</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>启用的总数</p>
                     */
                    int64_t m_enabledCount;
                    bool m_enabledCountHasBeenSet;

                    /**
                     * <p>精确缓存数量</p>
                     */
                    int64_t m_exactCacheCount;
                    bool m_exactCacheCountHasBeenSet;

                    /**
                     * <p>语义缓存数量</p>
                     */
                    int64_t m_semanticCacheCount;
                    bool m_semanticCacheCountHasBeenSet;

                    /**
                     * <p>缓存配置总数</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIGSTATISTICS_H_
