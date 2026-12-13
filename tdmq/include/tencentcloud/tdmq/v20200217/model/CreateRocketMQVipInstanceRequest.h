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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_CREATEROCKETMQVIPINSTANCEREQUEST_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_CREATEROCKETMQVIPINSTANCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tdmq/v20200217/model/RocketMQVpcInfo.h>
#include <tencentcloud/tdmq/v20200217/model/PublicAccessRule.h>
#include <tencentcloud/tdmq/v20200217/model/Tag.h>


namespace TencentCloud
{
    namespace Tdmq
    {
        namespace V20200217
        {
            namespace Model
            {
                /**
                * CreateRocketMQVipInstance请求参数结构体
                */
                class CreateRocketMQVipInstanceRequest : public AbstractModel
                {
                public:
                    CreateRocketMQVipInstanceRequest();
                    ~CreateRocketMQVipInstanceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例名称</p>
                     * @return Name <p>实例名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>实例名称</p>
                     * @param _name <p>实例名称</p>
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
                     * 获取<p>VPC信息</p>
                     * @return VpcInfo <p>VPC信息</p>
                     * 
                     */
                    RocketMQVpcInfo GetVpcInfo() const;

                    /**
                     * 设置<p>VPC信息</p>
                     * @param _vpcInfo <p>VPC信息</p>
                     * 
                     */
                    void SetVpcInfo(const RocketMQVpcInfo& _vpcInfo);

                    /**
                     * 判断参数 VpcInfo 是否已赋值
                     * @return VpcInfo 是否已赋值
                     * 
                     */
                    bool VpcInfoHasBeenSet() const;

                    /**
                     * 获取<p>集群规格，支持规格有 1.通用型:rocket-vip-basic-0; 2.基础型:rocket-vip-basic-1; 3.标准型:rocket-vip-basic-2; 4.高阶Ⅰ型:rocket-vip-basic-3; 5.高阶Ⅱ型:rocket-vip-basic-4</p>
                     * @return Spec <p>集群规格，支持规格有 1.通用型:rocket-vip-basic-0; 2.基础型:rocket-vip-basic-1; 3.标准型:rocket-vip-basic-2; 4.高阶Ⅰ型:rocket-vip-basic-3; 5.高阶Ⅱ型:rocket-vip-basic-4</p>
                     * 
                     */
                    std::string GetSpec() const;

                    /**
                     * 设置<p>集群规格，支持规格有 1.通用型:rocket-vip-basic-0; 2.基础型:rocket-vip-basic-1; 3.标准型:rocket-vip-basic-2; 4.高阶Ⅰ型:rocket-vip-basic-3; 5.高阶Ⅱ型:rocket-vip-basic-4</p>
                     * @param _spec <p>集群规格，支持规格有 1.通用型:rocket-vip-basic-0; 2.基础型:rocket-vip-basic-1; 3.标准型:rocket-vip-basic-2; 4.高阶Ⅰ型:rocket-vip-basic-3; 5.高阶Ⅱ型:rocket-vip-basic-4</p>
                     * 
                     */
                    void SetSpec(const std::string& _spec);

                    /**
                     * 判断参数 Spec 是否已赋值
                     * @return Spec 是否已赋值
                     * 
                     */
                    bool SpecHasBeenSet() const;

                    /**
                     * 获取<p>单节点存储空间，GB为单位，最低100GB</p>
                     * @return StorageSize <p>单节点存储空间，GB为单位，最低100GB</p>
                     * 
                     */
                    int64_t GetStorageSize() const;

                    /**
                     * 设置<p>单节点存储空间，GB为单位，最低100GB</p>
                     * @param _storageSize <p>单节点存储空间，GB为单位，最低100GB</p>
                     * 
                     */
                    void SetStorageSize(const int64_t& _storageSize);

                    /**
                     * 判断参数 StorageSize 是否已赋值
                     * @return StorageSize 是否已赋值
                     * 
                     */
                    bool StorageSizeHasBeenSet() const;

                    /**
                     * 获取<p>节点部署的可用区域ID列表，如广州一区，则是100001，具体可查询腾讯云官网</p>
                     * @return ZoneIds <p>节点部署的可用区域ID列表，如广州一区，则是100001，具体可查询腾讯云官网</p>
                     * 
                     */
                    std::vector<std::string> GetZoneIds() const;

