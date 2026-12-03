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

#ifndef TENCENTCLOUD_VPC_V20170312_MODEL_MODIFYCCNATTRIBUTEREQUEST_H_
#define TENCENTCLOUD_VPC_V20170312_MODEL_MODIFYCCNATTRIBUTEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vpc
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * ModifyCcnAttribute请求参数结构体
                */
                class ModifyCcnAttributeRequest : public AbstractModel
                {
                public:
                    ModifyCcnAttributeRequest();
                    ~ModifyCcnAttributeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>CCN实例ID。形如：ccn-f49l6u0z。</p>
                     * @return CcnId <p>CCN实例ID。形如：ccn-f49l6u0z。</p>
                     * 
                     */
                    std::string GetCcnId() const;

                    /**
                     * 设置<p>CCN实例ID。形如：ccn-f49l6u0z。</p>
                     * @param _ccnId <p>CCN实例ID。形如：ccn-f49l6u0z。</p>
                     * 
                     */
                    void SetCcnId(const std::string& _ccnId);

                    /**
                     * 判断参数 CcnId 是否已赋值
                     * @return CcnId 是否已赋值
                     * 
                     */
                    bool CcnIdHasBeenSet() const;

                    /**
                     * 获取<p>CCN名称，最大长度不能超过60个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * @return CcnName <p>CCN名称，最大长度不能超过60个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * 
                     */
                    std::string GetCcnName() const;

                    /**
                     * 设置<p>CCN名称，最大长度不能超过60个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * @param _ccnName <p>CCN名称，最大长度不能超过60个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * 
                     */
                    void SetCcnName(const std::string& _ccnName);

                    /**
                     * 判断参数 CcnName 是否已赋值
                     * @return CcnName 是否已赋值
                     * 
                     */
                    bool CcnNameHasBeenSet() const;

                    /**
                     * 获取<p>CCN描述信息，最大长度不能超过100个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * @return CcnDescription <p>CCN描述信息，最大长度不能超过100个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * 
                     */
                    std::string GetCcnDescription() const;

                    /**
                     * 设置<p>CCN描述信息，最大长度不能超过100个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * @param _ccnDescription <p>CCN描述信息，最大长度不能超过100个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     * 
                     */
                    void SetCcnDescription(const std::string& _ccnDescription);

                    /**
                     * 判断参数 CcnDescription 是否已赋值
                     * @return CcnDescription 是否已赋值
                     * 
                     */
                    bool CcnDescriptionHasBeenSet() const;

                    /**
                     * 获取<p>是否开启等价路由功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * @return RouteECMPFlag <p>是否开启等价路由功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * 
                     */
                    bool GetRouteECMPFlag() const;

                    /**
                     * 设置<p>是否开启等价路由功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * @param _routeECMPFlag <p>是否开启等价路由功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * 
                     */
                    void SetRouteECMPFlag(const bool& _routeECMPFlag);

                    /**
                     * 判断参数 RouteECMPFlag 是否已赋值
                     * @return RouteECMPFlag 是否已赋值
                     * 
                     */
                    bool RouteECMPFlagHasBeenSet() const;

                    /**
                     * 获取<p>是否开启路由重叠功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * @return RouteOverlapFlag <p>是否开启路由重叠功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * 
                     */
                    bool GetRouteOverlapFlag() const;

                    /**
                     * 设置<p>是否开启路由重叠功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * @param _routeOverlapFlag <p>是否开启路由重叠功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * 
                     */
                    void SetRouteOverlapFlag(const bool& _routeOverlapFlag);

                    /**
                     * 判断参数 RouteOverlapFlag 是否已赋值
                     * @return RouteOverlapFlag 是否已赋值
                     * 
                     */
                    bool RouteOverlapFlagHasBeenSet() const;

                    /**
                     * 获取<p>是否开启qos功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * @return TrafficMarkingPolicyFlag <p>是否开启qos功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * 
                     */
                    bool GetTrafficMarkingPolicyFlag() const;

                    /**
                     * 设置<p>是否开启qos功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * @param _trafficMarkingPolicyFlag <p>是否开启qos功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     * 
                     */
                    void SetTrafficMarkingPolicyFlag(const bool& _trafficMarkingPolicyFlag);

                    /**
                     * 判断参数 TrafficMarkingPolicyFlag 是否已赋值
                     * @return TrafficMarkingPolicyFlag 是否已赋值
                     * 
                     */
                    bool TrafficMarkingPolicyFlagHasBeenSet() const;

                    /**
                     * 获取<p>是否切换为混合计费</p>
                     * @return MixedBillingFlag <p>是否切换为混合计费</p>
                     * 
                     */
                    bool GetMixedBillingFlag() const;

                    /**
                     * 设置<p>是否切换为混合计费</p>
                     * @param _mixedBillingFlag <p>是否切换为混合计费</p>
                     * 
                     */
                    void SetMixedBillingFlag(const bool& _mixedBillingFlag);

                    /**
                     * 判断参数 MixedBillingFlag 是否已赋值
                     * @return MixedBillingFlag 是否已赋值
                     * 
                     */
                    bool MixedBillingFlagHasBeenSet() const;

                private:

                    /**
                     * <p>CCN实例ID。形如：ccn-f49l6u0z。</p>
                     */
                    std::string m_ccnId;
                    bool m_ccnIdHasBeenSet;

                    /**
                     * <p>CCN名称，最大长度不能超过60个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     */
                    std::string m_ccnName;
                    bool m_ccnNameHasBeenSet;

                    /**
                     * <p>CCN描述信息，最大长度不能超过100个字节，限制：CcnName和CcnDescription必须至少选择一个参数输入，否则报错。</p>
                     */
                    std::string m_ccnDescription;
                    bool m_ccnDescriptionHasBeenSet;

                    /**
                     * <p>是否开启等价路由功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     */
                    bool m_routeECMPFlag;
                    bool m_routeECMPFlagHasBeenSet;

                    /**
                     * <p>是否开启路由重叠功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     */
                    bool m_routeOverlapFlag;
                    bool m_routeOverlapFlagHasBeenSet;

                    /**
                     * <p>是否开启qos功能。<code>False</code> 不开启，<code>True</code> 开启。</p>
                     */
                    bool m_trafficMarkingPolicyFlag;
                    bool m_trafficMarkingPolicyFlagHasBeenSet;

                    /**
                     * <p>是否切换为混合计费</p>
                     */
                    bool m_mixedBillingFlag;
                    bool m_mixedBillingFlagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VPC_V20170312_MODEL_MODIFYCCNATTRIBUTEREQUEST_H_
