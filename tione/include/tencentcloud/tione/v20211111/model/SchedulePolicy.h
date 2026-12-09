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
#include <tencentcloud/tione/v20211111/model/ResourceReservationConfig.h>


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

                    /**
                     * 获取<p>是否支持跨资源组调度</p><p>默认值：false</p><p>开启后，任务调度策略中会带上跨资源组调度标记</p>
                     * @return CrossResourceGroupScheduling <p>是否支持跨资源组调度</p><p>默认值：false</p><p>开启后，任务调度策略中会带上跨资源组调度标记</p>
                     * 
                     */
                    bool GetCrossResourceGroupScheduling() const;

                    /**
                     * 设置<p>是否支持跨资源组调度</p><p>默认值：false</p><p>开启后，任务调度策略中会带上跨资源组调度标记</p>
                     * @param _crossResourceGroupScheduling <p>是否支持跨资源组调度</p><p>默认值：false</p><p>开启后，任务调度策略中会带上跨资源组调度标记</p>
                     * 
                     */
                    void SetCrossResourceGroupScheduling(const bool& _crossResourceGroupScheduling);

                    /**
                     * 判断参数 CrossResourceGroupScheduling 是否已赋值
                     * @return CrossResourceGroupScheduling 是否已赋值
                     * 
                     */
                    bool CrossResourceGroupSchedulingHasBeenSet() const;

                    /**
                     * 获取<p>是否关闭任务失败作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示关闭任务失败触发，false 表示开启（默认，任务失败即重启）。</li><li>本字段单独为 true 不会关闭重启，仍为任务失败即重启。</li><li>只有与 CheckNodeFailureAsRestartTrigger 同时为 true，才改为节点故障触发（判定规则见该字段）。</li></ul>
                     * @return DisableTaskFailureAsRestartTrigger <p>是否关闭任务失败作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示关闭任务失败触发，false 表示开启（默认，任务失败即重启）。</li><li>本字段单独为 true 不会关闭重启，仍为任务失败即重启。</li><li>只有与 CheckNodeFailureAsRestartTrigger 同时为 true，才改为节点故障触发（判定规则见该字段）。</li></ul>
                     * 
                     */
                    bool GetDisableTaskFailureAsRestartTrigger() const;

                    /**
                     * 设置<p>是否关闭任务失败作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示关闭任务失败触发，false 表示开启（默认，任务失败即重启）。</li><li>本字段单独为 true 不会关闭重启，仍为任务失败即重启。</li><li>只有与 CheckNodeFailureAsRestartTrigger 同时为 true，才改为节点故障触发（判定规则见该字段）。</li></ul>
                     * @param _disableTaskFailureAsRestartTrigger <p>是否关闭任务失败作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示关闭任务失败触发，false 表示开启（默认，任务失败即重启）。</li><li>本字段单独为 true 不会关闭重启，仍为任务失败即重启。</li><li>只有与 CheckNodeFailureAsRestartTrigger 同时为 true，才改为节点故障触发（判定规则见该字段）。</li></ul>
                     * 
                     */
                    void SetDisableTaskFailureAsRestartTrigger(const bool& _disableTaskFailureAsRestartTrigger);

                    /**
                     * 判断参数 DisableTaskFailureAsRestartTrigger 是否已赋值
                     * @return DisableTaskFailureAsRestartTrigger 是否已赋值
                     * 
                     */
                    bool DisableTaskFailureAsRestartTriggerHasBeenSet() const;

                    /**
                     * 获取<p>是否开启节点故障作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示开启节点故障触发，false 表示关闭（默认）。</li><li>生效条件：需与 DisableTaskFailureAsRestartTrigger 同时为 true。</li><li>生效后行为：任务失败后先确认节点故障，确认后才重启，超时未确认则不重启。</li><li>未同时为 true 时（含本字段单独为 true）：任务失败即重启。</li></ul>
                     * @return CheckNodeFailureAsRestartTrigger <p>是否开启节点故障作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示开启节点故障触发，false 表示关闭（默认）。</li><li>生效条件：需与 DisableTaskFailureAsRestartTrigger 同时为 true。</li><li>生效后行为：任务失败后先确认节点故障，确认后才重启，超时未确认则不重启。</li><li>未同时为 true 时（含本字段单独为 true）：任务失败即重启。</li></ul>
                     * 
                     */
                    bool GetCheckNodeFailureAsRestartTrigger() const;

                    /**
                     * 设置<p>是否开启节点故障作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示开启节点故障触发，false 表示关闭（默认）。</li><li>生效条件：需与 DisableTaskFailureAsRestartTrigger 同时为 true。</li><li>生效后行为：任务失败后先确认节点故障，确认后才重启，超时未确认则不重启。</li><li>未同时为 true 时（含本字段单独为 true）：任务失败即重启。</li></ul>
                     * @param _checkNodeFailureAsRestartTrigger <p>是否开启节点故障作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示开启节点故障触发，false 表示关闭（默认）。</li><li>生效条件：需与 DisableTaskFailureAsRestartTrigger 同时为 true。</li><li>生效后行为：任务失败后先确认节点故障，确认后才重启，超时未确认则不重启。</li><li>未同时为 true 时（含本字段单独为 true）：任务失败即重启。</li></ul>
                     * 
                     */
                    void SetCheckNodeFailureAsRestartTrigger(const bool& _checkNodeFailureAsRestartTrigger);

                    /**
                     * 判断参数 CheckNodeFailureAsRestartTrigger 是否已赋值
                     * @return CheckNodeFailureAsRestartTrigger 是否已赋值
                     * 
                     */
                    bool CheckNodeFailureAsRestartTriggerHasBeenSet() const;

                    /**
                     * 获取<p>重启保留资源配置</p>
                     * @return ResourceReservationConfig <p>重启保留资源配置</p>
                     * 
                     */
                    ResourceReservationConfig GetResourceReservationConfig() const;

                    /**
                     * 设置<p>重启保留资源配置</p>
                     * @param _resourceReservationConfig <p>重启保留资源配置</p>
                     * 
                     */
                    void SetResourceReservationConfig(const ResourceReservationConfig& _resourceReservationConfig);

                    /**
                     * 判断参数 ResourceReservationConfig 是否已赋值
                     * @return ResourceReservationConfig 是否已赋值
                     * 
                     */
                    bool ResourceReservationConfigHasBeenSet() const;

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

                    /**
                     * <p>是否支持跨资源组调度</p><p>默认值：false</p><p>开启后，任务调度策略中会带上跨资源组调度标记</p>
                     */
                    bool m_crossResourceGroupScheduling;
                    bool m_crossResourceGroupSchedulingHasBeenSet;

                    /**
                     * <p>是否关闭任务失败作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示关闭任务失败触发，false 表示开启（默认，任务失败即重启）。</li><li>本字段单独为 true 不会关闭重启，仍为任务失败即重启。</li><li>只有与 CheckNodeFailureAsRestartTrigger 同时为 true，才改为节点故障触发（判定规则见该字段）。</li></ul>
                     */
                    bool m_disableTaskFailureAsRestartTrigger;
                    bool m_disableTaskFailureAsRestartTriggerHasBeenSet;

                    /**
                     * <p>是否开启节点故障作为重启触发条件</p><p>默认值：false</p><ul><li>取值含义：true 表示开启节点故障触发，false 表示关闭（默认）。</li><li>生效条件：需与 DisableTaskFailureAsRestartTrigger 同时为 true。</li><li>生效后行为：任务失败后先确认节点故障，确认后才重启，超时未确认则不重启。</li><li>未同时为 true 时（含本字段单独为 true）：任务失败即重启。</li></ul>
                     */
                    bool m_checkNodeFailureAsRestartTrigger;
                    bool m_checkNodeFailureAsRestartTriggerHasBeenSet;

                    /**
                     * <p>重启保留资源配置</p>
                     */
                    ResourceReservationConfig m_resourceReservationConfig;
                    bool m_resourceReservationConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SCHEDULEPOLICY_H_
