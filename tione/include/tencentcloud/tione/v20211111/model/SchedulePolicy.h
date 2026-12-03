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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SCHEDULEPOLICY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SCHEDULEPOLICY_H_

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
                * 任务调度策略
                */
                class SchedulePolicy : public AbstractModel
                {
                public:
                    SchedulePolicy();
                    ~SchedulePolicy() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>任务优先级，取值 p0~p9，p0 最高、p9 最低</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PriorityClass <p>任务优先级，取值 p0~p9，p0 最高、p9 最低</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPriorityClass() const;

                    /**
                     * 设置<p>任务优先级，取值 p0~p9，p0 最高、p9 最低</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _priorityClass <p>任务优先级，取值 p0~p9，p0 最高、p9 最低</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPriorityClass(const std::string& _priorityClass);

                    /**
                     * 判断参数 PriorityClass 是否已赋值
                     * @return PriorityClass 是否已赋值
                     * 
                     */
                    bool PriorityClassHasBeenSet() const;

                    /**
                     * 获取<p>异常重启次数</p><p>取值范围：[0, 100]</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackOffLimit <p>异常重启次数</p><p>取值范围：[0, 100]</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBackOffLimit() const;

                    /**
                     * 设置<p>异常重启次数</p><p>取值范围：[0, 100]</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backOffLimit <p>异常重启次数</p><p>取值范围：[0, 100]</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackOffLimit(const int64_t& _backOffLimit);

                    /**
                     * 判断参数 BackOffLimit 是否已赋值
                     * @return BackOffLimit 是否已赋值
                     * 
                     */
                    bool BackOffLimitHasBeenSet() const;

                private:

                    /**
                     * <p>任务优先级，取值 p0~p9，p0 最高、p9 最低</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_priorityClass;
                    bool m_priorityClassHasBeenSet;

                    /**
                     * <p>异常重启次数</p><p>取值范围：[0, 100]</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_backOffLimit;
                    bool m_backOffLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SCHEDULEPOLICY_H_
