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

#ifndef TENCENTCLOUD_ES_V20180416_MODEL_GRAYBATCH_H_
#define TENCENTCLOUD_ES_V20180416_MODEL_GRAYBATCH_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/es/v20180416/model/GrayNodeState.h>


namespace TencentCloud
{
    namespace Es
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * 灰度计划中的一个执行批次。
                */
                class GrayBatch : public AbstractModel
                {
                public:
                    GrayBatch();
                    ~GrayBatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>灰度批次</p>
                     * @return BatchIndex <p>灰度批次</p>
                     * 
                     */
                    int64_t GetBatchIndex() const;

                    /**
                     * 设置<p>灰度批次</p>
                     * @param _batchIndex <p>灰度批次</p>
                     * 
                     */
                    void SetBatchIndex(const int64_t& _batchIndex);

                    /**
                     * 判断参数 BatchIndex 是否已赋值
                     * @return BatchIndex 是否已赋值
                     * 
                     */
                    bool BatchIndexHasBeenSet() const;

                    /**
                     * 获取<p>节点灰度状态</p>
                     * @return Nodes <p>节点灰度状态</p>
                     * 
                     */
                    std::vector<GrayNodeState> GetNodes() const;

                    /**
                     * 设置<p>节点灰度状态</p>
                     * @param _nodes <p>节点灰度状态</p>
                     * 
                     */
                    void SetNodes(const std::vector<GrayNodeState>& _nodes);

                    /**
                     * 判断参数 Nodes 是否已赋值
                     * @return Nodes 是否已赋值
                     * 
                     */
                    bool NodesHasBeenSet() const;

                private:

                    /**
                     * <p>灰度批次</p>
                     */
                    int64_t m_batchIndex;
                    bool m_batchIndexHasBeenSet;

                    /**
                     * <p>节点灰度状态</p>
                     */
                    std::vector<GrayNodeState> m_nodes;
                    bool m_nodesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ES_V20180416_MODEL_GRAYBATCH_H_
