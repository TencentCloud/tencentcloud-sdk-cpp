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

#ifndef TENCENTCLOUD_CETCD_V20220325_MODEL_CREATEETCDINSTANCEREQUEST_H_
#define TENCENTCLOUD_CETCD_V20220325_MODEL_CREATEETCDINSTANCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cetcd/v20220325/model/EtcdAdvancedSettings.h>
#include <tencentcloud/cetcd/v20220325/model/Tag.h>
#include <tencentcloud/cetcd/v20220325/model/ChargePrepaidConfig.h>


namespace TencentCloud
{
    namespace Cetcd
    {
        namespace V20220325
        {
            namespace Model
            {
                /**
                * CreateEtcdInstance请求参数结构体
                */
                class CreateEtcdInstanceRequest : public AbstractModel
                {
                public:
                    CreateEtcdInstanceRequest();
                    ~CreateEtcdInstanceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>etcd实例名称</p>
                     * @return Name <p>etcd实例名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>etcd实例名称</p>
                     * @param _name <p>etcd实例名称</p>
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
                     * 获取<p>etcd所属vpc</p>
                     * @return VpcId <p>etcd所属vpc</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>etcd所属vpc</p>
                     * @param _vpcId <p>etcd所属vpc</p>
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
                     * 获取<p>etcd对外提供访问ip地址所在子网</p>
                     * @return ServiceSubnetId <p>etcd对外提供访问ip地址所在子网</p>
                     * 
                     */
                    std::string GetServiceSubnetId() const;

                    /**
                     * 设置<p>etcd对外提供访问ip地址所在子网</p>
                     * @param _serviceSubnetId <p>etcd对外提供访问ip地址所在子网</p>
                     * 
                     */
                    void SetServiceSubnetId(const std::string& _serviceSubnetId);

                    /**
                     * 判断参数 ServiceSubnetId 是否已赋值
                     * @return ServiceSubnetId 是否已赋值
                     * 
                     */
                    bool ServiceSubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>etcd部署子网</p>
                     * @return SubnetIds <p>etcd部署子网</p>
                     * 
                     */
                    std::vector<std::string> GetSubnetIds() const;

                    /**
                     * 设置<p>etcd部署子网</p>
                     * @param _subnetIds <p>etcd部署子网</p>
                     * 
                     */
                    void SetSubnetIds(const std::vector<std::string>& _subnetIds);

                    /**
                     * 判断参数 SubnetIds 是否已赋值
                     * @return SubnetIds 是否已赋值
                     * 
                     */
                    bool SubnetIdsHasBeenSet() const;

                    /**
                     * 获取<p>etcd版本</p>
                     * @return EtcdVersion <p>etcd版本</p>
                     * 
                     */
                    std::string GetEtcdVersion() const;

                    /**
                     * 设置<p>etcd版本</p>
                     * @param _etcdVersion <p>etcd版本</p>
                     * 
                     */
                    void SetEtcdVersion(const std::string& _etcdVersion);

                    /**
                     * 判断参数 EtcdVersion 是否已赋值
                     * @return EtcdVersion 是否已赋值
                     * 
                     */
                    bool EtcdVersionHasBeenSet() const;

                    /**
                     * 获取<p>etcd节点个数，可选范围: 1, 3, 5</p>
                     * @return Size <p>etcd节点个数，可选范围: 1, 3, 5</p>
                     * 
                     */
                    uint64_t GetSize() const;

                    /**
                     * 设置<p>etcd节点个数，可选范围: 1, 3, 5</p>
                     * @param _size <p>etcd节点个数，可选范围: 1, 3, 5</p>
                     * 
                     */
                    void SetSize(const uint64_t& _size);

                    /**
                     * 判断参数 Size 是否已赋值
                     * @return Size 是否已赋值
                     * 
                     */
                    bool SizeHasBeenSet() const;

