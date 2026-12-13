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

#ifndef TENCENTCLOUD_ES_V20180416_MODEL_UPGRADEINSTANCEREQUEST_H_
#define TENCENTCLOUD_ES_V20180416_MODEL_UPGRADEINSTANCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/es/v20180416/model/EnableScheduleOperationDuration.h>


namespace TencentCloud
{
    namespace Es
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * UpgradeInstance请求参数结构体
                */
                class UpgradeInstanceRequest : public AbstractModel
                {
                public:
                    UpgradeInstanceRequest();
                    ~UpgradeInstanceRequest() = default;
                    std::string ToJsonString() const;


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
                     * 获取<p>目标ES版本，支持：”6.4.3“, &quot;6.8.2&quot;，&quot;7.5.1&quot;, &quot;7.10.1&quot;, &quot;7.14.2&quot;</p>
                     * @return EsVersion <p>目标ES版本，支持：”6.4.3“, &quot;6.8.2&quot;，&quot;7.5.1&quot;, &quot;7.10.1&quot;, &quot;7.14.2&quot;</p>
                     * 
                     */
                    std::string GetEsVersion() const;

                    /**
                     * 设置<p>目标ES版本，支持：”6.4.3“, &quot;6.8.2&quot;，&quot;7.5.1&quot;, &quot;7.10.1&quot;, &quot;7.14.2&quot;</p>
                     * @param _esVersion <p>目标ES版本，支持：”6.4.3“, &quot;6.8.2&quot;，&quot;7.5.1&quot;, &quot;7.10.1&quot;, &quot;7.14.2&quot;</p>
                     * 
                     */
                    void SetEsVersion(const std::string& _esVersion);

                    /**
                     * 判断参数 EsVersion 是否已赋值
                     * @return EsVersion 是否已赋值
                     * 
                     */
                    bool EsVersionHasBeenSet() const;

                    /**
                     * 获取<p>是否只做升级检查，默认值为false</p>
                     * @return CheckOnly <p>是否只做升级检查，默认值为false</p>
                     * 
                     */
                    bool GetCheckOnly() const;

                    /**
                     * 设置<p>是否只做升级检查，默认值为false</p>
                     * @param _checkOnly <p>是否只做升级检查，默认值为false</p>
                     * 
                     */
                    void SetCheckOnly(const bool& _checkOnly);

                    /**
                     * 判断参数 CheckOnly 是否已赋值
                     * @return CheckOnly 是否已赋值
                     * 
                     */
                    bool CheckOnlyHasBeenSet() const;

                    /**
                     * 获取<p>目标商业特性版本：<li>oss 开源版</li><li>basic 基础版</li>当前仅在5.6.4升级6.x版本时使用，默认值为basic</p>
                     * @return LicenseType <p>目标商业特性版本：<li>oss 开源版</li><li>basic 基础版</li>当前仅在5.6.4升级6.x版本时使用，默认值为basic</p>
                     * 
                     */
                    std::string GetLicenseType() const;

                    /**
                     * 设置<p>目标商业特性版本：<li>oss 开源版</li><li>basic 基础版</li>当前仅在5.6.4升级6.x版本时使用，默认值为basic</p>
                     * @param _licenseType <p>目标商业特性版本：<li>oss 开源版</li><li>basic 基础版</li>当前仅在5.6.4升级6.x版本时使用，默认值为basic</p>
                     * 
                     */
                    void SetLicenseType(const std::string& _licenseType);

                    /**
                     * 判断参数 LicenseType 是否已赋值
                     * @return LicenseType 是否已赋值
                     * 
                     */
                    bool LicenseTypeHasBeenSet() const;

                    /**
                     * 获取<p>6.8（及以上版本）基础版是否开启xpack security认证<li>1：不开启</li><li>2：开启</li></p>
                     * @return BasicSecurityType <p>6.8（及以上版本）基础版是否开启xpack security认证<li>1：不开启</li><li>2：开启</li></p>
                     * 
                     */
                    uint64_t GetBasicSecurityType() const;

