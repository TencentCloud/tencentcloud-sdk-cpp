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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_WHICHMODEL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_WHICHMODEL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 使用WhichModel来指定是哪个任务评测的第几个模型（因为多个任务可能评了同一个模型，被当作不同模型对待——见需求单评论）https://tapd.woa.com/tapd_fe/20421924/story/detail/1020421924118674103
                */
                class WhichModel : public AbstractModel
                {
                public:
                    WhichModel();
                    ~WhichModel() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取指定选的这个模型是哪个任务评测的
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskId 指定选的这个模型是哪个任务评测的
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置指定选的这个模型是哪个任务评测的
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskId 指定选的这个模型是哪个任务评测的
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取指定选的这个模型是这个任务评测的第几个模型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelIndex 指定选的这个模型是这个任务评测的第几个模型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    uint64_t GetModelIndex() const;

                    /**
                     * 设置指定选的这个模型是这个任务评测的第几个模型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _modelIndex 指定选的这个模型是这个任务评测的第几个模型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModelIndex(const uint64_t& _modelIndex);

                    /**
                     * 判断参数 ModelIndex 是否已赋值
                     * @return ModelIndex 是否已赋值
                     * 
                     */
                    bool ModelIndexHasBeenSet() const;

                private:

                    /**
                     * 指定选的这个模型是哪个任务评测的
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 指定选的这个模型是这个任务评测的第几个模型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    uint64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_WHICHMODEL_H_