                    /**
                     * 设置<p>节点部署的可用区域ID列表，如广州一区，则是100001，具体可查询腾讯云官网</p>
                     * @param _zoneIds <p>节点部署的可用区域ID列表，如广州一区，则是100001，具体可查询腾讯云官网</p>
                     * 
                     */
                    void SetZoneIds(const std::vector<std::string>& _zoneIds);

                    /**
                     * 判断参数 ZoneIds 是否已赋值
                     * @return ZoneIds 是否已赋值
                     * 
                     */
                    bool ZoneIdsHasBeenSet() const;

                    /**
                     * 获取<p>通用集群规格标识，新购通用集群时必填，从 <a href="https://cloud.tencent.com/document/api/1179/127066">DescribeRocketMQGeneralSKUs</a> 接口返回的 <a href="https://cloud.tencent.com/document/api/1179/46089#GeneralSKU">GeneralSKU</a> 字段获取。</p>
                     * @return GeneralSkuCode <p>通用集群规格标识，新购通用集群时必填，从 <a href="https://cloud.tencent.com/document/api/1179/127066">DescribeRocketMQGeneralSKUs</a> 接口返回的 <a href="https://cloud.tencent.com/document/api/1179/46089#GeneralSKU">GeneralSKU</a> 字段获取。</p>
                     * 
                     */
                    std::string GetGeneralSkuCode() const;

                    /**
                     * 设置<p>通用集群规格标识，新购通用集群时必填，从 <a href="https://cloud.tencent.com/document/api/1179/127066">DescribeRocketMQGeneralSKUs</a> 接口返回的 <a href="https://cloud.tencent.com/document/api/1179/46089#GeneralSKU">GeneralSKU</a> 字段获取。</p>
                     * @param _generalSkuCode <p>通用集群规格标识，新购通用集群时必填，从 <a href="https://cloud.tencent.com/document/api/1179/127066">DescribeRocketMQGeneralSKUs</a> 接口返回的 <a href="https://cloud.tencent.com/document/api/1179/46089#GeneralSKU">GeneralSKU</a> 字段获取。</p>
                     * 
                     */
                    void SetGeneralSkuCode(const std::string& _generalSkuCode);

                    /**
                     * 判断参数 GeneralSkuCode 是否已赋值
                     * @return GeneralSkuCode 是否已赋值
                     * 
                     */
                    bool GeneralSkuCodeHasBeenSet() const;

                    /**
                     * 获取<p>节点数量，创建专享集群时必填</p>
                     * @return NodeCount <p>节点数量，创建专享集群时必填</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>节点数量，创建专享集群时必填</p>
                     * @param _nodeCount <p>节点数量，创建专享集群时必填</p>
                     * 
                     */
                    void SetNodeCount(const int64_t& _nodeCount);

                    /**
                     * 判断参数 NodeCount 是否已赋值
                     * @return NodeCount 是否已赋值
                     * 
                     */
                    bool NodeCountHasBeenSet() const;

                    /**
                     * 获取<p>是否开启公网</p>
                     * @return EnablePublic <p>是否开启公网</p>
                     * 
                     */
                    bool GetEnablePublic() const;

                    /**
                     * 设置<p>是否开启公网</p>
                     * @param _enablePublic <p>是否开启公网</p>
                     * 
                     */
                    void SetEnablePublic(const bool& _enablePublic);

                    /**
                     * 判断参数 EnablePublic 是否已赋值
                     * @return EnablePublic 是否已赋值
                     * 
                     */
                    bool EnablePublicHasBeenSet() const;

                    /**
                     * 获取<p>公网带宽，在开启公网情况下为必传字段</p>
                     * @return Bandwidth <p>公网带宽，在开启公网情况下为必传字段</p>
                     * 
                     */
                    int64_t GetBandwidth() const;

                    /**
                     * 设置<p>公网带宽，在开启公网情况下为必传字段</p>
                     * @param _bandwidth <p>公网带宽，在开启公网情况下为必传字段</p>
                     * 
                     */
                    void SetBandwidth(const int64_t& _bandwidth);

