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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXRECOMMENDITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXRECOMMENDITEM_H_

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
                * 可合并修复的漏洞项
                */
                class VulFixRecommendItem : public AbstractModel
                {
                public:
                    VulFixRecommendItem();
                    ~VulFixRecommendItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取漏洞ID
                     * @return VulId 漏洞ID
                     * 
                     */
                    int64_t GetVulId() const;

                    /**
                     * 设置漏洞ID
                     * @param _vulId 漏洞ID
                     * 
                     */
                    void SetVulId(const int64_t& _vulId);

                    /**
                     * 判断参数 VulId 是否已赋值
                     * @return VulId 是否已赋值
                     * 
                     */
                    bool VulIdHasBeenSet() const;

                    /**
                     * 获取漏洞名称
                     * @return VulName 漏洞名称
                     * 
                     */
                    std::string GetVulName() const;

                    /**
                     * 设置漏洞名称
                     * @param _vulName 漏洞名称
                     * 
                     */
                    void SetVulName(const std::string& _vulName);

                    /**
                     * 判断参数 VulName 是否已赋值
                     * @return VulName 是否已赋值
                     * 
                     */
                    bool VulNameHasBeenSet() const;

                    /**
                     * 获取CVE编号
                     * @return CveId CVE编号
                     * 
                     */
                    std::string GetCveId() const;

                    /**
                     * 设置CVE编号
                     * @param _cveId CVE编号
                     * 
                     */
                    void SetCveId(const std::string& _cveId);

                    /**
                     * 判断参数 CveId 是否已赋值
                     * @return CveId 是否已赋值
                     * 
                     */
                    bool CveIdHasBeenSet() const;

                    /**
                     * 获取是否为当前待修复的漏洞。
true 时前端展示「当前漏洞」标签，且该行不可取消勾选
                     * @return IsCurrent 是否为当前待修复的漏洞。
true 时前端展示「当前漏洞」标签，且该行不可取消勾选
                     * 
                     */
                    bool GetIsCurrent() const;

                    /**
                     * 设置是否为当前待修复的漏洞。
true 时前端展示「当前漏洞」标签，且该行不可取消勾选
                     * @param _isCurrent 是否为当前待修复的漏洞。
true 时前端展示「当前漏洞」标签，且该行不可取消勾选
                     * 
                     */
                    void SetIsCurrent(const bool& _isCurrent);

                    /**
                     * 判断参数 IsCurrent 是否已赋值
                     * @return IsCurrent 是否已赋值
                     * 
                     */
                    bool IsCurrentHasBeenSet() const;

                    /**
                     * 获取影响主机数，已与请求参数 InstanceIds 取交集
                     * @return AffectedHostCount 影响主机数，已与请求参数 InstanceIds 取交集
                     * 
                     */
                    int64_t GetAffectedHostCount() const;

                    /**
                     * 设置影响主机数，已与请求参数 InstanceIds 取交集
                     * @param _affectedHostCount 影响主机数，已与请求参数 InstanceIds 取交集
                     * 
                     */
                    void SetAffectedHostCount(const int64_t& _affectedHostCount);

                    /**
                     * 判断参数 AffectedHostCount 是否已赋值
                     * @return AffectedHostCount 是否已赋值
                     * 
                     */
                    bool AffectedHostCountHasBeenSet() const;

                    /**
                     * 获取影响组件数，已限制在当前漏洞的组件范围内
                     * @return AffectedComponentCount 影响组件数，已限制在当前漏洞的组件范围内
                     * 
                     */
                    int64_t GetAffectedComponentCount() const;

                    /**
                     * 设置影响组件数，已限制在当前漏洞的组件范围内
                     * @param _affectedComponentCount 影响组件数，已限制在当前漏洞的组件范围内
                     * 
                     */
                    void SetAffectedComponentCount(const int64_t& _affectedComponentCount);

                    /**
                     * 判断参数 AffectedComponentCount 是否已赋值
                     * @return AffectedComponentCount 是否已赋值
                     * 
                     */
                    bool AffectedComponentCountHasBeenSet() const;

                    /**
                     * 获取影响主机实例ID列表，已与请求参数 InstanceIds 取交集，调用 CreateVulFixTask 时可直接作为该漏洞的修复资产范围
                     * @return InstanceIds 影响主机实例ID列表，已与请求参数 InstanceIds 取交集，调用 CreateVulFixTask 时可直接作为该漏洞的修复资产范围
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 设置影响主机实例ID列表，已与请求参数 InstanceIds 取交集，调用 CreateVulFixTask 时可直接作为该漏洞的修复资产范围
                     * @param _instanceIds 影响主机实例ID列表，已与请求参数 InstanceIds 取交集，调用 CreateVulFixTask 时可直接作为该漏洞的修复资产范围
                     * 
                     */
                    void SetInstanceIds(const std::vector<std::string>& _instanceIds);

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                    /**
                     * 获取影响组件名称列表，已限制在当前漏洞的组件范围内
                     * @return Components 影响组件名称列表，已限制在当前漏洞的组件范围内
                     * 
                     */
                    std::vector<std::string> GetComponents() const;

                    /**
                     * 设置影响组件名称列表，已限制在当前漏洞的组件范围内
                     * @param _components 影响组件名称列表，已限制在当前漏洞的组件范围内
                     * 
                     */
                    void SetComponents(const std::vector<std::string>& _components);

                    /**
                     * 判断参数 Components 是否已赋值
                     * @return Components 是否已赋值
                     * 
                     */
                    bool ComponentsHasBeenSet() const;

                    /**
                     * 获取修复后是否需要重启系统
                     * @return NeedReboot 修复后是否需要重启系统
                     * 
                     */
                    bool GetNeedReboot() const;

                    /**
                     * 设置修复后是否需要重启系统
                     * @param _needReboot 修复后是否需要重启系统
                     * 
                     */
                    void SetNeedReboot(const bool& _needReboot);

                    /**
                     * 判断参数 NeedReboot 是否已赋值
                     * @return NeedReboot 是否已赋值
                     * 
                     */
                    bool NeedRebootHasBeenSet() const;

                private:

                    /**
                     * 漏洞ID
                     */
                    int64_t m_vulId;
                    bool m_vulIdHasBeenSet;

                    /**
                     * 漏洞名称
                     */
                    std::string m_vulName;
                    bool m_vulNameHasBeenSet;

                    /**
                     * CVE编号
                     */
                    std::string m_cveId;
                    bool m_cveIdHasBeenSet;

                    /**
                     * 是否为当前待修复的漏洞。
true 时前端展示「当前漏洞」标签，且该行不可取消勾选
                     */
                    bool m_isCurrent;
                    bool m_isCurrentHasBeenSet;

                    /**
                     * 影响主机数，已与请求参数 InstanceIds 取交集
                     */
                    int64_t m_affectedHostCount;
                    bool m_affectedHostCountHasBeenSet;

                    /**
                     * 影响组件数，已限制在当前漏洞的组件范围内
                     */
                    int64_t m_affectedComponentCount;
                    bool m_affectedComponentCountHasBeenSet;

                    /**
                     * 影响主机实例ID列表，已与请求参数 InstanceIds 取交集，调用 CreateVulFixTask 时可直接作为该漏洞的修复资产范围
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                    /**
                     * 影响组件名称列表，已限制在当前漏洞的组件范围内
                     */
                    std::vector<std::string> m_components;
                    bool m_componentsHasBeenSet;

                    /**
                     * 修复后是否需要重启系统
                     */
                    bool m_needReboot;
                    bool m_needRebootHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXRECOMMENDITEM_H_
