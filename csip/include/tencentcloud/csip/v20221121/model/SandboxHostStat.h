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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXHOSTSTAT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXHOSTSTAT_H_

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
                * 主机列表中单台主机的沙箱模块统计
                */
                class SandboxHostStat : public AbstractModel
                {
                public:
                    SandboxHostStat();
                    ~SandboxHostStat() = default;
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
                     * 获取<p>该模块规则在本主机的生效状态</p><p>枚举值：</p><ul><li>ON：有已开启规则覆盖该主机</li><li>OFF：无已开启规则覆盖该主机</li></ul>
                     * @return Status <p>该模块规则在本主机的生效状态</p><p>枚举值：</p><ul><li>ON：有已开启规则覆盖该主机</li><li>OFF：无已开启规则覆盖该主机</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>该模块规则在本主机的生效状态</p><p>枚举值：</p><ul><li>ON：有已开启规则覆盖该主机</li><li>OFF：无已开启规则覆盖该主机</li></ul>
                     * @param _status <p>该模块规则在本主机的生效状态</p><p>枚举值：</p><ul><li>ON：有已开启规则覆盖该主机</li><li>OFF：无已开启规则覆盖该主机</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>覆盖该主机的主机规则数（未删除，含已关闭）</p>
                     * @return RuleCount <p>覆盖该主机的主机规则数（未删除，含已关闭）</p>
                     * 
                     */
                    int64_t GetRuleCount() const;

                    /**
                     * 设置<p>覆盖该主机的主机规则数（未删除，含已关闭）</p>
                     * @param _ruleCount <p>覆盖该主机的主机规则数（未删除，含已关闭）</p>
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
                     * 获取<p>该主机的未处理告警数</p>
                     * @return AlertCount <p>该主机的未处理告警数</p>
                     * 
                     */
                    int64_t GetAlertCount() const;

                    /**
                     * 设置<p>该主机的未处理告警数</p>
                     * @param _alertCount <p>该主机的未处理告警数</p>
                     * 
                     */
                    void SetAlertCount(const int64_t& _alertCount);

                    /**
                     * 判断参数 AlertCount 是否已赋值
                     * @return AlertCount 是否已赋值
                     * 
                     */
                    bool AlertCountHasBeenSet() const;

                private:

                    /**
                     * <p>沙箱模块名</p><p>枚举值：</p><ul><li>ACL：访问控制</li><li>DLP：数据防泄漏</li><li>LLM_AUDIT：LLM 审计</li></ul>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>该模块规则在本主机的生效状态</p><p>枚举值：</p><ul><li>ON：有已开启规则覆盖该主机</li><li>OFF：无已开启规则覆盖该主机</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>覆盖该主机的主机规则数（未删除，含已关闭）</p>
                     */
                    int64_t m_ruleCount;
                    bool m_ruleCountHasBeenSet;

                    /**
                     * <p>该主机的未处理告警数</p>
                     */
                    int64_t m_alertCount;
                    bool m_alertCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXHOSTSTAT_H_
