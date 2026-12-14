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

#ifndef TENCENTCLOUD_TKE_V20180525_MODEL_IMAGECACHESIZERANGE_H_
#define TENCENTCLOUD_TKE_V20180525_MODEL_IMAGECACHESIZERANGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tke
    {
        namespace V20180525
        {
            namespace Model
            {
                /**
                * 手动镜像缓存盘的动态容量区间，单位为 GiB。满足 `10 ≤ Min ≤ Max ≤ 32000`。`Step` 为每次扩容的增量，取值 `1–32000`，省略时默认 `20`。
                */
                class ImageCacheSizeRange : public AbstractModel
                {
                public:
                    ImageCacheSizeRange();
                    ~ImageCacheSizeRange() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>动态扩容镜像缓存盘下限</p>
                     * @return Min <p>动态扩容镜像缓存盘下限</p>
                     * 
                     */
                    uint64_t GetMin() const;

                    /**
                     * 设置<p>动态扩容镜像缓存盘下限</p>
                     * @param _min <p>动态扩容镜像缓存盘下限</p>
                     * 
                     */
                    void SetMin(const uint64_t& _min);

                    /**
                     * 判断参数 Min 是否已赋值
                     * @return Min 是否已赋值
                     * 
                     */
                    bool MinHasBeenSet() const;

                    /**
                     * 获取<p>动态扩容镜像缓存盘最大值</p>
                     * @return Max <p>动态扩容镜像缓存盘最大值</p>
                     * 
                     */
                    uint64_t GetMax() const;

                    /**
                     * 设置<p>动态扩容镜像缓存盘最大值</p>
                     * @param _max <p>动态扩容镜像缓存盘最大值</p>
                     * 
                     */
                    void SetMax(const uint64_t& _max);

                    /**
                     * 判断参数 Max 是否已赋值
                     * @return Max 是否已赋值
                     * 
                     */
                    bool MaxHasBeenSet() const;

                    /**
                     * 获取<p>动态扩容镜像缓存盘每次扩容大小</p>
                     * @return Step <p>动态扩容镜像缓存盘每次扩容大小</p>
                     * 
                     */
                    uint64_t GetStep() const;

                    /**
                     * 设置<p>动态扩容镜像缓存盘每次扩容大小</p>
                     * @param _step <p>动态扩容镜像缓存盘每次扩容大小</p>
                     * 
                     */
                    void SetStep(const uint64_t& _step);

                    /**
                     * 判断参数 Step 是否已赋值
                     * @return Step 是否已赋值
                     * 
                     */
                    bool StepHasBeenSet() const;

                private:

                    /**
                     * <p>动态扩容镜像缓存盘下限</p>
                     */
                    uint64_t m_min;
                    bool m_minHasBeenSet;

                    /**
                     * <p>动态扩容镜像缓存盘最大值</p>
                     */
                    uint64_t m_max;
                    bool m_maxHasBeenSet;

                    /**
                     * <p>动态扩容镜像缓存盘每次扩容大小</p>
                     */
                    uint64_t m_step;
                    bool m_stepHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TKE_V20180525_MODEL_IMAGECACHESIZERANGE_H_