                    /**
                     * 设置<p>6.8（及以上版本）基础版是否开启xpack security认证<li>1：不开启</li><li>2：开启</li></p>
                     * @param _basicSecurityType <p>6.8（及以上版本）基础版是否开启xpack security认证<li>1：不开启</li><li>2：开启</li></p>
                     * 
                     */
                    void SetBasicSecurityType(const uint64_t& _basicSecurityType);

                    /**
                     * 判断参数 BasicSecurityType 是否已赋值
                     * @return BasicSecurityType 是否已赋值
                     * 
                     */
                    bool BasicSecurityTypeHasBeenSet() const;

                    /**
                     * 获取<p>升级方式：<li>scale 蓝绿变更</li><li>restart 滚动重启</li>默认值为scale</p>
                     * @return UpgradeMode <p>升级方式：<li>scale 蓝绿变更</li><li>restart 滚动重启</li>默认值为scale</p>
                     * 
                     */
                    std::string GetUpgradeMode() const;

                    /**
                     * 设置<p>升级方式：<li>scale 蓝绿变更</li><li>restart 滚动重启</li>默认值为scale</p>
                     * @param _upgradeMode <p>升级方式：<li>scale 蓝绿变更</li><li>restart 滚动重启</li>默认值为scale</p>
                     * 
                     */
                    void SetUpgradeMode(const std::string& _upgradeMode);

                    /**
                     * 判断参数 UpgradeMode 是否已赋值
                     * @return UpgradeMode 是否已赋值
                     * 
                     */
                    bool UpgradeModeHasBeenSet() const;

                    /**
                     * 获取<p>升级版本前是否对集群进行备份，默认不备份</p>
                     * @return CosBackup <p>升级版本前是否对集群进行备份，默认不备份</p>
                     * 
                     */
                    bool GetCosBackup() const;

                    /**
                     * 设置<p>升级版本前是否对集群进行备份，默认不备份</p>
                     * @param _cosBackup <p>升级版本前是否对集群进行备份，默认不备份</p>
                     * 
                     */
                    void SetCosBackup(const bool& _cosBackup);

                    /**
                     * 判断参数 CosBackup 是否已赋值
                     * @return CosBackup 是否已赋值
                     * 
                     */
                    bool CosBackupHasBeenSet() const;

                    /**
                     * 获取<p>滚动模式时，是否跳过检查，进行强制重启。默认值为false</p>
                     * @return SkipCheckForceRestart <p>滚动模式时，是否跳过检查，进行强制重启。默认值为false</p>
                     * 
                     */
                    bool GetSkipCheckForceRestart() const;

                    /**
                     * 设置<p>滚动模式时，是否跳过检查，进行强制重启。默认值为false</p>
                     * @param _skipCheckForceRestart <p>滚动模式时，是否跳过检查，进行强制重启。默认值为false</p>
                     * 
                     */
                    void SetSkipCheckForceRestart(const bool& _skipCheckForceRestart);

                    /**
                     * 判断参数 SkipCheckForceRestart 是否已赋值
                     * @return SkipCheckForceRestart 是否已赋值
                     * 
                     */
                    bool SkipCheckForceRestartHasBeenSet() const;

                    /**
                     * 获取<p>cvm延迟上架参数</p>
                     * @return CvmDelayOnlineTime <p>cvm延迟上架参数</p>
                     * 
                     */
                    uint64_t GetCvmDelayOnlineTime() const;

                    /**
                     * 设置<p>cvm延迟上架参数</p>
                     * @param _cvmDelayOnlineTime <p>cvm延迟上架参数</p>
                     * 
                     */
                    void SetCvmDelayOnlineTime(const uint64_t& _cvmDelayOnlineTime);

                    /**
                     * 判断参数 CvmDelayOnlineTime 是否已赋值
                     * @return CvmDelayOnlineTime 是否已赋值
                     * 
                     */
                    bool CvmDelayOnlineTimeHasBeenSet() const;

