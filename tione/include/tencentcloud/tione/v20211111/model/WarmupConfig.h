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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_WARMUPCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_WARMUPCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/WarmupDataset.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型评测预热配置
                */
                class WarmupConfig : public AbstractModel
                {
                public:
                    WarmupConfig();
                    ~WarmupConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取预热时长（秒）
                     * @return WarmupDurationInSeconds 预热时长（秒）
                     * 
                     */
                    int64_t GetWarmupDurationInSeconds() const;

                    /**
                     * 设置预热时长（秒）
                     * @param _warmupDurationInSeconds 预热时长（秒）
                     * 
                     */
                    void SetWarmupDurationInSeconds(const int64_t& _warmupDurationInSeconds);

                    /**
                     * 判断参数 WarmupDurationInSeconds 是否已赋值
                     * @return WarmupDurationInSeconds 是否已赋值
                     * 
                     */
                    bool WarmupDurationInSecondsHasBeenSet() const;

                    /**
                     * 获取预热并发数
                     * @return WarmupConcurrency 预热并发数
                     * 
                     */
                    int64_t GetWarmupConcurrency() const;

                    /**
                     * 设置预热并发数
                     * @param _warmupConcurrency 预热并发数
                     * 
                     */
                    void SetWarmupConcurrency(const int64_t& _warmupConcurrency);

                    /**
                     * 判断参数 WarmupConcurrency 是否已赋值
                     * @return WarmupConcurrency 是否已赋值
                     * 
                     */
                    bool WarmupConcurrencyHasBeenSet() const;

                    /**
                     * 获取预热数据集
                     * @return WarmupDataset 预热数据集
                     * 
                     */
                    WarmupDataset GetWarmupDataset() const;

                    /**
                     * 设置预热数据集
                     * @param _warmupDataset 预热数据集
                     * 
                     */
                    void SetWarmupDataset(const WarmupDataset& _warmupDataset);

                    /**
                     * 判断参数 WarmupDataset 是否已赋值
                     * @return WarmupDataset 是否已赋值
                     * 
                     */
                    bool WarmupDatasetHasBeenSet() const;

                private:

                    /**
                     * 预热时长（秒）
                     */
                    int64_t m_warmupDurationInSeconds;
                    bool m_warmupDurationInSecondsHasBeenSet;

                    /**
                     * 预热并发数
                     */
                    int64_t m_warmupConcurrency;
                    bool m_warmupConcurrencyHasBeenSet;

                    /**
                     * 预热数据集
                     */
                    WarmupDataset m_warmupDataset;
                    bool m_warmupDatasetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_WARMUPCONFIG_H_
