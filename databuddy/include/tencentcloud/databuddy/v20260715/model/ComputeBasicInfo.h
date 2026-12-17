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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTEBASICINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTEBASICINFO_H_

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
                * 计算资源基本信息
                */
                class ComputeBasicInfo : public AbstractModel
                {
                public:
                    ComputeBasicInfo();
                    ~ComputeBasicInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取集群类型（引擎内核类型）。枚举值：SPARK（Spark 集群）、RAY（Ray 集群）、Flink（实时集群）、DORIS（TCHouse-D 集群）
                     * @return ClusterType 集群类型（引擎内核类型）。枚举值：SPARK（Spark 集群）、RAY（Ray 集群）、Flink（实时集群）、DORIS（TCHouse-D 集群）
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置集群类型（引擎内核类型）。枚举值：SPARK（Spark 集群）、RAY（Ray 集群）、Flink（实时集群）、DORIS（TCHouse-D 集群）
                     * @param _clusterType 集群类型（引擎内核类型）。枚举值：SPARK（Spark 集群）、RAY（Ray 集群）、Flink（实时集群）、DORIS（TCHouse-D 集群）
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
                     * 获取<p>引擎 ID</p>
                     * @return EngineId <p>引擎 ID</p>
                     * 
                     */
                    std::string GetEngineId() const;

                    /**
                     * 设置<p>引擎 ID</p>
                     * @param _engineId <p>引擎 ID</p>
                     * 
                     */
                    void SetEngineId(const std::string& _engineId);

                    /**
                     * 判断参数 EngineId 是否已赋值
                     * @return EngineId 是否已赋值
                     * 
                     */
                    bool EngineIdHasBeenSet() const;

                    /**
                     * 获取根据计算资源状态映射的执行可用状态。枚举值：0 不可用、1 可用
                     * @return ExecAvailableStatus 根据计算资源状态映射的执行可用状态。枚举值：0 不可用、1 可用
                     * 
                     */
                    int64_t GetExecAvailableStatus() const;

                    /**
                     * 设置根据计算资源状态映射的执行可用状态。枚举值：0 不可用、1 可用
                     * @param _execAvailableStatus 根据计算资源状态映射的执行可用状态。枚举值：0 不可用、1 可用
                     * 
                     */
                    void SetExecAvailableStatus(const int64_t& _execAvailableStatus);

                    /**
                     * 判断参数 ExecAvailableStatus 是否已赋值
                     * @return ExecAvailableStatus 是否已赋值
                     * 
                     */
                    bool ExecAvailableStatusHasBeenSet() const;

                    /**
                     * 获取<p>[已废弃，请使用 ComputeResourceId]（原描述：资源 ID）</p>
                     * @return ResourceId <p>[已废弃，请使用 ComputeResourceId]（原描述：资源 ID）</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>[已废弃，请使用 ComputeResourceId]（原描述：资源 ID）</p>
                     * @param _resourceId <p>[已废弃，请使用 ComputeResourceId]（原描述：资源 ID）</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>资源名称</p>
                     * @return ResourceName <p>资源名称</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>资源名称</p>
                     * @param _resourceName <p>资源名称</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取资源状态。枚举值：1 待创建、2 创建中、3 运行中、4 已停止、5 停止中、6 启动中、7 更新中、8 删除中、9 已删除、10 隔离中、11 已隔离、13 失败、14 续费中、15 待支付（12 未使用）
                     * @return ResourceStatus 资源状态。枚举值：1 待创建、2 创建中、3 运行中、4 已停止、5 停止中、6 启动中、7 更新中、8 删除中、9 已删除、10 隔离中、11 已隔离、13 失败、14 续费中、15 待支付（12 未使用）
                     * 
                     */
                    int64_t GetResourceStatus() const;

                    /**
                     * 设置资源状态。枚举值：1 待创建、2 创建中、3 运行中、4 已停止、5 停止中、6 启动中、7 更新中、8 删除中、9 已删除、10 隔离中、11 已隔离、13 失败、14 续费中、15 待支付（12 未使用）
                     * @param _resourceStatus 资源状态。枚举值：1 待创建、2 创建中、3 运行中、4 已停止、5 停止中、6 启动中、7 更新中、8 删除中、9 已删除、10 隔离中、11 已隔离、13 失败、14 续费中、15 待支付（12 未使用）
                     * 
                     */
                    void SetResourceStatus(const int64_t& _resourceStatus);

                    /**
                     * 判断参数 ResourceStatus 是否已赋值
                     * @return ResourceStatus 是否已赋值
                     * 
                     */
                    bool ResourceStatusHasBeenSet() const;

                    /**
                     * 获取资源类型。枚举值：1（平台集群，仅 CPU，用于数据接入，不支持集群类型）、2（作业集群，批量作业运行）、3（交互式集群，即席分析，支持 Spark/Doris 等引擎内核，内核由 Config.ClusterType 指定）、4（实时集群，Flink 实时任务）
                     * @return ResourceType 资源类型。枚举值：1（平台集群，仅 CPU，用于数据接入，不支持集群类型）、2（作业集群，批量作业运行）、3（交互式集群，即席分析，支持 Spark/Doris 等引擎内核，内核由 Config.ClusterType 指定）、4（实时集群，Flink 实时任务）
                     * 
                     */
                    int64_t GetResourceType() const;

                    /**
                     * 设置资源类型。枚举值：1（平台集群，仅 CPU，用于数据接入，不支持集群类型）、2（作业集群，批量作业运行）、3（交互式集群，即席分析，支持 Spark/Doris 等引擎内核，内核由 Config.ClusterType 指定）、4（实时集群，Flink 实时任务）
                     * @param _resourceType 资源类型。枚举值：1（平台集群，仅 CPU，用于数据接入，不支持集群类型）、2（作业集群，批量作业运行）、3（交互式集群，即席分析，支持 Spark/Doris 等引擎内核，内核由 Config.ClusterType 指定）、4（实时集群，Flink 实时任务）
                     * 
                     */
                    void SetResourceType(const int64_t& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Flink SQL 任务开关状态（仅实时集群 ClusterType=Flink 有意义；值域与 Oceanus ClusterSession.Status 对齐）。0-未指定；1-未开启；2-开启中；3-已开启（可承接 Flink SQL 查询）；4-开启失败；5-关闭中。上游筛选口径：ResourceType=4 且 ClusterType=Flink 且 FlinkSQLStatus=3</p>
                     * @return FlinkSQLStatus <p>Flink SQL 任务开关状态（仅实时集群 ClusterType=Flink 有意义；值域与 Oceanus ClusterSession.Status 对齐）。0-未指定；1-未开启；2-开启中；3-已开启（可承接 Flink SQL 查询）；4-开启失败；5-关闭中。上游筛选口径：ResourceType=4 且 ClusterType=Flink 且 FlinkSQLStatus=3</p>
                     * 
                     */
                    int64_t GetFlinkSQLStatus() const;

                    /**
                     * 设置<p>Flink SQL 任务开关状态（仅实时集群 ClusterType=Flink 有意义；值域与 Oceanus ClusterSession.Status 对齐）。0-未指定；1-未开启；2-开启中；3-已开启（可承接 Flink SQL 查询）；4-开启失败；5-关闭中。上游筛选口径：ResourceType=4 且 ClusterType=Flink 且 FlinkSQLStatus=3</p>
                     * @param _flinkSQLStatus <p>Flink SQL 任务开关状态（仅实时集群 ClusterType=Flink 有意义；值域与 Oceanus ClusterSession.Status 对齐）。0-未指定；1-未开启；2-开启中；3-已开启（可承接 Flink SQL 查询）；4-开启失败；5-关闭中。上游筛选口径：ResourceType=4 且 ClusterType=Flink 且 FlinkSQLStatus=3</p>
                     * 
                     */
                    void SetFlinkSQLStatus(const int64_t& _flinkSQLStatus);

                    /**
                     * 判断参数 FlinkSQLStatus 是否已赋值
                     * @return FlinkSQLStatus 是否已赋值
                     * 
                     */
                    bool FlinkSQLStatusHasBeenSet() const;

                    /**
                     * 获取计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * @return ComputeResourceId 计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * @param _computeResourceId 计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * 
                     */
                    void SetComputeResourceId(const std::string& _computeResourceId);

                    /**
                     * 判断参数 ComputeResourceId 是否已赋值
                     * @return ComputeResourceId 是否已赋值
                     * 
                     */
                    bool ComputeResourceIdHasBeenSet() const;

                    /**
                     * 获取计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * @return BillType 计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * 
                     */
                    std::string GetBillType() const;

                    /**
                     * 设置计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * @param _billType 计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * 
                     */
                    void SetBillType(const std::string& _billType);

                    /**
                     * 判断参数 BillType 是否已赋值
                     * @return BillType 是否已赋值
                     * 
                     */
                    bool BillTypeHasBeenSet() const;

                private:

                    /**
                     * 集群类型（引擎内核类型）。枚举值：SPARK（Spark 集群）、RAY（Ray 集群）、Flink（实时集群）、DORIS（TCHouse-D 集群）
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>引擎 ID</p>
                     */
                    std::string m_engineId;
                    bool m_engineIdHasBeenSet;

                    /**
                     * 根据计算资源状态映射的执行可用状态。枚举值：0 不可用、1 可用
                     */
                    int64_t m_execAvailableStatus;
                    bool m_execAvailableStatusHasBeenSet;

                    /**
                     * <p>[已废弃，请使用 ComputeResourceId]（原描述：资源 ID）</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>资源名称</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * 资源状态。枚举值：1 待创建、2 创建中、3 运行中、4 已停止、5 停止中、6 启动中、7 更新中、8 删除中、9 已删除、10 隔离中、11 已隔离、13 失败、14 续费中、15 待支付（12 未使用）
                     */
                    int64_t m_resourceStatus;
                    bool m_resourceStatusHasBeenSet;

                    /**
                     * 资源类型。枚举值：1（平台集群，仅 CPU，用于数据接入，不支持集群类型）、2（作业集群，批量作业运行）、3（交互式集群，即席分析，支持 Spark/Doris 等引擎内核，内核由 Config.ClusterType 指定）、4（实时集群，Flink 实时任务）
                     */
                    int64_t m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Flink SQL 任务开关状态（仅实时集群 ClusterType=Flink 有意义；值域与 Oceanus ClusterSession.Status 对齐）。0-未指定；1-未开启；2-开启中；3-已开启（可承接 Flink SQL 查询）；4-开启失败；5-关闭中。上游筛选口径：ResourceType=4 且 ClusterType=Flink 且 FlinkSQLStatus=3</p>
                     */
                    int64_t m_flinkSQLStatus;
                    bool m_flinkSQLStatusHasBeenSet;

                    /**
                     * 计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * 计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     */
                    std::string m_billType;
                    bool m_billTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTEBASICINFO_H_
