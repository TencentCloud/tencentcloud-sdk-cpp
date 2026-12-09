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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAutoRouteRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI 网关 AUTO 智能路由配置
                */
                class AIGWAutoRouteConfig : public AbstractModel
                {
                public:
                    AIGWAutoRouteConfig();
                    ~AIGWAutoRouteConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>默认模型服务 ID，属于该实例。意图未命中、低于置信度阈值或识别失败时转发到这里。</p>
                     * @return DefaultModelServiceId <p>默认模型服务 ID，属于该实例。意图未命中、低于置信度阈值或识别失败时转发到这里。</p>
                     * 
                     */
                    std::string GetDefaultModelServiceId() const;

                    /**
                     * 设置<p>默认模型服务 ID，属于该实例。意图未命中、低于置信度阈值或识别失败时转发到这里。</p>
                     * @param _defaultModelServiceId <p>默认模型服务 ID，属于该实例。意图未命中、低于置信度阈值或识别失败时转发到这里。</p>
                     * 
                     */
                    void SetDefaultModelServiceId(const std::string& _defaultModelServiceId);

                    /**
                     * 判断参数 DefaultModelServiceId 是否已赋值
                     * @return DefaultModelServiceId 是否已赋值
                     * 
                     */
                    bool DefaultModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>运行时意图识别使用的模型服务 ID，须属于当前网关。</p>
                     * @return IntentModelServiceId <p>运行时意图识别使用的模型服务 ID，须属于当前网关。</p>
                     * 
                     */
                    std::string GetIntentModelServiceId() const;

                    /**
                     * 设置<p>运行时意图识别使用的模型服务 ID，须属于当前网关。</p>
                     * @param _intentModelServiceId <p>运行时意图识别使用的模型服务 ID，须属于当前网关。</p>
                     * 
                     */
                    void SetIntentModelServiceId(const std::string& _intentModelServiceId);

                    /**
                     * 判断参数 IntentModelServiceId 是否已赋值
                     * @return IntentModelServiceId 是否已赋值
                     * 
                     */
                    bool IntentModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>至少 2 条，意图不能重复，目标至少覆盖 2 个不同的模型服务。规则条数上限按网关实例的 AutoRouteRuleCount 配额校验。</p>
                     * @return Rules <p>至少 2 条，意图不能重复，目标至少覆盖 2 个不同的模型服务。规则条数上限按网关实例的 AutoRouteRuleCount 配额校验。</p>
                     * 
                     */
                    std::vector<AIGWAutoRouteRule> GetRules() const;

                    /**
                     * 设置<p>至少 2 条，意图不能重复，目标至少覆盖 2 个不同的模型服务。规则条数上限按网关实例的 AutoRouteRuleCount 配额校验。</p>
                     * @param _rules <p>至少 2 条，意图不能重复，目标至少覆盖 2 个不同的模型服务。规则条数上限按网关实例的 AutoRouteRuleCount 配额校验。</p>
                     * 
                     */
                    void SetRules(const std::vector<AIGWAutoRouteRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                    /**
                     * 获取<p>创建和修改必填，0～1。</p>
                     * @return ConfidenceThreshold <p>创建和修改必填，0～1。</p>
                     * 
                     */
                    double GetConfidenceThreshold() const;

                    /**
                     * 设置<p>创建和修改必填，0～1。</p>
                     * @param _confidenceThreshold <p>创建和修改必填，0～1。</p>
                     * 
                     */
                    void SetConfidenceThreshold(const double& _confidenceThreshold);

                    /**
                     * 判断参数 ConfidenceThreshold 是否已赋值
                     * @return ConfidenceThreshold 是否已赋值
                     * 
                     */
                    bool ConfidenceThresholdHasBeenSet() const;

                    /**
                     * 获取<p>默认模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultModelServiceName <p>默认模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDefaultModelServiceName() const;

                    /**
                     * 设置<p>默认模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultModelServiceName <p>默认模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultModelServiceName(const std::string& _defaultModelServiceName);

                    /**
                     * 判断参数 DefaultModelServiceName 是否已赋值
                     * @return DefaultModelServiceName 是否已赋值
                     * 
                     */
                    bool DefaultModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>意图识别模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IntentModelServiceName <p>意图识别模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIntentModelServiceName() const;

                    /**
                     * 设置<p>意图识别模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _intentModelServiceName <p>意图识别模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIntentModelServiceName(const std::string& _intentModelServiceName);

                    /**
                     * 判断参数 IntentModelServiceName 是否已赋值
                     * @return IntentModelServiceName 是否已赋值
                     * 
                     */
                    bool IntentModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>是否开启智能压缩，缺省 false。开启后平台按内置配置压缩工具结果内容，按内容形态自动选择压缩器，CCR 可找回原文；要求实例具备上下文压缩资格，不满足时返回 OperationDenied.OperationDenied。修改模型 API 时按完整替换，不传等同关闭；路由策略改为非 AUTO 时自动关闭。查询返回当前开关，生效进度见 CompressionStatus。</p>
                     * @return CompressionEnabled <p>是否开启智能压缩，缺省 false。开启后平台按内置配置压缩工具结果内容，按内容形态自动选择压缩器，CCR 可找回原文；要求实例具备上下文压缩资格，不满足时返回 OperationDenied.OperationDenied。修改模型 API 时按完整替换，不传等同关闭；路由策略改为非 AUTO 时自动关闭。查询返回当前开关，生效进度见 CompressionStatus。</p>
                     * 
                     */
                    bool GetCompressionEnabled() const;

                    /**
                     * 设置<p>是否开启智能压缩，缺省 false。开启后平台按内置配置压缩工具结果内容，按内容形态自动选择压缩器，CCR 可找回原文；要求实例具备上下文压缩资格，不满足时返回 OperationDenied.OperationDenied。修改模型 API 时按完整替换，不传等同关闭；路由策略改为非 AUTO 时自动关闭。查询返回当前开关，生效进度见 CompressionStatus。</p>
                     * @param _compressionEnabled <p>是否开启智能压缩，缺省 false。开启后平台按内置配置压缩工具结果内容，按内容形态自动选择压缩器，CCR 可找回原文；要求实例具备上下文压缩资格，不满足时返回 OperationDenied.OperationDenied。修改模型 API 时按完整替换，不传等同关闭；路由策略改为非 AUTO 时自动关闭。查询返回当前开关，生效进度见 CompressionStatus。</p>
                     * 
                     */
                    void SetCompressionEnabled(const bool& _compressionEnabled);

                    /**
                     * 判断参数 CompressionEnabled 是否已赋值
                     * @return CompressionEnabled 是否已赋值
                     * 
                     */
                    bool CompressionEnabledHasBeenSet() const;

                    /**
                     * 获取<p>智能压缩状态，只读，仅查询返回，提交时忽略。取值：Disabled 未开启；Enabling 开启中（资源准备与配置下发进行中）；Enabled 已生效；Disabling 关闭中；Failed 失败（原因见 CompressionError）。</p>
                     * @return CompressionStatus <p>智能压缩状态，只读，仅查询返回，提交时忽略。取值：Disabled 未开启；Enabling 开启中（资源准备与配置下发进行中）；Enabled 已生效；Disabling 关闭中；Failed 失败（原因见 CompressionError）。</p>
                     * 
                     */
                    std::string GetCompressionStatus() const;

                    /**
                     * 设置<p>智能压缩状态，只读，仅查询返回，提交时忽略。取值：Disabled 未开启；Enabling 开启中（资源准备与配置下发进行中）；Enabled 已生效；Disabling 关闭中；Failed 失败（原因见 CompressionError）。</p>
                     * @param _compressionStatus <p>智能压缩状态，只读，仅查询返回，提交时忽略。取值：Disabled 未开启；Enabling 开启中（资源准备与配置下发进行中）；Enabled 已生效；Disabling 关闭中；Failed 失败（原因见 CompressionError）。</p>
                     * 
                     */
                    void SetCompressionStatus(const std::string& _compressionStatus);

                    /**
                     * 判断参数 CompressionStatus 是否已赋值
                     * @return CompressionStatus 是否已赋值
                     * 
                     */
                    bool CompressionStatusHasBeenSet() const;

                    /**
                     * 获取<p>智能压缩失败原因，只读，仅查询返回，提交时忽略。CompressionStatus 为 Failed 时为脱敏后的失败原因，最长 256 字符；其他状态为空字符串。</p>
                     * @return CompressionError <p>智能压缩失败原因，只读，仅查询返回，提交时忽略。CompressionStatus 为 Failed 时为脱敏后的失败原因，最长 256 字符；其他状态为空字符串。</p>
                     * 
                     */
                    std::string GetCompressionError() const;

                    /**
                     * 设置<p>智能压缩失败原因，只读，仅查询返回，提交时忽略。CompressionStatus 为 Failed 时为脱敏后的失败原因，最长 256 字符；其他状态为空字符串。</p>
                     * @param _compressionError <p>智能压缩失败原因，只读，仅查询返回，提交时忽略。CompressionStatus 为 Failed 时为脱敏后的失败原因，最长 256 字符；其他状态为空字符串。</p>
                     * 
                     */
                    void SetCompressionError(const std::string& _compressionError);

                    /**
                     * 判断参数 CompressionError 是否已赋值
                     * @return CompressionError 是否已赋值
                     * 
                     */
                    bool CompressionErrorHasBeenSet() const;

                private:

                    /**
                     * <p>默认模型服务 ID，属于该实例。意图未命中、低于置信度阈值或识别失败时转发到这里。</p>
                     */
                    std::string m_defaultModelServiceId;
                    bool m_defaultModelServiceIdHasBeenSet;

                    /**
                     * <p>运行时意图识别使用的模型服务 ID，须属于当前网关。</p>
                     */
                    std::string m_intentModelServiceId;
                    bool m_intentModelServiceIdHasBeenSet;

                    /**
                     * <p>至少 2 条，意图不能重复，目标至少覆盖 2 个不同的模型服务。规则条数上限按网关实例的 AutoRouteRuleCount 配额校验。</p>
                     */
                    std::vector<AIGWAutoRouteRule> m_rules;
                    bool m_rulesHasBeenSet;

                    /**
                     * <p>创建和修改必填，0～1。</p>
                     */
                    double m_confidenceThreshold;
                    bool m_confidenceThresholdHasBeenSet;

                    /**
                     * <p>默认模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_defaultModelServiceName;
                    bool m_defaultModelServiceNameHasBeenSet;

                    /**
                     * <p>意图识别模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_intentModelServiceName;
                    bool m_intentModelServiceNameHasBeenSet;

                    /**
                     * <p>是否开启智能压缩，缺省 false。开启后平台按内置配置压缩工具结果内容，按内容形态自动选择压缩器，CCR 可找回原文；要求实例具备上下文压缩资格，不满足时返回 OperationDenied.OperationDenied。修改模型 API 时按完整替换，不传等同关闭；路由策略改为非 AUTO 时自动关闭。查询返回当前开关，生效进度见 CompressionStatus。</p>
                     */
                    bool m_compressionEnabled;
                    bool m_compressionEnabledHasBeenSet;

                    /**
                     * <p>智能压缩状态，只读，仅查询返回，提交时忽略。取值：Disabled 未开启；Enabling 开启中（资源准备与配置下发进行中）；Enabled 已生效；Disabling 关闭中；Failed 失败（原因见 CompressionError）。</p>
                     */
                    std::string m_compressionStatus;
                    bool m_compressionStatusHasBeenSet;

                    /**
                     * <p>智能压缩失败原因，只读，仅查询返回，提交时忽略。CompressionStatus 为 Failed 时为脱敏后的失败原因，最长 256 字符；其他状态为空字符串。</p>
                     */
                    std::string m_compressionError;
                    bool m_compressionErrorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTECONFIG_H_
