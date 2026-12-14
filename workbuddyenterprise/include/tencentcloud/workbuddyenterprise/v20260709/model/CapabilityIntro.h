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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CAPABILITYINTRO_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CAPABILITYINTRO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CapabilityBlock.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * Agent 的能力介绍，有序块数组；未配置时不返回该字段，客户端回退 Agent 的 Description
                */
                class CapabilityIntro : public AbstractModel
                {
                public:
                    CapabilityIntro();
                    ~CapabilityIntro() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>有序内容块，顺序即展示顺序；最多 8 块，图片块 ≤6，视频块 ≤1，序列化后不超过 32 KB</p>
                     * @return Blocks <p>有序内容块，顺序即展示顺序；最多 8 块，图片块 ≤6，视频块 ≤1，序列化后不超过 32 KB</p>
                     * 
                     */
                    std::vector<CapabilityBlock> GetBlocks() const;

                    /**
                     * 设置<p>有序内容块，顺序即展示顺序；最多 8 块，图片块 ≤6，视频块 ≤1，序列化后不超过 32 KB</p>
                     * @param _blocks <p>有序内容块，顺序即展示顺序；最多 8 块，图片块 ≤6，视频块 ≤1，序列化后不超过 32 KB</p>
                     * 
                     */
                    void SetBlocks(const std::vector<CapabilityBlock>& _blocks);

                    /**
                     * 判断参数 Blocks 是否已赋值
                     * @return Blocks 是否已赋值
                     * 
                     */
                    bool BlocksHasBeenSet() const;

                private:

                    /**
                     * <p>有序内容块，顺序即展示顺序；最多 8 块，图片块 ≤6，视频块 ≤1，序列化后不超过 32 KB</p>
                     */
                    std::vector<CapabilityBlock> m_blocks;
                    bool m_blocksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CAPABILITYINTRO_H_
