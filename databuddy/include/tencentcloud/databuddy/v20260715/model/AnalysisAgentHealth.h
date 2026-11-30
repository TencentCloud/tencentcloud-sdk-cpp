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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISAGENTHEALTH_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISAGENTHEALTH_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 分析智能体健康度汇总（列表页、详情页、检查页共用）。HealthStatus 由计数推导：Stale 或从未成功检查过返回 UNCHECKED；BlockerCount>0 返回 NEEDS_ACTION；SuggestionCount>0 返回 IMPROVABLE；否则 GOOD。
                */
                class AnalysisAgentHealth : public AbstractModel
                {
                public:
                    AnalysisAgentHealth();
                    ~AnalysisAgentHealth() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取健康状态。取值：NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * @return HealthStatus 健康状态。取值：NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * 
                     */
                    std::string GetHealthStatus() const;

                    /**
                     * 设置健康状态。取值：NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * @param _healthStatus 健康状态。取值：NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * 
                     */
                    void SetHealthStatus(const std::string& _healthStatus);

                    /**
                     * 判断参数 HealthStatus 是否已赋值
                     * @return HealthStatus 是否已赋值
                     * 
                     */
                    bool HealthStatusHasBeenSet() const;

                    /**
                     * 获取检查后智能体配置或绑定资产有变化，结果已过期
                     * @return Stale 检查后智能体配置或绑定资产有变化，结果已过期
                     * 
                     */
                    bool GetStale() const;

                    /**
                     * 设置检查后智能体配置或绑定资产有变化，结果已过期
                     * @param _stale 检查后智能体配置或绑定资产有变化，结果已过期
                     * 
                     */
                    void SetStale(const bool& _stale);

                    /**
                     * 判断参数 Stale 是否已赋值
                     * @return Stale 是否已赋值
                     * 
                     */
                    bool StaleHasBeenSet() const;

                    /**
                     * 获取BLOCKER 级别结论数
                     * @return BlockerCount BLOCKER 级别结论数
                     * 
                     */
                    int64_t GetBlockerCount() const;

                    /**
                     * 设置BLOCKER 级别结论数
                     * @param _blockerCount BLOCKER 级别结论数
                     * 
                     */
                    void SetBlockerCount(const int64_t& _blockerCount);

                    /**
                     * 判断参数 BlockerCount 是否已赋值
                     * @return BlockerCount 是否已赋值
                     * 
                     */
                    bool BlockerCountHasBeenSet() const;

                    /**
                     * 获取SUGGESTION 级别结论数
                     * @return SuggestionCount SUGGESTION 级别结论数
                     * 
                     */
                    int64_t GetSuggestionCount() const;

                    /**
                     * 设置SUGGESTION 级别结论数
                     * @param _suggestionCount SUGGESTION 级别结论数
                     * 
                     */
                    void SetSuggestionCount(const int64_t& _suggestionCount);

                    /**
                     * 判断参数 SuggestionCount 是否已赋值
                     * @return SuggestionCount 是否已赋值
                     * 
                     */
                    bool SuggestionCountHasBeenSet() const;

                    /**
                     * 获取HINT 级别结论数
                     * @return HintCount HINT 级别结论数
                     * 
                     */
                    int64_t GetHintCount() const;

                    /**
                     * 设置HINT 级别结论数
                     * @param _hintCount HINT 级别结论数
                     * 
                     */
                    void SetHintCount(const int64_t& _hintCount);

                    /**
                     * 判断参数 HintCount 是否已赋值
                     * @return HintCount 是否已赋值
                     * 
                     */
                    bool HintCountHasBeenSet() const;

                    /**
                     * 获取最近一次成功检查的完成时间，毫秒时间戳；从未成功检查过为 0
                     * @return LastCheckTime 最近一次成功检查的完成时间，毫秒时间戳；从未成功检查过为 0
                     * 
                     */
                    std::string GetLastCheckTime() const;

                    /**
                     * 设置最近一次成功检查的完成时间，毫秒时间戳；从未成功检查过为 0
                     * @param _lastCheckTime 最近一次成功检查的完成时间，毫秒时间戳；从未成功检查过为 0
                     * 
                     */
                    void SetLastCheckTime(const std::string& _lastCheckTime);

                    /**
                     * 判断参数 LastCheckTime 是否已赋值
                     * @return LastCheckTime 是否已赋值
                     * 
                     */
                    bool LastCheckTimeHasBeenSet() const;

                    /**
                     * 获取进行中的检查 ID；空串表示没有进行中的检查
                     * @return RunningCheckId 进行中的检查 ID；空串表示没有进行中的检查
                     * 
                     */
                    std::string GetRunningCheckId() const;

                    /**
                     * 设置进行中的检查 ID；空串表示没有进行中的检查
                     * @param _runningCheckId 进行中的检查 ID；空串表示没有进行中的检查
                     * 
                     */
                    void SetRunningCheckId(const std::string& _runningCheckId);

                    /**
                     * 判断参数 RunningCheckId 是否已赋值
                     * @return RunningCheckId 是否已赋值
                     * 
                     */
                    bool RunningCheckIdHasBeenSet() const;

                private:

                    /**
                     * 健康状态。取值：NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     */
                    std::string m_healthStatus;
                    bool m_healthStatusHasBeenSet;

                    /**
                     * 检查后智能体配置或绑定资产有变化，结果已过期
                     */
                    bool m_stale;
                    bool m_staleHasBeenSet;

                    /**
                     * BLOCKER 级别结论数
                     */
                    int64_t m_blockerCount;
                    bool m_blockerCountHasBeenSet;

                    /**
                     * SUGGESTION 级别结论数
                     */
                    int64_t m_suggestionCount;
                    bool m_suggestionCountHasBeenSet;

                    /**
                     * HINT 级别结论数
                     */
                    int64_t m_hintCount;
                    bool m_hintCountHasBeenSet;

                    /**
                     * 最近一次成功检查的完成时间，毫秒时间戳；从未成功检查过为 0
                     */
                    std::string m_lastCheckTime;
                    bool m_lastCheckTimeHasBeenSet;

                    /**
                     * 进行中的检查 ID；空串表示没有进行中的检查
                     */
                    std::string m_runningCheckId;
                    bool m_runningCheckIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISAGENTHEALTH_H_