                    /**
                     * 判断参数 Bandwidth 是否已赋值
                     * @return Bandwidth 是否已赋值
                     * 
                     */
                    bool BandwidthHasBeenSet() const;

                    /**
                     * 获取<p>公网白名单</p>
                     * @return IpRules <p>公网白名单</p>
                     * 
                     */
                    std::vector<PublicAccessRule> GetIpRules() const;

                    /**
                     * 设置<p>公网白名单</p>
                     * @param _ipRules <p>公网白名单</p>
                     * 
                     */
                    void SetIpRules(const std::vector<PublicAccessRule>& _ipRules);

                    /**
                     * 判断参数 IpRules 是否已赋值
                     * @return IpRules 是否已赋值
                     * 
                     */
                    bool IpRulesHasBeenSet() const;

                    /**
                     * 获取<p>公网是否按流量计费</p>
                     * @return BillingFlow <p>公网是否按流量计费</p>
                     * 
                     */
                    bool GetBillingFlow() const;

                    /**
                     * 设置<p>公网是否按流量计费</p>
                     * @param _billingFlow <p>公网是否按流量计费</p>
                     * 
                     */
                    void SetBillingFlow(const bool& _billingFlow);

                    /**
                     * 判断参数 BillingFlow 是否已赋值
                     * @return BillingFlow 是否已赋值
                     * 
                     */
                    bool BillingFlowHasBeenSet() const;

                    /**
                     * 获取<p>最大topic数量</p>
                     * @return MaxTopicNum <p>最大topic数量</p>
                     * 
                     */
                    int64_t GetMaxTopicNum() const;

                    /**
                     * 设置<p>最大topic数量</p>
                     * @param _maxTopicNum <p>最大topic数量</p>
                     * 
                     */
                    void SetMaxTopicNum(const int64_t& _maxTopicNum);

                    /**
                     * 判断参数 MaxTopicNum 是否已赋值
                     * @return MaxTopicNum 是否已赋值
                     * 
                     */
                    bool MaxTopicNumHasBeenSet() const;

                    /**
                     * 获取<p>计费模式</p><p>枚举值：</p><ul><li>POSTPAID： 后付费</li><li>PREPAID： 预付费</li></ul>
                     * @return PayMode <p>计费模式</p><p>枚举值：</p><ul><li>POSTPAID： 后付费</li><li>PREPAID： 预付费</li></ul>
                     * 
                     */
                    std::string GetPayMode() const;

                    /**
                     * 设置<p>计费模式</p><p>枚举值：</p><ul><li>POSTPAID： 后付费</li><li>PREPAID： 预付费</li></ul>
                     * @param _payMode <p>计费模式</p><p>枚举值：</p><ul><li>POSTPAID： 后付费</li><li>PREPAID： 预付费</li></ul>
                     * 
                     */
                    void SetPayMode(const std::string& _payMode);

                    /**
                     * 判断参数 PayMode 是否已赋值
                     * @return PayMode 是否已赋值
                     * 
                     */
                    bool PayModeHasBeenSet() const;

                    /**
                     * 获取<p>购买时长，月为单位</p>
                     * @return TimeSpan <p>购买时长，月为单位</p>
                     * 
                     */
                    int64_t GetTimeSpan() const;

                    /**
                     * 设置<p>购买时长，月为单位</p>
                     * @param _timeSpan <p>购买时长，月为单位</p>
                     * 
                     */
                    void SetTimeSpan(const int64_t& _timeSpan);

                    /**
                     * 判断参数 TimeSpan 是否已赋值
                     * @return TimeSpan 是否已赋值
                     * 
                     */
                    bool TimeSpanHasBeenSet() const;

                    /**
                     * 获取<p>是否自动续费</p>
                     * @return RenewFlag <p>是否自动续费</p>
                     * 
                     */
                    int64_t GetRenewFlag() const;

                    /**
                     * 设置<p>是否自动续费</p>
                     * @param _renewFlag <p>是否自动续费</p>
                     * 
                     */
                    void SetRenewFlag(const int64_t& _renewFlag);

