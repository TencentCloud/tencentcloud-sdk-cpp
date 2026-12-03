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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ROLLBACKCLUSTERREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ROLLBACKCLUSTERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cynosdb/v20190107/model/RollbackDatabase.h>
#include <tencentcloud/cynosdb/v20190107/model/RollbackTable.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * RollBackCluster请求参数结构体
                */
                class RollBackClusterRequest : public AbstractModel
                {
                public:
                    RollBackClusterRequest();
                    ~RollBackClusterRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>集群ID</p>
                     * @return ClusterId <p>集群ID</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>集群ID</p>
                     * @param _clusterId <p>集群ID</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>回档策略 timeRollback-按时间点回档 snapRollback-按备份文件回档</p>
                     * @return RollbackStrategy <p>回档策略 timeRollback-按时间点回档 snapRollback-按备份文件回档</p>
                     * 
                     */
                    std::string GetRollbackStrategy() const;

                    /**
                     * 设置<p>回档策略 timeRollback-按时间点回档 snapRollback-按备份文件回档</p>
                     * @param _rollbackStrategy <p>回档策略 timeRollback-按时间点回档 snapRollback-按备份文件回档</p>
                     * 
                     */
                    void SetRollbackStrategy(const std::string& _rollbackStrategy);

                    /**
                     * 判断参数 RollbackStrategy 是否已赋值
                     * @return RollbackStrategy 是否已赋值
                     * 
                     */
                    bool RollbackStrategyHasBeenSet() const;

                    /**
                     * 获取<p>备份文件ID。<br>回档策略为按备份文件回档时必填。</p>
                     * @return RollbackId <p>备份文件ID。<br>回档策略为按备份文件回档时必填。</p>
                     * 
                     */
                    uint64_t GetRollbackId() const;

                    /**
                     * 设置<p>备份文件ID。<br>回档策略为按备份文件回档时必填。</p>
                     * @param _rollbackId <p>备份文件ID。<br>回档策略为按备份文件回档时必填。</p>
                     * 
                     */
                    void SetRollbackId(const uint64_t& _rollbackId);

                    /**
                     * 判断参数 RollbackId 是否已赋值
                     * @return RollbackId 是否已赋值
                     * 
                     */
                    bool RollbackIdHasBeenSet() const;

                    /**
                     * 获取<p>期望回档时间。<br>回档策略为timeRollback按时间点回档时必填。</p>
                     * @return ExpectTime <p>期望回档时间。<br>回档策略为timeRollback按时间点回档时必填。</p>
                     * 
                     */
                    std::string GetExpectTime() const;

                    /**
                     * 设置<p>期望回档时间。<br>回档策略为timeRollback按时间点回档时必填。</p>
                     * @param _expectTime <p>期望回档时间。<br>回档策略为timeRollback按时间点回档时必填。</p>
                     * 
                     */
                    void SetExpectTime(const std::string& _expectTime);

                    /**
                     * 判断参数 ExpectTime 是否已赋值
                     * @return ExpectTime 是否已赋值
                     * 
                     */
                    bool ExpectTimeHasBeenSet() const;

                    /**
                     * 获取<p>期望阈值（已废弃）</p>
                     * @return ExpectTimeThresh <p>期望阈值（已废弃）</p>
                     * 
                     */
                    uint64_t GetExpectTimeThresh() const;

                    /**
                     * 设置<p>期望阈值（已废弃）</p>
                     * @param _expectTimeThresh <p>期望阈值（已废弃）</p>
                     * 
                     */
                    void SetExpectTimeThresh(const uint64_t& _expectTimeThresh);

                    /**
                     * 判断参数 ExpectTimeThresh 是否已赋值
                     * @return ExpectTimeThresh 是否已赋值
                     * 
                     */
                    bool ExpectTimeThreshHasBeenSet() const;

                    /**
                     * 获取<p>回档数据库列表</p>
                     * @return RollbackDatabases <p>回档数据库列表</p>
                     * 
                     */
                    std::vector<RollbackDatabase> GetRollbackDatabases() const;

                    /**
                     * 设置<p>回档数据库列表</p>
                     * @param _rollbackDatabases <p>回档数据库列表</p>
                     * 
                     */
                    void SetRollbackDatabases(const std::vector<RollbackDatabase>& _rollbackDatabases);

                    /**
                     * 判断参数 RollbackDatabases 是否已赋值
                     * @return RollbackDatabases 是否已赋值
                     * 
                     */
                    bool RollbackDatabasesHasBeenSet() const;

                    /**
                     * 获取<p>回档数据库表列表</p>
                     * @return RollbackTables <p>回档数据库表列表</p>
                     * 
                     */
                    std::vector<RollbackTable> GetRollbackTables() const;

                    /**
                     * 设置<p>回档数据库表列表</p>
                     * @param _rollbackTables <p>回档数据库表列表</p>
                     * 
                     */
                    void SetRollbackTables(const std::vector<RollbackTable>& _rollbackTables);

                    /**
                     * 判断参数 RollbackTables 是否已赋值
                     * @return RollbackTables 是否已赋值
                     * 
                     */
                    bool RollbackTablesHasBeenSet() const;

                    /**
                     * 获取<p>按时间点回档模式，full: 普通; db: 快速; table: 极速  （默认是普通）</p>
                     * @return RollbackMode <p>按时间点回档模式，full: 普通; db: 快速; table: 极速  （默认是普通）</p>
                     * 
                     */
                    std::string GetRollbackMode() const;

                    /**
                     * 设置<p>按时间点回档模式，full: 普通; db: 快速; table: 极速  （默认是普通）</p>
                     * @param _rollbackMode <p>按时间点回档模式，full: 普通; db: 快速; table: 极速  （默认是普通）</p>
                     * 
                     */
                    void SetRollbackMode(const std::string& _rollbackMode);

                    /**
                     * 判断参数 RollbackMode 是否已赋值
                     * @return RollbackMode 是否已赋值
                     * 
                     */
                    bool RollbackModeHasBeenSet() const;

                    /**
                     * 获取<p>保险箱id</p>
                     * @return VaultId <p>保险箱id</p>
                     * 
                     */
                    std::string GetVaultId() const;

                    /**
                     * 设置<p>保险箱id</p>
                     * @param _vaultId <p>保险箱id</p>
                     * 
                     */
                    void SetVaultId(const std::string& _vaultId);

                    /**
                     * 判断参数 VaultId 是否已赋值
                     * @return VaultId 是否已赋值
                     * 
                     */
                    bool VaultIdHasBeenSet() const;

                private:

                    /**
                     * <p>集群ID</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>回档策略 timeRollback-按时间点回档 snapRollback-按备份文件回档</p>
                     */
                    std::string m_rollbackStrategy;
                    bool m_rollbackStrategyHasBeenSet;

                    /**
                     * <p>备份文件ID。<br>回档策略为按备份文件回档时必填。</p>
                     */
                    uint64_t m_rollbackId;
                    bool m_rollbackIdHasBeenSet;

                    /**
                     * <p>期望回档时间。<br>回档策略为timeRollback按时间点回档时必填。</p>
                     */
                    std::string m_expectTime;
                    bool m_expectTimeHasBeenSet;

                    /**
                     * <p>期望阈值（已废弃）</p>
                     */
                    uint64_t m_expectTimeThresh;
                    bool m_expectTimeThreshHasBeenSet;

                    /**
                     * <p>回档数据库列表</p>
                     */
                    std::vector<RollbackDatabase> m_rollbackDatabases;
                    bool m_rollbackDatabasesHasBeenSet;

                    /**
                     * <p>回档数据库表列表</p>
                     */
                    std::vector<RollbackTable> m_rollbackTables;
                    bool m_rollbackTablesHasBeenSet;

                    /**
                     * <p>按时间点回档模式，full: 普通; db: 快速; table: 极速  （默认是普通）</p>
                     */
                    std::string m_rollbackMode;
                    bool m_rollbackModeHasBeenSet;

                    /**
                     * <p>保险箱id</p>
                     */
                    std::string m_vaultId;
                    bool m_vaultIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ROLLBACKCLUSTERREQUEST_H_