                    /**
                     * 获取<p>分片迁移并发数</p>
                     * @return ShardAllocationConcurrents <p>分片迁移并发数</p>
                     * 
                     */
                    uint64_t GetShardAllocationConcurrents() const;

                    /**
                     * 设置<p>分片迁移并发数</p>
                     * @param _shardAllocationConcurrents <p>分片迁移并发数</p>
                     * 
                     */
                    void SetShardAllocationConcurrents(const uint64_t& _shardAllocationConcurrents);

                    /**
                     * 判断参数 ShardAllocationConcurrents 是否已赋值
                     * @return ShardAllocationConcurrents 是否已赋值
                     * 
                     */
                    bool ShardAllocationConcurrentsHasBeenSet() const;

                    /**
                     * 获取<p>分片迁移并发速度</p>
                     * @return ShardAllocationBytes <p>分片迁移并发速度</p>
                     * 
                     */
                    uint64_t GetShardAllocationBytes() const;

                    /**
                     * 设置<p>分片迁移并发速度</p>
                     * @param _shardAllocationBytes <p>分片迁移并发速度</p>
                     * 
                     */
                    void SetShardAllocationBytes(const uint64_t& _shardAllocationBytes);

                    /**
                     * 判断参数 ShardAllocationBytes 是否已赋值
                     * @return ShardAllocationBytes 是否已赋值
                     * 
                     */
                    bool ShardAllocationBytesHasBeenSet() const;

                    /**
                     * 获取<p>是否开启置放群组异步任务</p>
                     * @return EnableScheduleRecoverGroup <p>是否开启置放群组异步任务</p>
                     * 
                     */
                    bool GetEnableScheduleRecoverGroup() const;

                    /**
                     * 设置<p>是否开启置放群组异步任务</p>
                     * @param _enableScheduleRecoverGroup <p>是否开启置放群组异步任务</p>
                     * 
                     */
                    void SetEnableScheduleRecoverGroup(const bool& _enableScheduleRecoverGroup);

                    /**
                     * 判断参数 EnableScheduleRecoverGroup 是否已赋值
                     * @return EnableScheduleRecoverGroup 是否已赋值
                     * 
                     */
                    bool EnableScheduleRecoverGroupHasBeenSet() const;

                    /**
                     * 获取<p>置放群组异步任务时间段</p>
                     * @return EnableScheduleOperationDuration <p>置放群组异步任务时间段</p>
                     * 
                     */
                    EnableScheduleOperationDuration GetEnableScheduleOperationDuration() const;

                    /**
                     * 设置<p>置放群组异步任务时间段</p>
                     * @param _enableScheduleOperationDuration <p>置放群组异步任务时间段</p>
                     * 
                     */
                    void SetEnableScheduleOperationDuration(const EnableScheduleOperationDuration& _enableScheduleOperationDuration);

                    /**
                     * 判断参数 EnableScheduleOperationDuration 是否已赋值
                     * @return EnableScheduleOperationDuration 是否已赋值
                     * 
                     */
                    bool EnableScheduleOperationDurationHasBeenSet() const;

                    /**
                     * 获取<p>是否启用灰度升级功能</p>
                     * @return EnableGrayUpgrade <p>是否启用灰度升级功能</p>
                     * 
                     */
                    bool GetEnableGrayUpgrade() const;

                    /**
                     * 设置<p>是否启用灰度升级功能</p>
                     * @param _enableGrayUpgrade <p>是否启用灰度升级功能</p>
                     * 
                     */
                    void SetEnableGrayUpgrade(const bool& _enableGrayUpgrade);

                    /**
                     * 判断参数 EnableGrayUpgrade 是否已赋值
                     * @return EnableGrayUpgrade 是否已赋值
                     * 
                     */
                    bool EnableGrayUpgradeHasBeenSet() const;

