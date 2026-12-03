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

#ifndef TENCENTCLOUD_CFW_V20190904_MODEL_EDGEIPINFO_H_
#define TENCENTCLOUD_CFW_V20190904_MODEL_EDGEIPINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfw
    {
        namespace V20190904
        {
            namespace Model
            {
                /**
                * 边界防火墙公网IP开关列表
                */
                class EdgeIpInfo : public AbstractModel
                {
                public:
                    EdgeIpInfo();
                    ~EdgeIpInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>公网IP</p>
                     * @return PublicIp <p>公网IP</p>
                     * 
                     */
                    std::string GetPublicIp() const;

                    /**
                     * 设置<p>公网IP</p>
                     * @param _publicIp <p>公网IP</p>
                     * 
                     */
                    void SetPublicIp(const std::string& _publicIp);

                    /**
                     * 判断参数 PublicIp 是否已赋值
                     * @return PublicIp 是否已赋值
                     * 
                     */
                    bool PublicIpHasBeenSet() const;

                    /**
                     * 获取<p>公网 IP 类型 1 公网,2 弹性,3 弹性ipv6,4 anycastIP, 6 HighQualityEIP</p>
                     * @return PublicIpType <p>公网 IP 类型 1 公网,2 弹性,3 弹性ipv6,4 anycastIP, 6 HighQualityEIP</p>
                     * 
                     */
                    int64_t GetPublicIpType() const;

                    /**
                     * 设置<p>公网 IP 类型 1 公网,2 弹性,3 弹性ipv6,4 anycastIP, 6 HighQualityEIP</p>
                     * @param _publicIpType <p>公网 IP 类型 1 公网,2 弹性,3 弹性ipv6,4 anycastIP, 6 HighQualityEIP</p>
                     * 
                     */
                    void SetPublicIpType(const int64_t& _publicIpType);

                    /**
                     * 判断参数 PublicIpType 是否已赋值
                     * @return PublicIpType 是否已赋值
                     * 
                     */
                    bool PublicIpTypeHasBeenSet() const;

                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID</p>
                     * @param _instanceId <p>实例ID</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>实例名</p>
                     * @return InstanceName <p>实例名</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>实例名</p>
                     * @param _instanceName <p>实例名</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

                    /**
                     * 获取<p>内网IP</p>
                     * @return IntranetIp <p>内网IP</p>
                     * 
                     */
                    std::string GetIntranetIp() const;

                    /**
                     * 设置<p>内网IP</p>
                     * @param _intranetIp <p>内网IP</p>
                     * 
                     */
                    void SetIntranetIp(const std::string& _intranetIp);

                    /**
                     * 判断参数 IntranetIp 是否已赋值
                     * @return IntranetIp 是否已赋值
                     * 
                     */
                    bool IntranetIpHasBeenSet() const;

                    /**
                     * 获取<p>资产类型</p>
                     * @return AssetType <p>资产类型</p>
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置<p>资产类型</p>
                     * @param _assetType <p>资产类型</p>
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                    /**
                     * 获取<p>地域</p>
                     * @return Region <p>地域</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>地域</p>
                     * @param _region <p>地域</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>风险端口数</p>
                     * @return PortRiskCount <p>风险端口数</p>
                     * 
                     */
                    int64_t GetPortRiskCount() const;

                    /**
                     * 设置<p>风险端口数</p>
                     * @param _portRiskCount <p>风险端口数</p>
                     * 
                     */
                    void SetPortRiskCount(const int64_t& _portRiskCount);

                    /**
                     * 判断参数 PortRiskCount 是否已赋值
                     * @return PortRiskCount 是否已赋值
                     * 
                     */
                    bool PortRiskCountHasBeenSet() const;

                    /**
                     * 获取<p>最近扫描时间</p>
                     * @return LastScanTime <p>最近扫描时间</p>
                     * 
                     */
                    std::string GetLastScanTime() const;

                    /**
                     * 设置<p>最近扫描时间</p>
                     * @param _lastScanTime <p>最近扫描时间</p>
                     * 
                     */
                    void SetLastScanTime(const std::string& _lastScanTime);

                    /**
                     * 判断参数 LastScanTime 是否已赋值
                     * @return LastScanTime 是否已赋值
                     * 
                     */
                    bool LastScanTimeHasBeenSet() const;

                    /**
                     * 获取<p>是否为region eip<br>0 不为region eip，不能选择串行<br>1 为region eip 可以选择串行</p>
                     * @return IsRegionEip <p>是否为region eip<br>0 不为region eip，不能选择串行<br>1 为region eip 可以选择串行</p>
                     * 
                     */
                    int64_t GetIsRegionEip() const;

                    /**
                     * 设置<p>是否为region eip<br>0 不为region eip，不能选择串行<br>1 为region eip 可以选择串行</p>
                     * @param _isRegionEip <p>是否为region eip<br>0 不为region eip，不能选择串行<br>1 为region eip 可以选择串行</p>
                     * 
                     */
                    void SetIsRegionEip(const int64_t& _isRegionEip);

                    /**
                     * 判断参数 IsRegionEip 是否已赋值
                     * @return IsRegionEip 是否已赋值
                     * 
                     */
                    bool IsRegionEipHasBeenSet() const;

                    /**
                     * 获取<p>EIP 所关联的VPC</p>
                     * @return VpcId <p>EIP 所关联的VPC</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>EIP 所关联的VPC</p>
                     * @param _vpcId <p>EIP 所关联的VPC</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>0: 该地域暂未支持串行<br>1: 该用户未在该地域配置串行带宽<br>2: 该用户已在该地域配置串行带宽，可以开启串行开关</p><ol start="3"><li>该地域可以支持串行，但是未部署公共集群</li></ol>
                     * @return IsSerialRegion <p>0: 该地域暂未支持串行<br>1: 该用户未在该地域配置串行带宽<br>2: 该用户已在该地域配置串行带宽，可以开启串行开关</p><ol start="3"><li>该地域可以支持串行，但是未部署公共集群</li></ol>
                     * 
                     */
                    int64_t GetIsSerialRegion() const;

                    /**
                     * 设置<p>0: 该地域暂未支持串行<br>1: 该用户未在该地域配置串行带宽<br>2: 该用户已在该地域配置串行带宽，可以开启串行开关</p><ol start="3"><li>该地域可以支持串行，但是未部署公共集群</li></ol>
                     * @param _isSerialRegion <p>0: 该地域暂未支持串行<br>1: 该用户未在该地域配置串行带宽<br>2: 该用户已在该地域配置串行带宽，可以开启串行开关</p><ol start="3"><li>该地域可以支持串行，但是未部署公共集群</li></ol>
                     * 
                     */
                    void SetIsSerialRegion(const int64_t& _isSerialRegion);

                    /**
                     * 判断参数 IsSerialRegion 是否已赋值
                     * @return IsSerialRegion 是否已赋值
                     * 
                     */
                    bool IsSerialRegionHasBeenSet() const;

                    /**
                     * 获取<p>0: 不是公网CLB 可以开启串行开关<br>1: 是公网CLB 不可以开启串行开关</p>
                     * @return IsPublicClb <p>0: 不是公网CLB 可以开启串行开关<br>1: 是公网CLB 不可以开启串行开关</p>
                     * 
                     */
                    int64_t GetIsPublicClb() const;

                    /**
                     * 设置<p>0: 不是公网CLB 可以开启串行开关<br>1: 是公网CLB 不可以开启串行开关</p>
                     * @param _isPublicClb <p>0: 不是公网CLB 可以开启串行开关<br>1: 是公网CLB 不可以开启串行开关</p>
                     * 
                     */
                    void SetIsPublicClb(const int64_t& _isPublicClb);

                    /**
                     * 判断参数 IsPublicClb 是否已赋值
                     * @return IsPublicClb 是否已赋值
                     * 
                     */
                    bool IsPublicClbHasBeenSet() const;

                    /**
                     * 获取<p>0: 开启开关时提示要创建私有连接。<br>1: 关闭该开关时提示删除私有连接。<br>如果大于 1: 关闭开关 、开启开关不需提示创建删除私有连接。</p>
                     * @return EndpointBindEipNum <p>0: 开启开关时提示要创建私有连接。<br>1: 关闭该开关时提示删除私有连接。<br>如果大于 1: 关闭开关 、开启开关不需提示创建删除私有连接。</p>
                     * 
                     */
                    int64_t GetEndpointBindEipNum() const;

                    /**
                     * 设置<p>0: 开启开关时提示要创建私有连接。<br>1: 关闭该开关时提示删除私有连接。<br>如果大于 1: 关闭开关 、开启开关不需提示创建删除私有连接。</p>
                     * @param _endpointBindEipNum <p>0: 开启开关时提示要创建私有连接。<br>1: 关闭该开关时提示删除私有连接。<br>如果大于 1: 关闭开关 、开启开关不需提示创建删除私有连接。</p>
                     * 
                     */
                    void SetEndpointBindEipNum(const int64_t& _endpointBindEipNum);

                    /**
                     * 判断参数 EndpointBindEipNum 是否已赋值
                     * @return EndpointBindEipNum 是否已赋值
                     * 
                     */
                    bool EndpointBindEipNumHasBeenSet() const;

                    /**
                     * 获取<p>扫描深度</p>
                     * @return ScanMode <p>扫描深度</p>
                     * 
                     */
                    std::string GetScanMode() const;

                    /**
                     * 设置<p>扫描深度</p>
                     * @param _scanMode <p>扫描深度</p>
                     * 
                     */
                    void SetScanMode(const std::string& _scanMode);

                    /**
                     * 判断参数 ScanMode 是否已赋值
                     * @return ScanMode 是否已赋值
                     * 
                     */
                    bool ScanModeHasBeenSet() const;

                    /**
                     * 获取<p>扫描状态</p>
                     * @return ScanStatus <p>扫描状态</p>
                     * 
                     */
                    int64_t GetScanStatus() const;

                    /**
                     * 设置<p>扫描状态</p>
                     * @param _scanStatus <p>扫描状态</p>
                     * 
                     */
                    void SetScanStatus(const int64_t& _scanStatus);

                    /**
                     * 判断参数 ScanStatus 是否已赋值
                     * @return ScanStatus 是否已赋值
                     * 
                     */
                    bool ScanStatusHasBeenSet() const;

                    /**
                     * 获取<p>开关状态<br>0 : 关闭<br>1 : 开启<br>2 : 开启中<br>3 : 关闭中<br>4 : 异常</p>
                     * @return Status <p>开关状态<br>0 : 关闭<br>1 : 开启<br>2 : 开启中<br>3 : 关闭中<br>4 : 异常</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>开关状态<br>0 : 关闭<br>1 : 开启<br>2 : 开启中<br>3 : 关闭中<br>4 : 异常</p>
                     * @param _status <p>开关状态<br>0 : 关闭<br>1 : 开启<br>2 : 开启中<br>3 : 关闭中<br>4 : 异常</p>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>私有连接ID</p>
                     * @return EndpointId <p>私有连接ID</p>
                     * 
                     */
                    std::string GetEndpointId() const;

                    /**
                     * 设置<p>私有连接ID</p>
                     * @param _endpointId <p>私有连接ID</p>
                     * 
                     */
                    void SetEndpointId(const std::string& _endpointId);

                    /**
                     * 判断参数 EndpointId 是否已赋值
                     * @return EndpointId 是否已赋值
                     * 
                     */
                    bool EndpointIdHasBeenSet() const;

                    /**
                     * 获取<p>私有连接IP</p>
                     * @return EndpointIp <p>私有连接IP</p>
                     * 
                     */
                    std::string GetEndpointIp() const;

                    /**
                     * 设置<p>私有连接IP</p>
                     * @param _endpointIp <p>私有连接IP</p>
                     * 
                     */
                    void SetEndpointIp(const std::string& _endpointIp);

                    /**
                     * 判断参数 EndpointIp 是否已赋值
                     * @return EndpointIp 是否已赋值
                     * 
                     */
                    bool EndpointIpHasBeenSet() const;

                    /**
                     * 获取<p>0 : 旁路<br>1 : 串行<br>2 : 正在模式切换</p>
                     * @return SwitchMode <p>0 : 旁路<br>1 : 串行<br>2 : 正在模式切换</p>
                     * 
                     */
                    uint64_t GetSwitchMode() const;

                    /**
                     * 设置<p>0 : 旁路<br>1 : 串行<br>2 : 正在模式切换</p>
                     * @param _switchMode <p>0 : 旁路<br>1 : 串行<br>2 : 正在模式切换</p>
                     * 
                     */
                    void SetSwitchMode(const uint64_t& _switchMode);

                    /**
                     * 判断参数 SwitchMode 是否已赋值
                     * @return SwitchMode 是否已赋值
                     * 
                     */
                    bool SwitchModeHasBeenSet() const;

                    /**
                     * 获取<p>开关权重</p>
                     * @return SwitchWeight <p>开关权重</p>
                     * 
                     */
                    int64_t GetSwitchWeight() const;

                    /**
                     * 设置<p>开关权重</p>
                     * @param _switchWeight <p>开关权重</p>
                     * 
                     */
                    void SetSwitchWeight(const int64_t& _switchWeight);

                    /**
                     * 判断参数 SwitchWeight 是否已赋值
                     * @return SwitchWeight 是否已赋值
                     * 
                     */
                    bool SwitchWeightHasBeenSet() const;

                    /**
                     * 获取<p>域名化CLB的域名</p>
                     * @return Domain <p>域名化CLB的域名</p>
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置<p>域名化CLB的域名</p>
                     * @param _domain <p>域名化CLB的域名</p>
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                    /**
                     * 获取<p>IP超量状态</p>
                     * @return OverUsedStatus <p>IP超量状态</p>
                     * 
                     */
                    int64_t GetOverUsedStatus() const;

                    /**
                     * 设置<p>IP超量状态</p>
                     * @param _overUsedStatus <p>IP超量状态</p>
                     * 
                     */
                    void SetOverUsedStatus(const int64_t& _overUsedStatus);

                    /**
                     * 判断参数 OverUsedStatus 是否已赋值
                     * @return OverUsedStatus 是否已赋值
                     * 
                     */
                    bool OverUsedStatusHasBeenSet() const;

                    /**
                     * 获取<p>0 都不支持<br>1 支持旁路<br>2 支持串行<br>3 旁路串行都支持</p>
                     * @return SwitchSupportType <p>0 都不支持<br>1 支持旁路<br>2 支持串行<br>3 旁路串行都支持</p>
                     * 
                     */
                    int64_t GetSwitchSupportType() const;

                    /**
                     * 设置<p>0 都不支持<br>1 支持旁路<br>2 支持串行<br>3 旁路串行都支持</p>
                     * @param _switchSupportType <p>0 都不支持<br>1 支持旁路<br>2 支持串行<br>3 旁路串行都支持</p>
                     * 
                     */
                    void SetSwitchSupportType(const int64_t& _switchSupportType);

                    /**
                     * 判断参数 SwitchSupportType 是否已赋值
                     * @return SwitchSupportType 是否已赋值
                     * 
                     */
                    bool SwitchSupportTypeHasBeenSet() const;

                    /**
                     * 获取<p>资产状态展示</p><p>枚举值：</p><ul><li>0： 资产状态未同步</li><li>1： 资产状态已同步</li></ul>
                     * @return EipChecked <p>资产状态展示</p><p>枚举值：</p><ul><li>0： 资产状态未同步</li><li>1： 资产状态已同步</li></ul>
                     * 
                     */
                    int64_t GetEipChecked() const;

                    /**
                     * 设置<p>资产状态展示</p><p>枚举值：</p><ul><li>0： 资产状态未同步</li><li>1： 资产状态已同步</li></ul>
                     * @param _eipChecked <p>资产状态展示</p><p>枚举值：</p><ul><li>0： 资产状态未同步</li><li>1： 资产状态已同步</li></ul>
                     * 
                     */
                    void SetEipChecked(const int64_t& _eipChecked);

                    /**
                     * 判断参数 EipChecked 是否已赋值
                     * @return EipChecked 是否已赋值
                     * 
                     */
                    bool EipCheckedHasBeenSet() const;

                private:

                    /**
                     * <p>公网IP</p>
                     */
                    std::string m_publicIp;
                    bool m_publicIpHasBeenSet;

                    /**
                     * <p>公网 IP 类型 1 公网,2 弹性,3 弹性ipv6,4 anycastIP, 6 HighQualityEIP</p>
                     */
                    int64_t m_publicIpType;
                    bool m_publicIpTypeHasBeenSet;

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>实例名</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>内网IP</p>
                     */
                    std::string m_intranetIp;
                    bool m_intranetIpHasBeenSet;

                    /**
                     * <p>资产类型</p>
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * <p>地域</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>风险端口数</p>
                     */
                    int64_t m_portRiskCount;
                    bool m_portRiskCountHasBeenSet;

                    /**
                     * <p>最近扫描时间</p>
                     */
                    std::string m_lastScanTime;
                    bool m_lastScanTimeHasBeenSet;

                    /**
                     * <p>是否为region eip<br>0 不为region eip，不能选择串行<br>1 为region eip 可以选择串行</p>
                     */
                    int64_t m_isRegionEip;
                    bool m_isRegionEipHasBeenSet;

                    /**
                     * <p>EIP 所关联的VPC</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>0: 该地域暂未支持串行<br>1: 该用户未在该地域配置串行带宽<br>2: 该用户已在该地域配置串行带宽，可以开启串行开关</p><ol start="3"><li>该地域可以支持串行，但是未部署公共集群</li></ol>
                     */
                    int64_t m_isSerialRegion;
                    bool m_isSerialRegionHasBeenSet;

                    /**
                     * <p>0: 不是公网CLB 可以开启串行开关<br>1: 是公网CLB 不可以开启串行开关</p>
                     */
                    int64_t m_isPublicClb;
                    bool m_isPublicClbHasBeenSet;

                    /**
                     * <p>0: 开启开关时提示要创建私有连接。<br>1: 关闭该开关时提示删除私有连接。<br>如果大于 1: 关闭开关 、开启开关不需提示创建删除私有连接。</p>
                     */
                    int64_t m_endpointBindEipNum;
                    bool m_endpointBindEipNumHasBeenSet;

                    /**
                     * <p>扫描深度</p>
                     */
                    std::string m_scanMode;
                    bool m_scanModeHasBeenSet;

                    /**
                     * <p>扫描状态</p>
                     */
                    int64_t m_scanStatus;
                    bool m_scanStatusHasBeenSet;

                    /**
                     * <p>开关状态<br>0 : 关闭<br>1 : 开启<br>2 : 开启中<br>3 : 关闭中<br>4 : 异常</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>私有连接ID</p>
                     */
                    std::string m_endpointId;
                    bool m_endpointIdHasBeenSet;

                    /**
                     * <p>私有连接IP</p>
                     */
                    std::string m_endpointIp;
                    bool m_endpointIpHasBeenSet;

                    /**
                     * <p>0 : 旁路<br>1 : 串行<br>2 : 正在模式切换</p>
                     */
                    uint64_t m_switchMode;
                    bool m_switchModeHasBeenSet;

                    /**
                     * <p>开关权重</p>
                     */
                    int64_t m_switchWeight;
                    bool m_switchWeightHasBeenSet;

                    /**
                     * <p>域名化CLB的域名</p>
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                    /**
                     * <p>IP超量状态</p>
                     */
                    int64_t m_overUsedStatus;
                    bool m_overUsedStatusHasBeenSet;

                    /**
                     * <p>0 都不支持<br>1 支持旁路<br>2 支持串行<br>3 旁路串行都支持</p>
                     */
                    int64_t m_switchSupportType;
                    bool m_switchSupportTypeHasBeenSet;

                    /**
                     * <p>资产状态展示</p><p>枚举值：</p><ul><li>0： 资产状态未同步</li><li>1： 资产状态已同步</li></ul>
                     */
                    int64_t m_eipChecked;
                    bool m_eipCheckedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFW_V20190904_MODEL_EDGEIPINFO_H_