                    /**
                     * 判断参数 RenewFlag 是否已赋值
                     * @return RenewFlag 是否已赋值
                     * 
                     */
                    bool RenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>标签</p>
                     * @return Tags <p>标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>标签</p>
                     * @param _tags <p>标签</p>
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
                     * 获取<p>是否用于迁移上云，默认为false</p>
                     * @return SupportsMigrateToCloud <p>是否用于迁移上云，默认为false</p>
                     * @deprecated
                     */
                    bool GetSupportsMigrateToCloud() const;

                    /**
                     * 设置<p>是否用于迁移上云，默认为false</p>
                     * @param _supportsMigrateToCloud <p>是否用于迁移上云，默认为false</p>
                     * @deprecated
                     */
                    void SetSupportsMigrateToCloud(const bool& _supportsMigrateToCloud);

                    /**
                     * 判断参数 SupportsMigrateToCloud 是否已赋值
                     * @return SupportsMigrateToCloud 是否已赋值
                     * @deprecated
                     */
                    bool SupportsMigrateToCloudHasBeenSet() const;

                private:

                    /**
                     * <p>实例名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>VPC信息</p>
                     */
                    RocketMQVpcInfo m_vpcInfo;
                    bool m_vpcInfoHasBeenSet;

                    /**
                     * <p>集群规格，支持规格有 1.通用型:rocket-vip-basic-0; 2.基础型:rocket-vip-basic-1; 3.标准型:rocket-vip-basic-2; 4.高阶Ⅰ型:rocket-vip-basic-3; 5.高阶Ⅱ型:rocket-vip-basic-4</p>
                     */
                    std::string m_spec;
                    bool m_specHasBeenSet;

                    /**
                     * <p>单节点存储空间，GB为单位，最低100GB</p>
                     */
                    int64_t m_storageSize;
                    bool m_storageSizeHasBeenSet;

                    /**
                     * <p>节点部署的可用区域ID列表，如广州一区，则是100001，具体可查询腾讯云官网</p>
                     */
                    std::vector<std::string> m_zoneIds;
                    bool m_zoneIdsHasBeenSet;

                    /**
                     * <p>通用集群规格标识，新购通用集群时必填，从 <a href="https://cloud.tencent.com/document/api/1179/127066">DescribeRocketMQGeneralSKUs</a> 接口返回的 <a href="https://cloud.tencent.com/document/api/1179/46089#GeneralSKU">GeneralSKU</a> 字段获取。</p>
                     */
                    std::string m_generalSkuCode;
                    bool m_generalSkuCodeHasBeenSet;

                    /**
                     * <p>节点数量，创建专享集群时必填</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>是否开启公网</p>
                     */
                    bool m_enablePublic;
                    bool m_enablePublicHasBeenSet;

                    /**
                     * <p>公网带宽，在开启公网情况下为必传字段</p>
                     */
                    int64_t m_bandwidth;
                    bool m_bandwidthHasBeenSet;

                    /**
                     * <p>公网白名单</p>
                     */
                    std::vector<PublicAccessRule> m_ipRules;
                    bool m_ipRulesHasBeenSet;

                    /**
                     * <p>公网是否按流量计费</p>
                     */
                    bool m_billingFlow;
                    bool m_billingFlowHasBeenSet;

                    /**
                     * <p>最大topic数量</p>
                     */
                    int64_t m_maxTopicNum;
                    bool m_maxTopicNumHasBeenSet;

                    /**
                     * <p>计费模式</p><p>枚举值：</p><ul><li>POSTPAID： 后付费</li><li>PREPAID： 预付费</li></ul>
                     */
                    std::string m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * <p>购买时长，月为单位</p>
                     */
                    int64_t m_timeSpan;
                    bool m_timeSpanHasBeenSet;

                    /**
                     * <p>是否自动续费</p>
                     */
                    int64_t m_renewFlag;
                    bool m_renewFlagHasBeenSet;

                    /**
                     * <p>标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>是否用于迁移上云，默认为false</p>
                     */
                    bool m_supportsMigrateToCloud;
                    bool m_supportsMigrateToCloudHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_CREATEROCKETMQVIPINSTANCEREQUEST_H_
