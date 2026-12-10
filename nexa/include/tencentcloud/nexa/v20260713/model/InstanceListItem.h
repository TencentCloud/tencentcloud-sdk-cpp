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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_INSTANCELISTITEM_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_INSTANCELISTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/nexa/v20260713/model/EngineConfig.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>InstanceListItem 实例列表项，仅包含列表页展示所需字段；实例的完整配置信息请调用 DescribeInstanceDetail 查询</p>
                */
                class InstanceListItem : public AbstractModel
                {
                public:
                    InstanceListItem();
                    ~InstanceListItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>实例ID，全局唯一，格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-3wu8sxzosu</p>
                     * @return InstanceId <p>实例ID，全局唯一，格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-3wu8sxzosu</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID，全局唯一，格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-3wu8sxzosu</p>
                     * @param _instanceId <p>实例ID，全局唯一，格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-3wu8sxzosu</p>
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
                     * 获取<p>实例名称，长度 0-64 个字符；创建时未指定则由系统自动生成</p>
                     * @return InstanceName <p>实例名称，长度 0-64 个字符；创建时未指定则由系统自动生成</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>实例名称，长度 0-64 个字符；创建时未指定则由系统自动生成</p>
                     * @param _instanceName <p>实例名称，长度 0-64 个字符；创建时未指定则由系统自动生成</p>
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
                     * 获取<p>实例状态。取值：creating-创建中、running-运行中、modifying-变配中、adding_engines-添加引擎中、removing_engines-移除引擎中、modifying_dashboard-变更Dashboard中、isolating-隔离中、isolated-已隔离、destroying-销毁中、destroyed-已销毁</p>
                     * @return Status <p>实例状态。取值：creating-创建中、running-运行中、modifying-变配中、adding_engines-添加引擎中、removing_engines-移除引擎中、modifying_dashboard-变更Dashboard中、isolating-隔离中、isolated-已隔离、destroying-销毁中、destroyed-已销毁</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>实例状态。取值：creating-创建中、running-运行中、modifying-变配中、adding_engines-添加引擎中、removing_engines-移除引擎中、modifying_dashboard-变更Dashboard中、isolating-隔离中、isolated-已隔离、destroying-销毁中、destroyed-已销毁</p>
                     * @param _status <p>实例状态。取值：creating-创建中、running-运行中、modifying-变配中、adding_engines-添加引擎中、removing_engines-移除引擎中、modifying_dashboard-变更Dashboard中、isolating-隔离中、isolated-已隔离、destroying-销毁中、destroyed-已销毁</p>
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
                     * 获取<p>实例状态的中文描述，与 Status 一一对应，如 创建中、运行中</p>
                     * @return StatusDesc <p>实例状态的中文描述，与 Status 一一对应，如 创建中、运行中</p>
                     * 
                     */
                    std::string GetStatusDesc() const;

                    /**
                     * 设置<p>实例状态的中文描述，与 Status 一一对应，如 创建中、运行中</p>
                     * @param _statusDesc <p>实例状态的中文描述，与 Status 一一对应，如 创建中、运行中</p>
                     * 
                     */
                    void SetStatusDesc(const std::string& _statusDesc);

                    /**
                     * 判断参数 StatusDesc 是否已赋值
                     * @return StatusDesc 是否已赋值
                     * 
                     */
                    bool StatusDescHasBeenSet() const;

                    /**
                     * 获取<p>实例所在地域，如 ap-guangzhou</p>
                     * @return Region <p>实例所在地域，如 ap-guangzhou</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>实例所在地域，如 ap-guangzhou</p>
                     * @param _region <p>实例所在地域，如 ap-guangzhou</p>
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
                     * 获取<p>实例主可用区，如 ap-guangzhou-7</p>
                     * @return Zone <p>实例主可用区，如 ap-guangzhou-7</p>
                     * 
                     */
                    std::string GetZone() const;

                    /**
                     * 设置<p>实例主可用区，如 ap-guangzhou-7</p>
                     * @param _zone <p>实例主可用区，如 ap-guangzhou-7</p>
                     * 
                     */
                    void SetZone(const std::string& _zone);

                    /**
                     * 判断参数 Zone 是否已赋值
                     * @return Zone 是否已赋值
                     * 
                     */
                    bool ZoneHasBeenSet() const;

                    /**
                     * 获取<p>实例的可用区列表，单可用区实例为单元素，多可用区实例返回多个可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Zones <p>实例的可用区列表，单可用区实例为单元素，多可用区实例返回多个可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetZones() const;

                    /**
                     * 设置<p>实例的可用区列表，单可用区实例为单元素，多可用区实例返回多个可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _zones <p>实例的可用区列表，单可用区实例为单元素，多可用区实例返回多个可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetZones(const std::vector<std::string>& _zones);

                    /**
                     * 判断参数 Zones 是否已赋值
                     * @return Zones 是否已赋值
                     * 
                     */
                    bool ZonesHasBeenSet() const;

                    /**
                     * 获取<p>实例所属私有网络ID，如 vpc-777724wx</p>
                     * @return VpcId <p>实例所属私有网络ID，如 vpc-777724wx</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>实例所属私有网络ID，如 vpc-777724wx</p>
                     * @param _vpcId <p>实例所属私有网络ID，如 vpc-777724wx</p>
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
                     * 获取<p>实例所属子网ID，如 subnet-f2mnqyt4</p>
                     * @return SubnetId <p>实例所属子网ID，如 subnet-f2mnqyt4</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>实例所属子网ID，如 subnet-f2mnqyt4</p>
                     * @param _subnetId <p>实例所属子网ID，如 subnet-f2mnqyt4</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>实例的内网访问地址（VIP），控制台与业务连接使用该地址</p>
                     * @return Vip <p>实例的内网访问地址（VIP），控制台与业务连接使用该地址</p>
                     * 
                     */
                    std::string GetVip() const;

                    /**
                     * 设置<p>实例的内网访问地址（VIP），控制台与业务连接使用该地址</p>
                     * @param _vip <p>实例的内网访问地址（VIP），控制台与业务连接使用该地址</p>
                     * 
                     */
                    void SetVip(const std::string& _vip);

                    /**
                     * 判断参数 Vip 是否已赋值
                     * @return Vip 是否已赋值
                     * 
                     */
                    bool VipHasBeenSet() const;

                    /**
                     * 获取<p>实例的内网服务端口，固定为 3306（MySQL 协议业务端口）</p>
                     * @return VPort <p>实例的内网服务端口，固定为 3306（MySQL 协议业务端口）</p>
                     * 
                     */
                    int64_t GetVPort() const;

                    /**
                     * 设置<p>实例的内网服务端口，固定为 3306（MySQL 协议业务端口）</p>
                     * @param _vPort <p>实例的内网服务端口，固定为 3306（MySQL 协议业务端口）</p>
                     * 
                     */
                    void SetVPort(const int64_t& _vPort);

                    /**
                     * 判断参数 VPort 是否已赋值
                     * @return VPort 是否已赋值
                     * 
                     */
                    bool VPortHasBeenSet() const;

                    /**
                     * 获取<p>实例CPU核数，单位：核，取数据库引擎（runtime 组件）的规格</p>
                     * @return Cpu <p>实例CPU核数，单位：核，取数据库引擎（runtime 组件）的规格</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>实例CPU核数，单位：核，取数据库引擎（runtime 组件）的规格</p>
                     * @param _cpu <p>实例CPU核数，单位：核，取数据库引擎（runtime 组件）的规格</p>
                     * 
                     */
                    void SetCpu(const int64_t& _cpu);

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>实例内存大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * @return Memory <p>实例内存大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>实例内存大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * @param _memory <p>实例内存大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * 
                     */
                    void SetMemory(const int64_t& _memory);

                    /**
                     * 判断参数 Memory 是否已赋值
                     * @return Memory 是否已赋值
                     * 
                     */
                    bool MemoryHasBeenSet() const;

                    /**
                     * 获取<p>实例磁盘大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * @return DiskSize <p>实例磁盘大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置<p>实例磁盘大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * @param _diskSize <p>实例磁盘大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     * 
                     */
                    void SetDiskSize(const int64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                    /**
                     * 获取<p>实例磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * @return DiskType <p>实例磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * 
                     */
                    std::string GetDiskType() const;

                    /**
                     * 设置<p>实例磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * @param _diskType <p>实例磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * 
                     */
                    void SetDiskType(const std::string& _diskType);

                    /**
                     * 判断参数 DiskType 是否已赋值
                     * @return DiskType 是否已赋值
                     * 
                     */
                    bool DiskTypeHasBeenSet() const;

                    /**
                     * 获取<p>可用性配置。取值：HighAvailability-高可用版、SingleNode-单节点版</p>
                     * @return DeployMode <p>可用性配置。取值：HighAvailability-高可用版、SingleNode-单节点版</p>
                     * 
                     */
                    std::string GetDeployMode() const;

                    /**
                     * 设置<p>可用性配置。取值：HighAvailability-高可用版、SingleNode-单节点版</p>
                     * @param _deployMode <p>可用性配置。取值：HighAvailability-高可用版、SingleNode-单节点版</p>
                     * 
                     */
                    void SetDeployMode(const std::string& _deployMode);

                    /**
                     * 判断参数 DeployMode 是否已赋值
                     * @return DeployMode 是否已赋值
                     * 
                     */
                    bool DeployModeHasBeenSet() const;

                    /**
                     * 获取<p>该实例已启用的引擎配置列表，未启用的引擎不返回；无引擎信息时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Engines <p>该实例已启用的引擎配置列表，未启用的引擎不返回；无引擎信息时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EngineConfig> GetEngines() const;

                    /**
                     * 设置<p>该实例已启用的引擎配置列表，未启用的引擎不返回；无引擎信息时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engines <p>该实例已启用的引擎配置列表，未启用的引擎不返回；无引擎信息时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngines(const std::vector<EngineConfig>& _engines);

                    /**
                     * 判断参数 Engines 是否已赋值
                     * @return Engines 是否已赋值
                     * 
                     */
                    bool EnginesHasBeenSet() const;

                    /**
                     * 获取<p>实例创建时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * @return CreateTime <p>实例创建时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>实例创建时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * @param _createTime <p>实例创建时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>当前状态下允许对该实例执行的操作名称列表，用于控制台按钮展示；当前状态不满足前置条件的操作不会出现在列表中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AllowedActions <p>当前状态下允许对该实例执行的操作名称列表，用于控制台按钮展示；当前状态不满足前置条件的操作不会出现在列表中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetAllowedActions() const;

                    /**
                     * 设置<p>当前状态下允许对该实例执行的操作名称列表，用于控制台按钮展示；当前状态不满足前置条件的操作不会出现在列表中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _allowedActions <p>当前状态下允许对该实例执行的操作名称列表，用于控制台按钮展示；当前状态不满足前置条件的操作不会出现在列表中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAllowedActions(const std::vector<std::string>& _allowedActions);

                    /**
                     * 判断参数 AllowedActions 是否已赋值
                     * @return AllowedActions 是否已赋值
                     * 
                     */
                    bool AllowedActionsHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID，全局唯一，格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-3wu8sxzosu</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>实例名称，长度 0-64 个字符；创建时未指定则由系统自动生成</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>实例状态。取值：creating-创建中、running-运行中、modifying-变配中、adding_engines-添加引擎中、removing_engines-移除引擎中、modifying_dashboard-变更Dashboard中、isolating-隔离中、isolated-已隔离、destroying-销毁中、destroyed-已销毁</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>实例状态的中文描述，与 Status 一一对应，如 创建中、运行中</p>
                     */
                    std::string m_statusDesc;
                    bool m_statusDescHasBeenSet;

                    /**
                     * <p>实例所在地域，如 ap-guangzhou</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>实例主可用区，如 ap-guangzhou-7</p>
                     */
                    std::string m_zone;
                    bool m_zoneHasBeenSet;

                    /**
                     * <p>实例的可用区列表，单可用区实例为单元素，多可用区实例返回多个可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_zones;
                    bool m_zonesHasBeenSet;

                    /**
                     * <p>实例所属私有网络ID，如 vpc-777724wx</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>实例所属子网ID，如 subnet-f2mnqyt4</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>实例的内网访问地址（VIP），控制台与业务连接使用该地址</p>
                     */
                    std::string m_vip;
                    bool m_vipHasBeenSet;

                    /**
                     * <p>实例的内网服务端口，固定为 3306（MySQL 协议业务端口）</p>
                     */
                    int64_t m_vPort;
                    bool m_vPortHasBeenSet;

                    /**
                     * <p>实例CPU核数，单位：核，取数据库引擎（runtime 组件）的规格</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>实例内存大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>实例磁盘大小，单位：GB，取数据库引擎（runtime 组件）的规格</p>
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>实例磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     */
                    std::string m_diskType;
                    bool m_diskTypeHasBeenSet;

                    /**
                     * <p>可用性配置。取值：HighAvailability-高可用版、SingleNode-单节点版</p>
                     */
                    std::string m_deployMode;
                    bool m_deployModeHasBeenSet;

                    /**
                     * <p>该实例已启用的引擎配置列表，未启用的引擎不返回；无引擎信息时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EngineConfig> m_engines;
                    bool m_enginesHasBeenSet;

                    /**
                     * <p>实例创建时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>当前状态下允许对该实例执行的操作名称列表，用于控制台按钮展示；当前状态不满足前置条件的操作不会出现在列表中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_allowedActions;
                    bool m_allowedActionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_INSTANCELISTITEM_H_