                    /**
                     * 获取<p>etcd集群描述信息</p>
                     * @return Description <p>etcd集群描述信息</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>etcd集群描述信息</p>
                     * @param _description <p>etcd集群描述信息</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>节点cpu</p>
                     * @return Cpu <p>节点cpu</p>
                     * 
                     */
                    uint64_t GetCpu() const;

                    /**
                     * 设置<p>节点cpu</p>
                     * @param _cpu <p>节点cpu</p>
                     * 
                     */
                    void SetCpu(const uint64_t& _cpu);

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>节点内存</p>
                     * @return Mem <p>节点内存</p>
                     * 
                     */
                    uint64_t GetMem() const;

                    /**
                     * 设置<p>节点内存</p>
                     * @param _mem <p>节点内存</p>
                     * 
                     */
                    void SetMem(const uint64_t& _mem);

                    /**
                     * 判断参数 Mem 是否已赋值
                     * @return Mem 是否已赋值
                     * 
                     */
                    bool MemHasBeenSet() const;

                    /**
                     * 获取<p>节点存储类型</p>
                     * @return StorageType <p>节点存储类型</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置<p>节点存储类型</p>
                     * @param _storageType <p>节点存储类型</p>
                     * 
                     */
                    void SetStorageType(const std::string& _storageType);

                    /**
                     * 判断参数 StorageType 是否已赋值
                     * @return StorageType 是否已赋值
                     * 
                     */
                    bool StorageTypeHasBeenSet() const;

                    /**
                     * 获取<p>高级设置</p>
                     * @return AdvancedSettings <p>高级设置</p>
                     * 
                     */
                    EtcdAdvancedSettings GetAdvancedSettings() const;

                    /**
                     * 设置<p>高级设置</p>
                     * @param _advancedSettings <p>高级设置</p>
                     * 
                     */
                    void SetAdvancedSettings(const EtcdAdvancedSettings& _advancedSettings);

                    /**
                     * 判断参数 AdvancedSettings 是否已赋值
                     * @return AdvancedSettings 是否已赋值
                     * 
                     */
                    bool AdvancedSettingsHasBeenSet() const;

                    /**
                     * 获取<p>实例绑定安全组列表</p>
                     * @return SecurityGroupIds <p>实例绑定安全组列表</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityGroupIds() const;

                    /**
                     * 设置<p>实例绑定安全组列表</p>
                     * @param _securityGroupIds <p>实例绑定安全组列表</p>
                     * 
                     */
                    void SetSecurityGroupIds(const std::vector<std::string>& _securityGroupIds);

                    /**
                     * 判断参数 SecurityGroupIds 是否已赋值
                     * @return SecurityGroupIds 是否已赋值
                     * 
                     */
                    bool SecurityGroupIdsHasBeenSet() const;

                    /**
                     * 获取<p>腾讯云标签</p>
                     * @return Tags <p>腾讯云标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>腾讯云标签</p>
                     * @param _tags <p>腾讯云标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>付费类型：<br>PREPAID 预付费<br>POSTPAID_BY_HOUR 后付费按小时付费</p>
                     * @return ChargeType <p>付费类型：<br>PREPAID 预付费<br>POSTPAID_BY_HOUR 后付费按小时付费</p>
                     * 
                     */
                    std::string GetChargeType() const;

                    /**
                     * 设置<p>付费类型：<br>PREPAID 预付费<br>POSTPAID_BY_HOUR 后付费按小时付费</p>
                     * @param _chargeType <p>付费类型：<br>PREPAID 预付费<br>POSTPAID_BY_HOUR 后付费按小时付费</p>
                     * 
                     */
                    void SetChargeType(const std::string& _chargeType);

                    /**
                     * 判断参数 ChargeType 是否已赋值
                     * @return ChargeType 是否已赋值
                     * 
                     */
                    bool ChargeTypeHasBeenSet() const;

                    /**
                     * 获取<p>预付费相关配置</p>
                     * @return ChargePrepaid <p>预付费相关配置</p>
                     * 
                     */
                    ChargePrepaidConfig GetChargePrepaid() const;

                    /**
                     * 设置<p>预付费相关配置</p>
                     * @param _chargePrepaid <p>预付费相关配置</p>
                     * 
                     */
                    void SetChargePrepaid(const ChargePrepaidConfig& _chargePrepaid);

                    /**
                     * 判断参数 ChargePrepaid 是否已赋值
                     * @return ChargePrepaid 是否已赋值
                     * 
                     */
                    bool ChargePrepaidHasBeenSet() const;

                    /**
                     * 获取<p>存储大小GB</p>
                     * @return DiskSize <p>存储大小GB</p>
                     * 
                     */
                    uint64_t GetDiskSize() const;

                    /**
                     * 设置<p>存储大小GB</p>
                     * @param _diskSize <p>存储大小GB</p>
                     * 
                     */
                    void SetDiskSize(const uint64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                    /**
                     * 获取<p>删除保护，true 删除保护开启；false删除保护关闭</p>
                     * @return DeletionProtection <p>删除保护，true 删除保护开启；false删除保护关闭</p>
                     * 
                     */
                    bool GetDeletionProtection() const;

                    /**
                     * 设置<p>删除保护，true 删除保护开启；false删除保护关闭</p>
                     * @param _deletionProtection <p>删除保护，true 删除保护开启；false删除保护关闭</p>
                     * 
                     */
                    void SetDeletionProtection(const bool& _deletionProtection);

                    /**
                     * 判断参数 DeletionProtection 是否已赋值
                     * @return DeletionProtection 是否已赋值
                     * 
                     */
                    bool DeletionProtectionHasBeenSet() const;

                private:

                    /**
                     * <p>etcd实例名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>etcd所属vpc</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>etcd对外提供访问ip地址所在子网</p>
                     */
                    std::string m_serviceSubnetId;
                    bool m_serviceSubnetIdHasBeenSet;

                    /**
                     * <p>etcd部署子网</p>
                     */
                    std::vector<std::string> m_subnetIds;
                    bool m_subnetIdsHasBeenSet;

                    /**
                     * <p>etcd版本</p>
                     */
                    std::string m_etcdVersion;
                    bool m_etcdVersionHasBeenSet;

                    /**
                     * <p>etcd节点个数，可选范围: 1, 3, 5</p>
                     */
                    uint64_t m_size;
                    bool m_sizeHasBeenSet;

                    /**
                     * <p>etcd集群描述信息</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>节点cpu</p>
                     */
                    uint64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>节点内存</p>
                     */
                    uint64_t m_mem;
                    bool m_memHasBeenSet;

                    /**
                     * <p>节点存储类型</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>高级设置</p>
                     */
                    EtcdAdvancedSettings m_advancedSettings;
                    bool m_advancedSettingsHasBeenSet;

                    /**
                     * <p>实例绑定安全组列表</p>
                     */
                    std::vector<std::string> m_securityGroupIds;
                    bool m_securityGroupIdsHasBeenSet;

                    /**
                     * <p>腾讯云标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>付费类型：<br>PREPAID 预付费<br>POSTPAID_BY_HOUR 后付费按小时付费</p>
                     */
                    std::string m_chargeType;
                    bool m_chargeTypeHasBeenSet;

                    /**
                     * <p>预付费相关配置</p>
                     */
                    ChargePrepaidConfig m_chargePrepaid;
                    bool m_chargePrepaidHasBeenSet;

                    /**
                     * <p>存储大小GB</p>
                     */
                    uint64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>删除保护，true 删除保护开启；false删除保护关闭</p>
                     */
                    bool m_deletionProtection;
                    bool m_deletionProtectionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CETCD_V20220325_MODEL_CREATEETCDINSTANCEREQUEST_H_
