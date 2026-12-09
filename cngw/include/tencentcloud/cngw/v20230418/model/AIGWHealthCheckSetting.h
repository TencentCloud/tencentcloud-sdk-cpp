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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWHEALTHCHECKSETTING_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWHEALTHCHECKSETTING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 用于定义kong插件自定义健康检查的配置
                */
                class AIGWHealthCheckSetting : public AbstractModel
                {
                public:
                    AIGWHealthCheckSetting();
                    ~AIGWHealthCheckSetting() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>健康检查类型</p><p>枚举值：</p><ul><li>MCP： 标准mcp</li><li>HTTP： http</li></ul>
                     * @return HealthCheckType <p>健康检查类型</p><p>枚举值：</p><ul><li>MCP： 标准mcp</li><li>HTTP： http</li></ul>
                     * 
                     */
                    std::string GetHealthCheckType() const;

                    /**
                     * 设置<p>健康检查类型</p><p>枚举值：</p><ul><li>MCP： 标准mcp</li><li>HTTP： http</li></ul>
                     * @param _healthCheckType <p>健康检查类型</p><p>枚举值：</p><ul><li>MCP： 标准mcp</li><li>HTTP： http</li></ul>
                     * 
                     */
                    void SetHealthCheckType(const std::string& _healthCheckType);

                    /**
                     * 判断参数 HealthCheckType 是否已赋值
                     * @return HealthCheckType 是否已赋值
                     * 
                     */
                    bool HealthCheckTypeHasBeenSet() const;

                    /**
                     * 获取<p>检查间隔</p>
                     * @return HealthCheckIntervalSecond <p>检查间隔</p>
                     * 
                     */
                    uint64_t GetHealthCheckIntervalSecond() const;

                    /**
                     * 设置<p>检查间隔</p>
                     * @param _healthCheckIntervalSecond <p>检查间隔</p>
                     * 
                     */
                    void SetHealthCheckIntervalSecond(const uint64_t& _healthCheckIntervalSecond);

                    /**
                     * 判断参数 HealthCheckIntervalSecond 是否已赋值
                     * @return HealthCheckIntervalSecond 是否已赋值
                     * 
                     */
                    bool HealthCheckIntervalSecondHasBeenSet() const;

                    /**
                     * 获取<p>检查超时时间</p>
                     * @return HealthCheckTimeout <p>检查超时时间</p>
                     * 
                     */
                    uint64_t GetHealthCheckTimeout() const;

                    /**
                     * 设置<p>检查超时时间</p>
                     * @param _healthCheckTimeout <p>检查超时时间</p>
                     * 
                     */
                    void SetHealthCheckTimeout(const uint64_t& _healthCheckTimeout);

                    /**
                     * 判断参数 HealthCheckTimeout 是否已赋值
                     * @return HealthCheckTimeout 是否已赋值
                     * 
                     */
                    bool HealthCheckTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>检查失败阈值</p>
                     * @return HealthCheckFailThreshold <p>检查失败阈值</p>
                     * 
                     */
                    uint64_t GetHealthCheckFailThreshold() const;

                    /**
                     * 设置<p>检查失败阈值</p>
                     * @param _healthCheckFailThreshold <p>检查失败阈值</p>
                     * 
                     */
                    void SetHealthCheckFailThreshold(const uint64_t& _healthCheckFailThreshold);

                    /**
                     * 判断参数 HealthCheckFailThreshold 是否已赋值
                     * @return HealthCheckFailThreshold 是否已赋值
                     * 
                     */
                    bool HealthCheckFailThresholdHasBeenSet() const;

                    /**
                     * 获取<p>检查恢复阈值</p>
                     * @return HealthCheckRecoverThreshold <p>检查恢复阈值</p>
                     * 
                     */
                    uint64_t GetHealthCheckRecoverThreshold() const;

                    /**
                     * 设置<p>检查恢复阈值</p>
                     * @param _healthCheckRecoverThreshold <p>检查恢复阈值</p>
                     * 
                     */
                    void SetHealthCheckRecoverThreshold(const uint64_t& _healthCheckRecoverThreshold);

                    /**
                     * 判断参数 HealthCheckRecoverThreshold 是否已赋值
                     * @return HealthCheckRecoverThreshold 是否已赋值
                     * 
                     */
                    bool HealthCheckRecoverThresholdHasBeenSet() const;

                    /**
                     * 获取<p>检查路径</p>
                     * @return HealthCheckPath <p>检查路径</p>
                     * 
                     */
                    std::string GetHealthCheckPath() const;

                    /**
                     * 设置<p>检查路径</p>
                     * @param _healthCheckPath <p>检查路径</p>
                     * 
                     */
                    void SetHealthCheckPath(const std::string& _healthCheckPath);

                    /**
                     * 判断参数 HealthCheckPath 是否已赋值
                     * @return HealthCheckPath 是否已赋值
                     * 
                     */
                    bool HealthCheckPathHasBeenSet() const;

                    /**
                     * 获取<p>检查方法</p>
                     * @return HealthCheckMethod <p>检查方法</p>
                     * 
                     */
                    std::string GetHealthCheckMethod() const;

                    /**
                     * 设置<p>检查方法</p>
                     * @param _healthCheckMethod <p>检查方法</p>
                     * 
                     */
                    void SetHealthCheckMethod(const std::string& _healthCheckMethod);

                    /**
                     * 判断参数 HealthCheckMethod 是否已赋值
                     * @return HealthCheckMethod 是否已赋值
                     * 
                     */
                    bool HealthCheckMethodHasBeenSet() const;

                    /**
                     * 获取<p>健康检查自定义范围状态码，每项格式 ^\d{3}-\d{3}$；200 ≤ start ≤ end ≤ 599；最多 10 个</p>
                     * @return HealthyHttpStatusRanges <p>健康检查自定义范围状态码，每项格式 ^\d{3}-\d{3}$；200 ≤ start ≤ end ≤ 599；最多 10 个</p>
                     * 
                     */
                    std::vector<std::string> GetHealthyHttpStatusRanges() const;

                    /**
                     * 设置<p>健康检查自定义范围状态码，每项格式 ^\d{3}-\d{3}$；200 ≤ start ≤ end ≤ 599；最多 10 个</p>
                     * @param _healthyHttpStatusRanges <p>健康检查自定义范围状态码，每项格式 ^\d{3}-\d{3}$；200 ≤ start ≤ end ≤ 599；最多 10 个</p>
                     * 
                     */
                    void SetHealthyHttpStatusRanges(const std::vector<std::string>& _healthyHttpStatusRanges);

                    /**
                     * 判断参数 HealthyHttpStatusRanges 是否已赋值
                     * @return HealthyHttpStatusRanges 是否已赋值
                     * 
                     */
                    bool HealthyHttpStatusRangesHasBeenSet() const;

                    /**
                     * 获取<p>健康检查自定义状态码数组，200 ≤ code ≤ 599；最多 20 个；</p>
                     * @return HealthyHttpStatuses <p>健康检查自定义状态码数组，200 ≤ code ≤ 599；最多 20 个；</p>
                     * 
                     */
                    std::vector<int64_t> GetHealthyHttpStatuses() const;

                    /**
                     * 设置<p>健康检查自定义状态码数组，200 ≤ code ≤ 599；最多 20 个；</p>
                     * @param _healthyHttpStatuses <p>健康检查自定义状态码数组，200 ≤ code ≤ 599；最多 20 个；</p>
                     * 
                     */
                    void SetHealthyHttpStatuses(const std::vector<int64_t>& _healthyHttpStatuses);

                    /**
                     * 判断参数 HealthyHttpStatuses 是否已赋值
                     * @return HealthyHttpStatuses 是否已赋值
                     * 
                     */
                    bool HealthyHttpStatusesHasBeenSet() const;

                    /**
                     * 获取<p>状态码模式</p><p>枚举值：</p><ul><li>default： 内置默认判定（2xx），不接受非空集合</li><li>custom： 自定义集合，集合为空表示全部不命中。不传=沿用存量</li></ul>
                     * @return HealthyStatusMode <p>状态码模式</p><p>枚举值：</p><ul><li>default： 内置默认判定（2xx），不接受非空集合</li><li>custom： 自定义集合，集合为空表示全部不命中。不传=沿用存量</li></ul>
                     * 
                     */
                    std::string GetHealthyStatusMode() const;

                    /**
                     * 设置<p>状态码模式</p><p>枚举值：</p><ul><li>default： 内置默认判定（2xx），不接受非空集合</li><li>custom： 自定义集合，集合为空表示全部不命中。不传=沿用存量</li></ul>
                     * @param _healthyStatusMode <p>状态码模式</p><p>枚举值：</p><ul><li>default： 内置默认判定（2xx），不接受非空集合</li><li>custom： 自定义集合，集合为空表示全部不命中。不传=沿用存量</li></ul>
                     * 
                     */
                    void SetHealthyStatusMode(const std::string& _healthyStatusMode);

                    /**
                     * 判断参数 HealthyStatusMode 是否已赋值
                     * @return HealthyStatusMode 是否已赋值
                     * 
                     */
                    bool HealthyStatusModeHasBeenSet() const;

                private:

                    /**
                     * <p>健康检查类型</p><p>枚举值：</p><ul><li>MCP： 标准mcp</li><li>HTTP： http</li></ul>
                     */
                    std::string m_healthCheckType;
                    bool m_healthCheckTypeHasBeenSet;

                    /**
                     * <p>检查间隔</p>
                     */
                    uint64_t m_healthCheckIntervalSecond;
                    bool m_healthCheckIntervalSecondHasBeenSet;

                    /**
                     * <p>检查超时时间</p>
                     */
                    uint64_t m_healthCheckTimeout;
                    bool m_healthCheckTimeoutHasBeenSet;

                    /**
                     * <p>检查失败阈值</p>
                     */
                    uint64_t m_healthCheckFailThreshold;
                    bool m_healthCheckFailThresholdHasBeenSet;

                    /**
                     * <p>检查恢复阈值</p>
                     */
                    uint64_t m_healthCheckRecoverThreshold;
                    bool m_healthCheckRecoverThresholdHasBeenSet;

                    /**
                     * <p>检查路径</p>
                     */
                    std::string m_healthCheckPath;
                    bool m_healthCheckPathHasBeenSet;

                    /**
                     * <p>检查方法</p>
                     */
                    std::string m_healthCheckMethod;
                    bool m_healthCheckMethodHasBeenSet;

                    /**
                     * <p>健康检查自定义范围状态码，每项格式 ^\d{3}-\d{3}$；200 ≤ start ≤ end ≤ 599；最多 10 个</p>
                     */
                    std::vector<std::string> m_healthyHttpStatusRanges;
                    bool m_healthyHttpStatusRangesHasBeenSet;

                    /**
                     * <p>健康检查自定义状态码数组，200 ≤ code ≤ 599；最多 20 个；</p>
                     */
                    std::vector<int64_t> m_healthyHttpStatuses;
                    bool m_healthyHttpStatusesHasBeenSet;

                    /**
                     * <p>状态码模式</p><p>枚举值：</p><ul><li>default： 内置默认判定（2xx），不接受非空集合</li><li>custom： 自定义集合，集合为空表示全部不命中。不传=沿用存量</li></ul>
                     */
                    std::string m_healthyStatusMode;
                    bool m_healthyStatusModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWHEALTHCHECKSETTING_H_
