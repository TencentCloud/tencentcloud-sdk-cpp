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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_ORDERFLOWPACKAGEREQUEST_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_ORDERFLOWPACKAGEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * OrderFlowPackage请求参数结构体
                */
                class OrderFlowPackageRequest : public AbstractModel
                {
                public:
                    OrderFlowPackageRequest();
                    ~OrderFlowPackageRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>流量包规格类型。可取值如下：<br>DEVICE_1_FLOW_20G、DEVICE_2_FLOW_50G、<br>DEVICE_3_FLOW_100G、<br>DEVICE_5_FLOW_500G，分别代表20G、50G、100G、500G档位的流量包。<br>档位也影响流量包可绑定的设备数量上限：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * @return PackageType <p>流量包规格类型。可取值如下：<br>DEVICE_1_FLOW_20G、DEVICE_2_FLOW_50G、<br>DEVICE_3_FLOW_100G、<br>DEVICE_5_FLOW_500G，分别代表20G、50G、100G、500G档位的流量包。<br>档位也影响流量包可绑定的设备数量上限：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * 
                     */
                    std::string GetPackageType() const;

                    /**
                     * 设置<p>流量包规格类型。可取值如下：<br>DEVICE_1_FLOW_20G、DEVICE_2_FLOW_50G、<br>DEVICE_3_FLOW_100G、<br>DEVICE_5_FLOW_500G，分别代表20G、50G、100G、500G档位的流量包。<br>档位也影响流量包可绑定的设备数量上限：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * @param _packageType <p>流量包规格类型。可取值如下：<br>DEVICE_1_FLOW_20G、DEVICE_2_FLOW_50G、<br>DEVICE_3_FLOW_100G、<br>DEVICE_5_FLOW_500G，分别代表20G、50G、100G、500G档位的流量包。<br>档位也影响流量包可绑定的设备数量上限：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * 
                     */
                    void SetPackageType(const std::string& _packageType);

                    /**
                     * 判断参数 PackageType 是否已赋值
                     * @return PackageType 是否已赋值
                     * 
                     */
                    bool PackageTypeHasBeenSet() const;

                    /**
                     * 获取<p>流量包绑定的设备ID列表。捆绑设备个数上限取决于包的规格档位：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * @return DeviceList <p>流量包绑定的设备ID列表。捆绑设备个数上限取决于包的规格档位：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * 
                     */
                    std::vector<std::string> GetDeviceList() const;

                    /**
                     * 设置<p>流量包绑定的设备ID列表。捆绑设备个数上限取决于包的规格档位：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * @param _deviceList <p>流量包绑定的设备ID列表。捆绑设备个数上限取决于包的规格档位：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     * 
                     */
                    void SetDeviceList(const std::vector<std::string>& _deviceList);

                    /**
                     * 判断参数 DeviceList 是否已赋值
                     * @return DeviceList 是否已赋值
                     * 
                     */
                    bool DeviceListHasBeenSet() const;

                    /**
                     * 获取<p>是否自动续费，该选项和流量截断冲突，只能开启一个</p>
                     * @return AutoRenewFlag <p>是否自动续费，该选项和流量截断冲突，只能开启一个</p>
                     * 
                     */
                    bool GetAutoRenewFlag() const;

                    /**
                     * 设置<p>是否自动续费，该选项和流量截断冲突，只能开启一个</p>
                     * @param _autoRenewFlag <p>是否自动续费，该选项和流量截断冲突，只能开启一个</p>
                     * 
                     */
                    void SetAutoRenewFlag(const bool& _autoRenewFlag);

                    /**
                     * 判断参数 AutoRenewFlag 是否已赋值
                     * @return AutoRenewFlag 是否已赋值
                     * 
                     */
                    bool AutoRenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>区域标识，0：中国境内，1：中国境外</p>
                     * @return PackageRegion <p>区域标识，0：中国境内，1：中国境外</p>
                     * 
                     */
                    int64_t GetPackageRegion() const;

                    /**
                     * 设置<p>区域标识，0：中国境内，1：中国境外</p>
                     * @param _packageRegion <p>区域标识，0：中国境内，1：中国境外</p>
                     * 
                     */
                    void SetPackageRegion(const int64_t& _packageRegion);

                    /**
                     * 判断参数 PackageRegion 是否已赋值
                     * @return PackageRegion 是否已赋值
                     * 
                     */
                    bool PackageRegionHasBeenSet() const;

                    /**
                     * 获取<p>是否开启流量截断功能，该选项和自动续费冲突</p>
                     * @return FlowTruncFlag <p>是否开启流量截断功能，该选项和自动续费冲突</p>
                     * 
                     */
                    bool GetFlowTruncFlag() const;

                    /**
                     * 设置<p>是否开启流量截断功能，该选项和自动续费冲突</p>
                     * @param _flowTruncFlag <p>是否开启流量截断功能，该选项和自动续费冲突</p>
                     * 
                     */
                    void SetFlowTruncFlag(const bool& _flowTruncFlag);

                    /**
                     * 判断参数 FlowTruncFlag 是否已赋值
                     * @return FlowTruncFlag 是否已赋值
                     * 
                     */
                    bool FlowTruncFlagHasBeenSet() const;

                    /**
                     * 获取<p>是否自动选择代金券，默认false。<br>有多张券时的选择策略：按照可支付订单全部金额的券，先到期的券，可抵扣金额最大的券，余额最小的券，现金券 这个优先级进行扣券，且最多只抵扣一张券。</p>
                     * @return AutoVoucher <p>是否自动选择代金券，默认false。<br>有多张券时的选择策略：按照可支付订单全部金额的券，先到期的券，可抵扣金额最大的券，余额最小的券，现金券 这个优先级进行扣券，且最多只抵扣一张券。</p>
                     * 
                     */
                    bool GetAutoVoucher() const;

                    /**
                     * 设置<p>是否自动选择代金券，默认false。<br>有多张券时的选择策略：按照可支付订单全部金额的券，先到期的券，可抵扣金额最大的券，余额最小的券，现金券 这个优先级进行扣券，且最多只抵扣一张券。</p>
                     * @param _autoVoucher <p>是否自动选择代金券，默认false。<br>有多张券时的选择策略：按照可支付订单全部金额的券，先到期的券，可抵扣金额最大的券，余额最小的券，现金券 这个优先级进行扣券，且最多只抵扣一张券。</p>
                     * 
                     */
                    void SetAutoVoucher(const bool& _autoVoucher);

                    /**
                     * 判断参数 AutoVoucher 是否已赋值
                     * @return AutoVoucher 是否已赋值
                     * 
                     */
                    bool AutoVoucherHasBeenSet() const;

                    /**
                     * 获取<p>指定代金券ID。自动选择代金券时此参数无效。目前只允许传入一张代金券。<br>注：若指定的代金券不符合订单抵扣条件，则正常支付，不扣券</p>
                     * @return VoucherIds <p>指定代金券ID。自动选择代金券时此参数无效。目前只允许传入一张代金券。<br>注：若指定的代金券不符合订单抵扣条件，则正常支付，不扣券</p>
                     * 
                     */
                    std::vector<std::string> GetVoucherIds() const;

                    /**
                     * 设置<p>指定代金券ID。自动选择代金券时此参数无效。目前只允许传入一张代金券。<br>注：若指定的代金券不符合订单抵扣条件，则正常支付，不扣券</p>
                     * @param _voucherIds <p>指定代金券ID。自动选择代金券时此参数无效。目前只允许传入一张代金券。<br>注：若指定的代金券不符合订单抵扣条件，则正常支付，不扣券</p>
                     * 
                     */
                    void SetVoucherIds(const std::vector<std::string>& _voucherIds);

                    /**
                     * 判断参数 VoucherIds 是否已赋值
                     * @return VoucherIds 是否已赋值
                     * 
                     */
                    bool VoucherIdsHasBeenSet() const;

                private:

                    /**
                     * <p>流量包规格类型。可取值如下：<br>DEVICE_1_FLOW_20G、DEVICE_2_FLOW_50G、<br>DEVICE_3_FLOW_100G、<br>DEVICE_5_FLOW_500G，分别代表20G、50G、100G、500G档位的流量包。<br>档位也影响流量包可绑定的设备数量上限：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     */
                    std::string m_packageType;
                    bool m_packageTypeHasBeenSet;

                    /**
                     * <p>流量包绑定的设备ID列表。捆绑设备个数上限取决于包的规格档位：<br>20G：最多绑定1个设备<br>50G：最多绑定2个设备<br>100G：最多绑定3个设备<br>500G：最多绑定5个设备</p>
                     */
                    std::vector<std::string> m_deviceList;
                    bool m_deviceListHasBeenSet;

                    /**
                     * <p>是否自动续费，该选项和流量截断冲突，只能开启一个</p>
                     */
                    bool m_autoRenewFlag;
                    bool m_autoRenewFlagHasBeenSet;

                    /**
                     * <p>区域标识，0：中国境内，1：中国境外</p>
                     */
                    int64_t m_packageRegion;
                    bool m_packageRegionHasBeenSet;

                    /**
                     * <p>是否开启流量截断功能，该选项和自动续费冲突</p>
                     */
                    bool m_flowTruncFlag;
                    bool m_flowTruncFlagHasBeenSet;

                    /**
                     * <p>是否自动选择代金券，默认false。<br>有多张券时的选择策略：按照可支付订单全部金额的券，先到期的券，可抵扣金额最大的券，余额最小的券，现金券 这个优先级进行扣券，且最多只抵扣一张券。</p>
                     */
                    bool m_autoVoucher;
                    bool m_autoVoucherHasBeenSet;

                    /**
                     * <p>指定代金券ID。自动选择代金券时此参数无效。目前只允许传入一张代金券。<br>注：若指定的代金券不符合订单抵扣条件，则正常支付，不扣券</p>
                     */
                    std::vector<std::string> m_voucherIds;
                    bool m_voucherIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_ORDERFLOWPACKAGEREQUEST_H_
