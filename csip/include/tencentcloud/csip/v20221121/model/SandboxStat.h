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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXSTAT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXSTAT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 概览页沙箱模块统计（资产口径仅主机）
                */
                class SandboxStat : public AbstractModel
                {
                public:
                    SandboxStat();
                    ~SandboxStat() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>沙箱模块名</p><p>枚举值：</p><ul><li>ACL：访问控制</li><li>DLP：数据防泄漏</li><li>LLM_AUDIT：LLM 审计</li></ul>
                     * @return Name <p>沙箱模块名</p><p>枚举值：</p><ul><li>ACL：访问控制</li><li>DLP：数据防泄漏</li><li>LLM_AUDIT：LLM 审计</li></ul>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>沙箱模块名</p><p>枚举值：</p><ul><li>ACL：访问控制</li><li>DLP：数据防泄漏</li><li>LLM_AUDIT：LLM 审计</li></ul>
                     * @param _name <p>沙箱模块名</p><p>枚举值：</p><ul><li>ACL：访问控制</li><li>DLP：数据防泄漏</li><li>LLM_AUDIT：LLM 审计</li></ul>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>已开启规则数</p>
                     * @return RuleEnabledCount <p>已开启规则数</p>
                     * 
                     */
                    int64_t GetRuleEnabledCount() const;

                    /**
                     * 设置<p>已开启规则数</p>
                     * @param _ruleEnabledCount <p>已开启规则数</p>
                     * 
                     */
                    void SetRuleEnabledCount(const int64_t& _ruleEnabledCount);

                    /**
                     * 判断参数 RuleEnabledCount 是否已赋值
                     * @return RuleEnabledCount 是否已赋值
                     * 
                     */
                    bool RuleEnabledCountHasBeenSet() const;

                    /**
                     * 获取<p>规则总数，即未删除的自定义规则数</p>
                     * @return RuleCount <p>规则总数，即未删除的自定义规则数</p>
                     * 
                     */
                    int64_t GetRuleCount() const;

                    /**
                     * 设置<p>规则总数，即未删除的自定义规则数</p>
                     * @param _ruleCount <p>规则总数，即未删除的自定义规则数</p>
                     * 
                     */
                    void SetRuleCount(const int64_t& _ruleCount);

                    /**
                     * 判断参数 RuleCount 是否已赋值
                     * @return RuleCount 是否已赋值
                     * 
                     */
                    bool RuleCountHasBeenSet() const;

                    /**
                     * 获取<p>已生效资产数，即至少被该模块一条已开启的主机规则覆盖的主机数</p>
                     * @return AssetEnabledCount <p>已生效资产数，即至少被该模块一条已开启的主机规则覆盖的主机数</p>
                     * 
                     */
                    int64_t GetAssetEnabledCount() const;

                    /**
                     * 设置<p>已生效资产数，即至少被该模块一条已开启的主机规则覆盖的主机数</p>
                     * @param _assetEnabledCount <p>已生效资产数，即至少被该模块一条已开启的主机规则覆盖的主机数</p>
                     * 
                     */
                    void SetAssetEnabledCount(const int64_t& _assetEnabledCount);

                    /**
                     * 判断参数 AssetEnabledCount 是否已赋值
                     * @return AssetEnabledCount 是否已赋值
                     * 
                     */
                    bool AssetEnabledCountHasBeenSet() const;

                    /**
                     * 获取<p>资产总数，即 AI Agent 主机数</p>
                     * @return AssetCount <p>资产总数，即 AI Agent 主机数</p>
                     * 
                     */
                    int64_t GetAssetCount() const;

                    /**
                     * 设置<p>资产总数，即 AI Agent 主机数</p>
                     * @param _assetCount <p>资产总数，即 AI Agent 主机数</p>
                     * 
                     */
                    void SetAssetCount(const int64_t& _assetCount);

                    /**
                     * 判断参数 AssetCount 是否已赋值
                     * @return AssetCount 是否已赋值
                     * 
                     */
                    bool AssetCountHasBeenSet() const;

                    /**
                     * 获取<p>未处理告警数</p>
                     * @return AlertCount <p>未处理告警数</p>
                     * 
                     */
                    int64_t GetAlertCount() const;

                    /**
                     * 设置<p>未处理告警数</p>
                     * @param _alertCount <p>未处理告警数</p>
                     * 
                     */
                    void SetAlertCount(const int64_t& _alertCount);

                    /**
                     * 判断参数 AlertCount 是否已赋值
                     * @return AlertCount 是否已赋值
                     * 
                     */
                    bool AlertCountHasBeenSet() const;

                    /**
                     * 获取<p>今日新增告警数，按告警首次产生时间统计</p>
                     * @return AlertNewCount <p>今日新增告警数，按告警首次产生时间统计</p>
                     * 
                     */
                    int64_t GetAlertNewCount() const;

                    /**
                     * 设置<p>今日新增告警数，按告警首次产生时间统计</p>
                     * @param _alertNewCount <p>今日新增告警数，按告警首次产生时间统计</p>
                     * 
                     */
                    void SetAlertNewCount(const int64_t& _alertNewCount);

                    /**
                     * 判断参数 AlertNewCount 是否已赋值
                     * @return AlertNewCount 是否已赋值
                     * 
                     */
                    bool AlertNewCountHasBeenSet() const;

                private:

                    /**
                     * <p>沙箱模块名</p><p>枚举值：</p><ul><li>ACL：访问控制</li><li>DLP：数据防泄漏</li><li>LLM_AUDIT：LLM 审计</li></ul>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>已开启规则数</p>
                     */
                    int64_t m_ruleEnabledCount;
                    bool m_ruleEnabledCountHasBeenSet;

                    /**
                     * <p>规则总数，即未删除的自定义规则数</p>
                     */
                    int64_t m_ruleCount;
                    bool m_ruleCountHasBeenSet;

                    /**
                     * <p>已生效资产数，即至少被该模块一条已开启的主机规则覆盖的主机数</p>
                     */
                    int64_t m_assetEnabledCount;
                    bool m_assetEnabledCountHasBeenSet;

                    /**
                     * <p>资产总数，即 AI Agent 主机数</p>
                     */
                    int64_t m_assetCount;
                    bool m_assetCountHasBeenSet;

                    /**
                     * <p>未处理告警数</p>
                     */
                    int64_t m_alertCount;
                    bool m_alertCountHasBeenSet;

                    /**
                     * <p>今日新增告警数，按告警首次产生时间统计</p>
                     */
                    int64_t m_alertNewCount;
                    bool m_alertNewCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXSTAT_H_
