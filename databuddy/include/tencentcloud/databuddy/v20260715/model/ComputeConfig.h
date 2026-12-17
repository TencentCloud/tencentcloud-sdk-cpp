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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTECONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 计算资源配置信息
                */
                class ComputeConfig : public AbstractModel
                {
                public:
                    ComputeConfig();
                    ~ComputeConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否开启自动启停（默认 true）</p>
                     * @return AutoStartStop <p>是否开启自动启停（默认 true）</p>
                     * 
                     */
                    bool GetAutoStartStop() const;

                    /**
                     * 设置<p>是否开启自动启停（默认 true）</p>
                     * @param _autoStartStop <p>是否开启自动启停（默认 true）</p>
                     * 
                     */
                    void SetAutoStartStop(const bool& _autoStartStop);

                    /**
                     * 判断参数 AutoStartStop 是否已赋值
                     * @return AutoStartStop 是否已赋值
                     * 
                     */
                    bool AutoStartStopHasBeenSet() const;

                    /**
                     * 获取<p>自动停止时间（秒），开启 AutoStartStop 后生效，集群空闲超过该时长自动挂起，传引擎时按分钟换算</p>
                     * @return AutoStopSeconds <p>自动停止时间（秒），开启 AutoStartStop 后生效，集群空闲超过该时长自动挂起，传引擎时按分钟换算</p>
                     * 
                     */
                    int64_t GetAutoStopSeconds() const;

                    /**
                     * 设置<p>自动停止时间（秒），开启 AutoStartStop 后生效，集群空闲超过该时长自动挂起，传引擎时按分钟换算</p>
                     * @param _autoStopSeconds <p>自动停止时间（秒），开启 AutoStartStop 后生效，集群空闲超过该时长自动挂起，传引擎时按分钟换算</p>
                     * 
                     */
                    void SetAutoStopSeconds(const int64_t& _autoStopSeconds);

                    /**
                     * 判断参数 AutoStopSeconds 是否已赋值
                     * @return AutoStopSeconds 是否已赋值
                     * 
                     */
                    bool AutoStopSecondsHasBeenSet() const;

                    /**
                     * 获取<p>集群类型（引擎内核类型），仅 ResourceType=3（交互式集群）等支持集群类型的场景生效。枚举值：SPARK（Spark 集群，默认）、RAY（Ray 集群，DLC Serverless Ray）、Flink（Flink 实时集群）、DORIS（Doris 集群，TCHouse-D）。不传默认 SPARK；平台集群（ResourceType=1）不支持此参数，列表集群类型显示为空</p>
                     * @return ClusterType <p>集群类型（引擎内核类型），仅 ResourceType=3（交互式集群）等支持集群类型的场景生效。枚举值：SPARK（Spark 集群，默认）、RAY（Ray 集群，DLC Serverless Ray）、Flink（Flink 实时集群）、DORIS（Doris 集群，TCHouse-D）。不传默认 SPARK；平台集群（ResourceType=1）不支持此参数，列表集群类型显示为空</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>集群类型（引擎内核类型），仅 ResourceType=3（交互式集群）等支持集群类型的场景生效。枚举值：SPARK（Spark 集群，默认）、RAY（Ray 集群，DLC Serverless Ray）、Flink（Flink 实时集群）、DORIS（Doris 集群，TCHouse-D）。不传默认 SPARK；平台集群（ResourceType=1）不支持此参数，列表集群类型显示为空</p>
                     * @param _clusterType <p>集群类型（引擎内核类型），仅 ResourceType=3（交互式集群）等支持集群类型的场景生效。枚举值：SPARK（Spark 集群，默认）、RAY（Ray 集群，DLC Serverless Ray）、Flink（Flink 实时集群）、DORIS（Doris 集群，TCHouse-D）。不传默认 SPARK；平台集群（ResourceType=1）不支持此参数，列表集群类型显示为空</p>
                     * 
                     */
                    void SetClusterType(const std::string& _clusterType);

                    /**
                     * 判断参数 ClusterType 是否已赋值
                     * @return ClusterType 是否已赋值
                     * 
                     */
                    bool ClusterTypeHasBeenSet() const;

                    /**
                     * 获取<p>计算类型：枚举值 1-CPU（默认）、2-GPU；取值 2 时需同时传 InstanceType 和 InstanceCount</p>
                     * @return ComputeType <p>计算类型：枚举值 1-CPU（默认）、2-GPU；取值 2 时需同时传 InstanceType 和 InstanceCount</p>
                     * 
                     */
                    int64_t GetComputeType() const;

                    /**
                     * 设置<p>计算类型：枚举值 1-CPU（默认）、2-GPU；取值 2 时需同时传 InstanceType 和 InstanceCount</p>
                     * @param _computeType <p>计算类型：枚举值 1-CPU（默认）、2-GPU；取值 2 时需同时传 InstanceType 和 InstanceCount</p>
                     * 
                     */
                    void SetComputeType(const int64_t& _computeType);

                    /**
                     * 判断参数 ComputeType 是否已赋值
                     * @return ComputeType 是否已赋值
                     * 
                     */
                    bool ComputeTypeHasBeenSet() const;

                    /**
                     * 获取<p>扩展信息（JSON 字符串）</p>
                     * @return Ext <p>扩展信息（JSON 字符串）</p>
                     * 
                     */
                    std::string GetExt() const;

                    /**
                     * 设置<p>扩展信息（JSON 字符串）</p>
                     * @param _ext <p>扩展信息（JSON 字符串）</p>
                     * 
                     */
                    void SetExt(const std::string& _ext);

                    /**
                     * 判断参数 Ext 是否已赋值
                     * @return Ext 是否已赋值
                     * 
                     */
                    bool ExtHasBeenSet() const;

                    /**
                     * 获取<p>GPU 机器数量，范围 [1, 50]</p>
                     * @return InstanceCount <p>GPU 机器数量，范围 [1, 50]</p>
                     * 
                     */
                    int64_t GetInstanceCount() const;

                    /**
                     * 设置<p>GPU 机器数量，范围 [1, 50]</p>
                     * @param _instanceCount <p>GPU 机器数量，范围 [1, 50]</p>
                     * 
                     */
                    void SetInstanceCount(const int64_t& _instanceCount);

                    /**
                     * 判断参数 InstanceCount 是否已赋值
                     * @return InstanceCount 是否已赋值
                     * 
                     */
                    bool InstanceCountHasBeenSet() const;

                    /**
                     * 获取<p>GPU 机器规格，如 GN10X.2XLARGE40</p>
                     * @return InstanceType <p>GPU 机器规格，如 GN10X.2XLARGE40</p>
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 设置<p>GPU 机器规格，如 GN10X.2XLARGE40</p>
                     * @param _instanceType <p>GPU 机器规格，如 GN10X.2XLARGE40</p>
                     * 
                     */
                    void SetInstanceType(const std::string& _instanceType);

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取<p>是否支持机器学习：true-支持，false-不支持（默认 false）</p>
                     * @return MLEnabled <p>是否支持机器学习：true-支持，false-不支持（默认 false）</p>
                     * 
                     */
                    bool GetMLEnabled() const;

                    /**
                     * 设置<p>是否支持机器学习：true-支持，false-不支持（默认 false）</p>
                     * @param _mLEnabled <p>是否支持机器学习：true-支持，false-不支持（默认 false）</p>
                     * 
                     */
                    void SetMLEnabled(const bool& _mLEnabled);

                    /**
                     * 判断参数 MLEnabled 是否已赋值
                     * @return MLEnabled 是否已赋值
                     * 
                     */
                    bool MLEnabledHasBeenSet() const;

                    /**
                     * 获取<p>最大 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1，且 max_cu &gt;= min_cu）</p>
                     * @return MaxCU <p>最大 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1，且 max_cu &gt;= min_cu）</p>
                     * 
                     */
                    int64_t GetMaxCU() const;

                    /**
                     * 设置<p>最大 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1，且 max_cu &gt;= min_cu）</p>
                     * @param _maxCU <p>最大 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1，且 max_cu &gt;= min_cu）</p>
                     * 
                     */
                    void SetMaxCU(const int64_t& _maxCU);

                    /**
                     * 判断参数 MaxCU 是否已赋值
                     * @return MaxCU 是否已赋值
                     * 
                     */
                    bool MaxCUHasBeenSet() const;

                    /**
                     * 获取<p>数据分析型：单实例最大并发数（可选，最小 1，最大 512，步长 1，默认 32）</p>
                     * @return MaxConcurrency <p>数据分析型：单实例最大并发数（可选，最小 1，最大 512，步长 1，默认 32）</p>
                     * 
                     */
                    int64_t GetMaxConcurrency() const;

                    /**
                     * 设置<p>数据分析型：单实例最大并发数（可选，最小 1，最大 512，步长 1，默认 32）</p>
                     * @param _maxConcurrency <p>数据分析型：单实例最大并发数（可选，最小 1，最大 512，步长 1，默认 32）</p>
                     * 
                     */
                    void SetMaxConcurrency(const int64_t& _maxConcurrency);

                    /**
                     * 判断参数 MaxConcurrency 是否已赋值
                     * @return MaxConcurrency 是否已赋值
                     * 
                     */
                    bool MaxConcurrencyHasBeenSet() const;

                    /**
                     * 获取<p>数据分析型: 实例个数，可选，最小 1，最大 200，步长 1</p>
                     * @return MaxInstances <p>数据分析型: 实例个数，可选，最小 1，最大 200，步长 1</p>
                     * 
                     */
                    int64_t GetMaxInstances() const;

                    /**
                     * 设置<p>数据分析型: 实例个数，可选，最小 1，最大 200，步长 1</p>
                     * @param _maxInstances <p>数据分析型: 实例个数，可选，最小 1，最大 200，步长 1</p>
                     * 
                     */
                    void SetMaxInstances(const int64_t& _maxInstances);

                    /**
                     * 判断参数 MaxInstances 是否已赋值
                     * @return MaxInstances 是否已赋值
                     * 
                     */
                    bool MaxInstancesHasBeenSet() const;

                    /**
                     * 获取<p>最小 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1）</p>
                     * @return MinCU <p>最小 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1）</p>
                     * 
                     */
                    int64_t GetMinCU() const;

                    /**
                     * 设置<p>最小 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1）</p>
                     * @param _minCU <p>最小 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1）</p>
                     * 
                     */
                    void SetMinCU(const int64_t& _minCU);

                    /**
                     * 判断参数 MinCU 是否已赋值
                     * @return MinCU 是否已赋值
                     * 
                     */
                    bool MinCUHasBeenSet() const;

                    /**
                     * 获取<p>交互式集群：最小实例数</p>
                     * @return MinInstances <p>交互式集群：最小实例数</p>
                     * 
                     */
                    int64_t GetMinInstances() const;

                    /**
                     * 设置<p>交互式集群：最小实例数</p>
                     * @param _minInstances <p>交互式集群：最小实例数</p>
                     * 
                     */
                    void SetMinInstances(const int64_t& _minInstances);

                    /**
                     * 判断参数 MinInstances 是否已赋值
                     * @return MinInstances 是否已赋值
                     * 
                     */
                    bool MinInstancesHasBeenSet() const;

                    /**
                     * 获取<p>数据分析型：单实例配额（CU，可选，最小 1，最大 256，步长 1）</p>
                     * @return SingleInstanceQuota <p>数据分析型：单实例配额（CU，可选，最小 1，最大 256，步长 1）</p>
                     * 
                     */
                    int64_t GetSingleInstanceQuota() const;

                    /**
                     * 设置<p>数据分析型：单实例配额（CU，可选，最小 1，最大 256，步长 1）</p>
                     * @param _singleInstanceQuota <p>数据分析型：单实例配额（CU，可选，最小 1，最大 256，步长 1）</p>
                     * 
                     */
                    void SetSingleInstanceQuota(const int64_t& _singleInstanceQuota);

                    /**
                     * 判断参数 SingleInstanceQuota 是否已赋值
                     * @return SingleInstanceQuota 是否已赋值
                     * 
                     */
                    bool SingleInstanceQuotaHasBeenSet() const;

                    /**
                     * 获取<p>规格标识</p>
                     * @return Spec <p>规格标识</p>
                     * 
                     */
                    std::string GetSpec() const;

                    /**
                     * 设置<p>规格标识</p>
                     * @param _spec <p>规格标识</p>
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
                     * 获取<p>规格快照（JSON 字符串）</p>
                     * @return SpecSnapshot <p>规格快照（JSON 字符串）</p>
                     * 
                     */
                    std::string GetSpecSnapshot() const;

                    /**
                     * 设置<p>规格快照（JSON 字符串）</p>
                     * @param _specSnapshot <p>规格快照（JSON 字符串）</p>
                     * 
                     */
                    void SetSpecSnapshot(const std::string& _specSnapshot);

                    /**
                     * 判断参数 SpecSnapshot 是否已赋值
                     * @return SpecSnapshot 是否已赋值
                     * 
                     */
                    bool SpecSnapshotHasBeenSet() const;

                    /**
                     * 获取<p>子网 ID</p>
                     * @return SubnetId <p>子网 ID</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网 ID</p>
                     * @param _subnetId <p>子网 ID</p>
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
                     * 获取<p>VPC ID</p>
                     * @return VpcId <p>VPC ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC ID</p>
                     * @param _vpcId <p>VPC ID</p>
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
                     * 获取<p>计算资源id</p>
                     * @return BoundResourceId <p>计算资源id</p>
                     * 
                     */
                    std::string GetBoundResourceId() const;

                    /**
                     * 设置<p>计算资源id</p>
                     * @param _boundResourceId <p>计算资源id</p>
                     * 
                     */
                    void SetBoundResourceId(const std::string& _boundResourceId);

                    /**
                     * 判断参数 BoundResourceId 是否已赋值
                     * @return BoundResourceId 是否已赋值
                     * 
                     */
                    bool BoundResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>已绑定的计算资源 ID（规范命名，替代已废弃的 BoundResourceId）；空表示未绑定；与 BoundResourceId 双写同值</p>
                     * @return BoundComputeResourceId <p>已绑定的计算资源 ID（规范命名，替代已废弃的 BoundResourceId）；空表示未绑定；与 BoundResourceId 双写同值</p>
                     * 
                     */
                    std::string GetBoundComputeResourceId() const;

                    /**
                     * 设置<p>已绑定的计算资源 ID（规范命名，替代已废弃的 BoundResourceId）；空表示未绑定；与 BoundResourceId 双写同值</p>
                     * @param _boundComputeResourceId <p>已绑定的计算资源 ID（规范命名，替代已废弃的 BoundResourceId）；空表示未绑定；与 BoundResourceId 双写同值</p>
                     * 
                     */
                    void SetBoundComputeResourceId(const std::string& _boundComputeResourceId);

                    /**
                     * 判断参数 BoundComputeResourceId 是否已赋值
                     * @return BoundComputeResourceId 是否已赋值
                     * 
                     */
                    bool BoundComputeResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>可用区</p>
                     * @return Zone <p>可用区</p>
                     * 
                     */
                    std::string GetZone() const;

                    /**
                     * 设置<p>可用区</p>
                     * @param _zone <p>可用区</p>
                     * 
                     */
                    void SetZone(const std::string& _zone);

                    /**
                     * 判断参数 Zone 是否已赋值
                     * @return Zone 是否已赋值
                     * 
                     */
                    bool ZoneHasBeenSet() const;

                private:

                    /**
                     * <p>是否开启自动启停（默认 true）</p>
                     */
                    bool m_autoStartStop;
                    bool m_autoStartStopHasBeenSet;

                    /**
                     * <p>自动停止时间（秒），开启 AutoStartStop 后生效，集群空闲超过该时长自动挂起，传引擎时按分钟换算</p>
                     */
                    int64_t m_autoStopSeconds;
                    bool m_autoStopSecondsHasBeenSet;

                    /**
                     * <p>集群类型（引擎内核类型），仅 ResourceType=3（交互式集群）等支持集群类型的场景生效。枚举值：SPARK（Spark 集群，默认）、RAY（Ray 集群，DLC Serverless Ray）、Flink（Flink 实时集群）、DORIS（Doris 集群，TCHouse-D）。不传默认 SPARK；平台集群（ResourceType=1）不支持此参数，列表集群类型显示为空</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>计算类型：枚举值 1-CPU（默认）、2-GPU；取值 2 时需同时传 InstanceType 和 InstanceCount</p>
                     */
                    int64_t m_computeType;
                    bool m_computeTypeHasBeenSet;

                    /**
                     * <p>扩展信息（JSON 字符串）</p>
                     */
                    std::string m_ext;
                    bool m_extHasBeenSet;

                    /**
                     * <p>GPU 机器数量，范围 [1, 50]</p>
                     */
                    int64_t m_instanceCount;
                    bool m_instanceCountHasBeenSet;

                    /**
                     * <p>GPU 机器规格，如 GN10X.2XLARGE40</p>
                     */
                    std::string m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * <p>是否支持机器学习：true-支持，false-不支持（默认 false）</p>
                     */
                    bool m_mLEnabled;
                    bool m_mLEnabledHasBeenSet;

                    /**
                     * <p>最大 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1，且 max_cu &gt;= min_cu）</p>
                     */
                    int64_t m_maxCU;
                    bool m_maxCUHasBeenSet;

                    /**
                     * <p>数据分析型：单实例最大并发数（可选，最小 1，最大 512，步长 1，默认 32）</p>
                     */
                    int64_t m_maxConcurrency;
                    bool m_maxConcurrencyHasBeenSet;

                    /**
                     * <p>数据分析型: 实例个数，可选，最小 1，最大 200，步长 1</p>
                     */
                    int64_t m_maxInstances;
                    bool m_maxInstancesHasBeenSet;

                    /**
                     * <p>最小 CU 数（仅数据接入/数据计算型可选，最小 1，最大 256，步长 1）</p>
                     */
                    int64_t m_minCU;
                    bool m_minCUHasBeenSet;

                    /**
                     * <p>交互式集群：最小实例数</p>
                     */
                    int64_t m_minInstances;
                    bool m_minInstancesHasBeenSet;

                    /**
                     * <p>数据分析型：单实例配额（CU，可选，最小 1，最大 256，步长 1）</p>
                     */
                    int64_t m_singleInstanceQuota;
                    bool m_singleInstanceQuotaHasBeenSet;

                    /**
                     * <p>规格标识</p>
                     */
                    std::string m_spec;
                    bool m_specHasBeenSet;

                    /**
                     * <p>规格快照（JSON 字符串）</p>
                     */
                    std::string m_specSnapshot;
                    bool m_specSnapshotHasBeenSet;

                    /**
                     * <p>子网 ID</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>VPC ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>计算资源id</p>
                     */
                    std::string m_boundResourceId;
                    bool m_boundResourceIdHasBeenSet;

                    /**
                     * <p>已绑定的计算资源 ID（规范命名，替代已废弃的 BoundResourceId）；空表示未绑定；与 BoundResourceId 双写同值</p>
                     */
                    std::string m_boundComputeResourceId;
                    bool m_boundComputeResourceIdHasBeenSet;

                    /**
                     * <p>可用区</p>
                     */
                    std::string m_zone;
                    bool m_zoneHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTECONFIG_H_
