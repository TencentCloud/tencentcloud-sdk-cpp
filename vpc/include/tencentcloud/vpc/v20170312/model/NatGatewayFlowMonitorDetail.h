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

#ifndef TENCENTCLOUD_VPC_V20170312_MODEL_NATGATEWAYFLOWMONITORDETAIL_H_
#define TENCENTCLOUD_VPC_V20170312_MODEL_NATGATEWAYFLOWMONITORDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * nat网关流量监控明细。
                */
                class NatGatewayFlowMonitorDetail : public AbstractModel
                {
                public:
                    NatGatewayFlowMonitorDetail();
                    ~NatGatewayFlowMonitorDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>来源<code>IP</code>。</p>
                     * @return PrivateIpAddress <p>来源<code>IP</code>。</p>
                     * 
                     */
                    std::string GetPrivateIpAddress() const;

                    /**
                     * 设置<p>来源<code>IP</code>。</p>
                     * @param _privateIpAddress <p>来源<code>IP</code>。</p>
                     * 
                     */
                    void SetPrivateIpAddress(const std::string& _privateIpAddress);

                    /**
                     * 判断参数 PrivateIpAddress 是否已赋值
                     * @return PrivateIpAddress 是否已赋值
                     * 
                     */
                    bool PrivateIpAddressHasBeenSet() const;

                    /**
                     * 获取<p>入包量。</p>
                     * @return InPkg <p>入包量。</p>
                     * 
                     */
                    uint64_t GetInPkg() const;

                    /**
                     * 设置<p>入包量。</p>
                     * @param _inPkg <p>入包量。</p>
                     * 
                     */
                    void SetInPkg(const uint64_t& _inPkg);

                    /**
                     * 判断参数 InPkg 是否已赋值
                     * @return InPkg 是否已赋值
                     * 
                     */
                    bool InPkgHasBeenSet() const;

                    /**
                     * 获取<p>出包量。</p>
                     * @return OutPkg <p>出包量。</p>
                     * 
                     */
                    uint64_t GetOutPkg() const;

                    /**
                     * 设置<p>出包量。</p>
                     * @param _outPkg <p>出包量。</p>
                     * 
                     */
                    void SetOutPkg(const uint64_t& _outPkg);

                    /**
                     * 判断参数 OutPkg 是否已赋值
                     * @return OutPkg 是否已赋值
                     * 
                     */
                    bool OutPkgHasBeenSet() const;

                    /**
                     * 获取<p>入流量，单位：<code>Byte</code>。</p>
                     * @return InTraffic <p>入流量，单位：<code>Byte</code>。</p>
                     * 
                     */
                    uint64_t GetInTraffic() const;

                    /**
                     * 设置<p>入流量，单位：<code>Byte</code>。</p>
                     * @param _inTraffic <p>入流量，单位：<code>Byte</code>。</p>
                     * 
                     */
                    void SetInTraffic(const uint64_t& _inTraffic);

                    /**
                     * 判断参数 InTraffic 是否已赋值
                     * @return InTraffic 是否已赋值
                     * 
                     */
                    bool InTrafficHasBeenSet() const;

                    /**
                     * 获取<p>出流量，单位：<code>Byte</code>。</p>
                     * @return OutTraffic <p>出流量，单位：<code>Byte</code>。</p>
                     * 
                     */
                    uint64_t GetOutTraffic() const;

                    /**
                     * 设置<p>出流量，单位：<code>Byte</code>。</p>
                     * @param _outTraffic <p>出流量，单位：<code>Byte</code>。</p>
                     * 
                     */
                    void SetOutTraffic(const uint64_t& _outTraffic);

                    /**
                     * 判断参数 OutTraffic 是否已赋值
                     * @return OutTraffic 是否已赋值
                     * 
                     */
                    bool OutTrafficHasBeenSet() const;

                    /**
                     * 获取<p>并发连接数。仅标准型nat支持此参数。</p>
                     * @return ConcurrentConnectionCount <p>并发连接数。仅标准型nat支持此参数。</p>
                     * 
                     */
                    uint64_t GetConcurrentConnectionCount() const;

                    /**
                     * 设置<p>并发连接数。仅标准型nat支持此参数。</p>
                     * @param _concurrentConnectionCount <p>并发连接数。仅标准型nat支持此参数。</p>
                     * 
                     */
                    void SetConcurrentConnectionCount(const uint64_t& _concurrentConnectionCount);

                    /**
                     * 判断参数 ConcurrentConnectionCount 是否已赋值
                     * @return ConcurrentConnectionCount 是否已赋值
                     * 
                     */
                    bool ConcurrentConnectionCountHasBeenSet() const;

                    /**
                     * 获取<p>新建连接速率。仅标准型nat支持此参数。</p>
                     * @return NewConnectionRate <p>新建连接速率。仅标准型nat支持此参数。</p>
                     * 
                     */
                    uint64_t GetNewConnectionRate() const;

                    /**
                     * 设置<p>新建连接速率。仅标准型nat支持此参数。</p>
                     * @param _newConnectionRate <p>新建连接速率。仅标准型nat支持此参数。</p>
                     * 
                     */
                    void SetNewConnectionRate(const uint64_t& _newConnectionRate);

                    /**
                     * 判断参数 NewConnectionRate 是否已赋值
                     * @return NewConnectionRate 是否已赋值
                     * 
                     */
                    bool NewConnectionRateHasBeenSet() const;

                    /**
                     * 获取<p>入方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示入方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * @return InBandwidthLimit <p>入方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示入方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * 
                     */
                    double GetInBandwidthLimit() const;

                    /**
                     * 设置<p>入方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示入方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * @param _inBandwidthLimit <p>入方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示入方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * 
                     */
                    void SetInBandwidthLimit(const double& _inBandwidthLimit);

                    /**
                     * 判断参数 InBandwidthLimit 是否已赋值
                     * @return InBandwidthLimit 是否已赋值
                     * 
                     */
                    bool InBandwidthLimitHasBeenSet() const;

                    /**
                     * 获取<p>出方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示出方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * @return OutBandwidthLimit <p>出方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示出方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * 
                     */
                    double GetOutBandwidthLimit() const;

                    /**
                     * 设置<p>出方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示出方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * @param _outBandwidthLimit <p>出方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示出方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     * 
                     */
                    void SetOutBandwidthLimit(const double& _outBandwidthLimit);

                    /**
                     * 判断参数 OutBandwidthLimit 是否已赋值
                     * @return OutBandwidthLimit 是否已赋值
                     * 
                     */
                    bool OutBandwidthLimitHasBeenSet() const;

                private:

                    /**
                     * <p>来源<code>IP</code>。</p>
                     */
                    std::string m_privateIpAddress;
                    bool m_privateIpAddressHasBeenSet;

                    /**
                     * <p>入包量。</p>
                     */
                    uint64_t m_inPkg;
                    bool m_inPkgHasBeenSet;

                    /**
                     * <p>出包量。</p>
                     */
                    uint64_t m_outPkg;
                    bool m_outPkgHasBeenSet;

                    /**
                     * <p>入流量，单位：<code>Byte</code>。</p>
                     */
                    uint64_t m_inTraffic;
                    bool m_inTrafficHasBeenSet;

                    /**
                     * <p>出流量，单位：<code>Byte</code>。</p>
                     */
                    uint64_t m_outTraffic;
                    bool m_outTrafficHasBeenSet;

                    /**
                     * <p>并发连接数。仅标准型nat支持此参数。</p>
                     */
                    uint64_t m_concurrentConnectionCount;
                    bool m_concurrentConnectionCountHasBeenSet;

                    /**
                     * <p>新建连接速率。仅标准型nat支持此参数。</p>
                     */
                    uint64_t m_newConnectionRate;
                    bool m_newConnectionRateHasBeenSet;

                    /**
                     * <p>入方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示入方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     */
                    double m_inBandwidthLimit;
                    bool m_inBandwidthLimitHasBeenSet;

                    /**
                     * <p>出方向带宽限速值。当值为 -1 时，表示未限速；当值大于等于 0 时，表示出方向带宽限速上限。</p><p>单位：Mbps</p><p>默认值：-1</p>
                     */
                    double m_outBandwidthLimit;
                    bool m_outBandwidthLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VPC_V20170312_MODEL_NATGATEWAYFLOWMONITORDETAIL_H_