                    /**
                     * 获取<p>是否接受灰度流程导致集群不健康风险，如yellow状态</p>
                     * @return AcceptUnhealthyRisk <p>是否接受灰度流程导致集群不健康风险，如yellow状态</p>
                     * 
                     */
                    bool GetAcceptUnhealthyRisk() const;

                    /**
                     * 设置<p>是否接受灰度流程导致集群不健康风险，如yellow状态</p>
                     * @param _acceptUnhealthyRisk <p>是否接受灰度流程导致集群不健康风险，如yellow状态</p>
                     * 
                     */
                    void SetAcceptUnhealthyRisk(const bool& _acceptUnhealthyRisk);

                    /**
                     * 判断参数 AcceptUnhealthyRisk 是否已赋值
                     * @return AcceptUnhealthyRisk 是否已赋值
                     * 
                     */
                    bool AcceptUnhealthyRiskHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>目标ES版本，支持：”6.4.3“, &quot;6.8.2&quot;，&quot;7.5.1&quot;, &quot;7.10.1&quot;, &quot;7.14.2&quot;</p>
                     */
                    std::string m_esVersion;
                    bool m_esVersionHasBeenSet;

                    /**
                     * <p>是否只做升级检查，默认值为false</p>
                     */
                    bool m_checkOnly;
                    bool m_checkOnlyHasBeenSet;

                    /**
                     * <p>目标商业特性版本：<li>oss 开源版</li><li>basic 基础版</li>当前仅在5.6.4升级6.x版本时使用，默认值为basic</p>
                     */
                    std::string m_licenseType;
                    bool m_licenseTypeHasBeenSet;

                    /**
                     * <p>6.8（及以上版本）基础版是否开启xpack security认证<li>1：不开启</li><li>2：开启</li></p>
                     */
                    uint64_t m_basicSecurityType;
                    bool m_basicSecurityTypeHasBeenSet;

                    /**
                     * <p>升级方式：<li>scale 蓝绿变更</li><li>restart 滚动重启</li>默认值为scale</p>
                     */
                    std::string m_upgradeMode;
                    bool m_upgradeModeHasBeenSet;

                    /**
                     * <p>升级版本前是否对集群进行备份，默认不备份</p>
                     */
                    bool m_cosBackup;
                    bool m_cosBackupHasBeenSet;

                    /**
                     * <p>滚动模式时，是否跳过检查，进行强制重启。默认值为false</p>
                     */
                    bool m_skipCheckForceRestart;
                    bool m_skipCheckForceRestartHasBeenSet;

                    /**
                     * <p>cvm延迟上架参数</p>
                     */
                    uint64_t m_cvmDelayOnlineTime;
                    bool m_cvmDelayOnlineTimeHasBeenSet;

                    /**
                     * <p>分片迁移并发数</p>
                     */
                    uint64_t m_shardAllocationConcurrents;
                    bool m_shardAllocationConcurrentsHasBeenSet;

                    /**
                     * <p>分片迁移并发速度</p>
                     */
                    uint64_t m_shardAllocationBytes;
                    bool m_shardAllocationBytesHasBeenSet;

                    /**
                     * <p>是否开启置放群组异步任务</p>
                     */
                    bool m_enableScheduleRecoverGroup;
                    bool m_enableScheduleRecoverGroupHasBeenSet;

                    /**
                     * <p>置放群组异步任务时间段</p>
                     */
                    EnableScheduleOperationDuration m_enableScheduleOperationDuration;
                    bool m_enableScheduleOperationDurationHasBeenSet;

                    /**
                     * <p>是否启用灰度升级功能</p>
                     */
                    bool m_enableGrayUpgrade;
                    bool m_enableGrayUpgradeHasBeenSet;

                    /**
                     * <p>是否接受灰度流程导致集群不健康风险，如yellow状态</p>
                     */
                    bool m_acceptUnhealthyRisk;
                    bool m_acceptUnhealthyRiskHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ES_V20180416_MODEL_UPGRADEINSTANCEREQUEST_H_
