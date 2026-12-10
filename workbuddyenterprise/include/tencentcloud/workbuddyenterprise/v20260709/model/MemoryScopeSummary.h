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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYSCOPESUMMARY_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYSCOPESUMMARY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEditStatus.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryImportStatus.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 一级记忆（Agent 级或个人级）的概览与最近一次修改 / 导入
                */
                class MemoryScopeSummary : public AbstractModel
                {
                public:
                    MemoryScopeSummary();
                    ~MemoryScopeSummary() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取调用者是否可见该级记忆。Agent 级仅创建人与管理员可见，其他人为 false 且不含任何内容
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Visible 调用者是否可见该级记忆。Agent 级仅创建人与管理员可见，其他人为 false 且不含任何内容
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetVisible() const;

                    /**
                     * 设置调用者是否可见该级记忆。Agent 级仅创建人与管理员可见，其他人为 false 且不含任何内容
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _visible 调用者是否可见该级记忆。Agent 级仅创建人与管理员可见，其他人为 false 且不含任何内容
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVisible(const bool& _visible);

                    /**
                     * 判断参数 Visible 是否已赋值
                     * @return Visible 是否已赋值
                     * 
                     */
                    bool VisibleHasBeenSet() const;

                    /**
                     * 获取平台已保存的概览，空串表示尚未生成或还没有记忆。只读已保存的，不触发重新生成，可能落后于最新写入
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Summary 平台已保存的概览，空串表示尚未生成或还没有记忆。只读已保存的，不触发重新生成，可能落后于最新写入
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSummary() const;

                    /**
                     * 设置平台已保存的概览，空串表示尚未生成或还没有记忆。只读已保存的，不触发重新生成，可能落后于最新写入
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _summary 平台已保存的概览，空串表示尚未生成或还没有记忆。只读已保存的，不触发重新生成，可能落后于最新写入
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSummary(const std::string& _summary);

                    /**
                     * 判断参数 Summary 是否已赋值
                     * @return Summary 是否已赋值
                     * 
                     */
                    bool SummaryHasBeenSet() const;

                    /**
                     * 获取概览的生成时间（RFC3339，UTC）；没有概览时不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GeneratedTime 概览的生成时间（RFC3339，UTC）；没有概览时不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGeneratedTime() const;

                    /**
                     * 设置概览的生成时间（RFC3339，UTC）；没有概览时不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _generatedTime 概览的生成时间（RFC3339，UTC）；没有概览时不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGeneratedTime(const std::string& _generatedTime);

                    /**
                     * 判断参数 GeneratedTime 是否已赋值
                     * @return GeneratedTime 是否已赋值
                     * 
                     */
                    bool GeneratedTimeHasBeenSet() const;

                    /**
                     * 获取为 true 表示读取概览失败（平台暂时不可用），应提示稍后重试，不能当作“尚无概览”；最近一次修改 / 导入来自本地记录，不受影响
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SummaryUnavailable 为 true 表示读取概览失败（平台暂时不可用），应提示稍后重试，不能当作“尚无概览”；最近一次修改 / 导入来自本地记录，不受影响
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetSummaryUnavailable() const;

                    /**
                     * 设置为 true 表示读取概览失败（平台暂时不可用），应提示稍后重试，不能当作“尚无概览”；最近一次修改 / 导入来自本地记录，不受影响
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _summaryUnavailable 为 true 表示读取概览失败（平台暂时不可用），应提示稍后重试，不能当作“尚无概览”；最近一次修改 / 导入来自本地记录，不受影响
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSummaryUnavailable(const bool& _summaryUnavailable);

                    /**
                     * 判断参数 SummaryUnavailable 是否已赋值
                     * @return SummaryUnavailable 是否已赋值
                     * 
                     */
                    bool SummaryUnavailableHasBeenSet() const;

                    /**
                     * 获取最近一次对话修改；没修改过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LatestEdit 最近一次对话修改；没修改过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MemoryEditStatus GetLatestEdit() const;

                    /**
                     * 设置最近一次对话修改；没修改过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _latestEdit 最近一次对话修改；没修改过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLatestEdit(const MemoryEditStatus& _latestEdit);

                    /**
                     * 判断参数 LatestEdit 是否已赋值
                     * @return LatestEdit 是否已赋值
                     * 
                     */
                    bool LatestEditHasBeenSet() const;

                    /**
                     * 获取最近一次导入；没导入过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LatestImport 最近一次导入；没导入过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MemoryImportStatus GetLatestImport() const;

                    /**
                     * 设置最近一次导入；没导入过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _latestImport 最近一次导入；没导入过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLatestImport(const MemoryImportStatus& _latestImport);

                    /**
                     * 判断参数 LatestImport 是否已赋值
                     * @return LatestImport 是否已赋值
                     * 
                     */
                    bool LatestImportHasBeenSet() const;

                private:

                    /**
                     * 调用者是否可见该级记忆。Agent 级仅创建人与管理员可见，其他人为 false 且不含任何内容
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_visible;
                    bool m_visibleHasBeenSet;

                    /**
                     * 平台已保存的概览，空串表示尚未生成或还没有记忆。只读已保存的，不触发重新生成，可能落后于最新写入
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_summary;
                    bool m_summaryHasBeenSet;

                    /**
                     * 概览的生成时间（RFC3339，UTC）；没有概览时不返回
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_generatedTime;
                    bool m_generatedTimeHasBeenSet;

                    /**
                     * 为 true 表示读取概览失败（平台暂时不可用），应提示稍后重试，不能当作“尚无概览”；最近一次修改 / 导入来自本地记录，不受影响
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_summaryUnavailable;
                    bool m_summaryUnavailableHasBeenSet;

                    /**
                     * 最近一次对话修改；没修改过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MemoryEditStatus m_latestEdit;
                    bool m_latestEditHasBeenSet;

                    /**
                     * 最近一次导入；没导入过不返回
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MemoryImportStatus m_latestImport;
                    bool m_latestImportHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYSCOPESUMMARY_H_
