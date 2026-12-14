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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_DATAENGINEINFO_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_DATAENGINEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/TagInfo.h>
#include <tencentcloud/dlc/v20210125/model/CrontabResumeSuspendStrategy.h>
#include <tencentcloud/dlc/v20210125/model/NetworkConnection.h>
#include <tencentcloud/dlc/v20210125/model/SessionResourceTemplate.h>
#include <tencentcloud/dlc/v20210125/model/AccessInfo.h>
#include <tencentcloud/dlc/v20210125/model/ScheduleElasticityConf.h>
#include <tencentcloud/dlc/v20210125/model/GPUInfo.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * DataEngine详细信息
                */
                class DataEngineInfo : public AbstractModel
                {
                public:
                    DataEngineInfo();
                    ~DataEngineInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>DataEngine名称</p>
                     * @return DataEngineName <p>DataEngine名称</p>
                     * 
                     */
                    std::string GetDataEngineName() const;

                    /**
                     * 设置<p>DataEngine名称</p>
                     * @param _dataEngineName <p>DataEngine名称</p>
                     * 
                     */
                    void SetDataEngineName(const std::string& _dataEngineName);

                    /**
                     * 判断参数 DataEngineName 是否已赋值
                     * @return DataEngineName 是否已赋值
                     * 
                     */
                    bool DataEngineNameHasBeenSet() const;

                    /**
                     * 获取<p>引擎类型 spark/presto</p>
                     * @return EngineType <p>引擎类型 spark/presto</p>
                     * 
                     */
                    std::string GetEngineType() const;

                    /**
                     * 设置<p>引擎类型 spark/presto</p>
                     * @param _engineType <p>引擎类型 spark/presto</p>
                     * 
                     */
                    void SetEngineType(const std::string& _engineType);

                    /**
                     * 判断参数 EngineType 是否已赋值
                     * @return EngineType 是否已赋值
                     * 
                     */
                    bool EngineTypeHasBeenSet() const;

                    /**
                     * 获取<p>集群资源类型 spark_private/presto_private/presto_cu/spark_cu</p>
                     * @return ClusterType <p>集群资源类型 spark_private/presto_private/presto_cu/spark_cu</p>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>集群资源类型 spark_private/presto_private/presto_cu/spark_cu</p>
                     * @param _clusterType <p>集群资源类型 spark_private/presto_private/presto_cu/spark_cu</p>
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
                     * 获取<p>引用ID</p>
                     * @return QuotaId <p>引用ID</p>
                     * 
                     */
                    std::string GetQuotaId() const;

                    /**
                     * 设置<p>引用ID</p>
                     * @param _quotaId <p>引用ID</p>
                     * 
                     */
                    void SetQuotaId(const std::string& _quotaId);

                    /**
                     * 判断参数 QuotaId 是否已赋值
                     * @return QuotaId 是否已赋值
                     * 
                     */
                    bool QuotaIdHasBeenSet() const;

                    /**
                     * 获取<p>数据引擎状态  -2已删除 -1失败 0初始化中 1挂起 2运行中 3准备删除 4删除中</p>
                     * @return State <p>数据引擎状态  -2已删除 -1失败 0初始化中 1挂起 2运行中 3准备删除 4删除中</p>
                     * 
                     */
                    int64_t GetState() const;

                    /**
                     * 设置<p>数据引擎状态  -2已删除 -1失败 0初始化中 1挂起 2运行中 3准备删除 4删除中</p>
                     * @param _state <p>数据引擎状态  -2已删除 -1失败 0初始化中 1挂起 2运行中 3准备删除 4删除中</p>
                     * 
                     */
                    void SetState(const int64_t& _state);

                    /**
                     * 判断参数 State 是否已赋值
                     * @return State 是否已赋值
                     * 
                     */
                    bool StateHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreateTime <p>创建时间</p>
                     * 
                     */
                    int64_t GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createTime <p>创建时间</p>
                     * 
                     */
                    void SetCreateTime(const int64_t& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>更新时间</p>
                     * @return UpdateTime <p>更新时间</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间</p>
                     * @param _updateTime <p>更新时间</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>集群规格</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Size <p>集群规格</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSize() const;

                    /**
                     * 设置<p>集群规格</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _size <p>集群规格</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSize(const int64_t& _size);

                    /**
                     * 判断参数 Size 是否已赋值
                     * @return Size 是否已赋值
                     * 
                     */
                    bool SizeHasBeenSet() const;

                    /**
                     * 获取<p>计费模式 0共享模式 1按量计费 2包年包月</p>
                     * @return Mode <p>计费模式 0共享模式 1按量计费 2包年包月</p>
                     * 
                     */
                    int64_t GetMode() const;

                    /**
                     * 设置<p>计费模式 0共享模式 1按量计费 2包年包月</p>
                     * @param _mode <p>计费模式 0共享模式 1按量计费 2包年包月</p>
                     * 
                     */
                    void SetMode(const int64_t& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>最小集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MinClusters <p>最小集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMinClusters() const;

                    /**
                     * 设置<p>最小集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _minClusters <p>最小集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMinClusters(const int64_t& _minClusters);

                    /**
                     * 判断参数 MinClusters 是否已赋值
                     * @return MinClusters 是否已赋值
                     * 
                     */
                    bool MinClustersHasBeenSet() const;

                    /**
                     * 获取<p>最大集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MaxClusters <p>最大集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMaxClusters() const;

                    /**
                     * 设置<p>最大集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _maxClusters <p>最大集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMaxClusters(const int64_t& _maxClusters);

                    /**
                     * 判断参数 MaxClusters 是否已赋值
                     * @return MaxClusters 是否已赋值
                     * 
                     */
                    bool MaxClustersHasBeenSet() const;

                    /**
                     * 获取<p>是否自动恢复</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AutoResume <p>是否自动恢复</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetAutoResume() const;

                    /**
                     * 设置<p>是否自动恢复</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _autoResume <p>是否自动恢复</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAutoResume(const bool& _autoResume);

                    /**
                     * 判断参数 AutoResume 是否已赋值
                     * @return AutoResume 是否已赋值
                     * 
                     */
                    bool AutoResumeHasBeenSet() const;

                    /**
                     * 获取<p>自动恢复时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SpendAfter <p>自动恢复时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSpendAfter() const;

                    /**
                     * 设置<p>自动恢复时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _spendAfter <p>自动恢复时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSpendAfter(const int64_t& _spendAfter);

                    /**
                     * 判断参数 SpendAfter 是否已赋值
                     * @return SpendAfter 是否已赋值
                     * 
                     */
                    bool SpendAfterHasBeenSet() const;

                    /**
                     * 获取<p>集群网段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CidrBlock <p>集群网段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCidrBlock() const;

                    /**
                     * 设置<p>集群网段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cidrBlock <p>集群网段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCidrBlock(const std::string& _cidrBlock);

                    /**
                     * 判断参数 CidrBlock 是否已赋值
                     * @return CidrBlock 是否已赋值
                     * 
                     */
                    bool CidrBlockHasBeenSet() const;

                    /**
                     * 获取<p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultDataEngine <p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetDefaultDataEngine() const;

                    /**
                     * 设置<p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultDataEngine <p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultDataEngine(const bool& _defaultDataEngine);

                    /**
                     * 判断参数 DefaultDataEngine 是否已赋值
                     * @return DefaultDataEngine 是否已赋值
                     * 
                     */
                    bool DefaultDataEngineHasBeenSet() const;

                    /**
                     * 获取<p>返回信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Message <p>返回信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>返回信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _message <p>返回信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>引擎id</p>
                     * @return DataEngineId <p>引擎id</p>
                     * 
                     */
                    std::string GetDataEngineId() const;

                    /**
                     * 设置<p>引擎id</p>
                     * @param _dataEngineId <p>引擎id</p>
                     * 
                     */
                    void SetDataEngineId(const std::string& _dataEngineId);

                    /**
                     * 判断参数 DataEngineId 是否已赋值
                     * @return DataEngineId 是否已赋值
                     * 
                     */
                    bool DataEngineIdHasBeenSet() const;

                    /**
                     * 获取<p>操作者</p>
                     * @return SubAccountUin <p>操作者</p>
                     * 
                     */
                    std::string GetSubAccountUin() const;

                    /**
                     * 设置<p>操作者</p>
                     * @param _subAccountUin <p>操作者</p>
                     * 
                     */
                    void SetSubAccountUin(const std::string& _subAccountUin);

                    /**
                     * 判断参数 SubAccountUin 是否已赋值
                     * @return SubAccountUin 是否已赋值
                     * 
                     */
                    bool SubAccountUinHasBeenSet() const;

                    /**
                     * 获取<p>到期时间</p>
                     * @return ExpireTime <p>到期时间</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置<p>到期时间</p>
                     * @param _expireTime <p>到期时间</p>
                     * 
                     */
                    void SetExpireTime(const std::string& _expireTime);

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取<p>隔离时间</p>
                     * @return IsolatedTime <p>隔离时间</p>
                     * 
                     */
                    std::string GetIsolatedTime() const;

                    /**
                     * 设置<p>隔离时间</p>
                     * @param _isolatedTime <p>隔离时间</p>
                     * 
                     */
                    void SetIsolatedTime(const std::string& _isolatedTime);

                    /**
                     * 判断参数 IsolatedTime 是否已赋值
                     * @return IsolatedTime 是否已赋值
                     * 
                     */
                    bool IsolatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>冲正时间</p>
                     * @return ReversalTime <p>冲正时间</p>
                     * 
                     */
                    std::string GetReversalTime() const;

                    /**
                     * 设置<p>冲正时间</p>
                     * @param _reversalTime <p>冲正时间</p>
                     * 
                     */
                    void SetReversalTime(const std::string& _reversalTime);

                    /**
                     * 判断参数 ReversalTime 是否已赋值
                     * @return ReversalTime 是否已赋值
                     * 
                     */
                    bool ReversalTimeHasBeenSet() const;

                    /**
                     * 获取<p>用户名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserAlias <p>用户名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUserAlias() const;

                    /**
                     * 设置<p>用户名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userAlias <p>用户名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserAlias(const std::string& _userAlias);

                    /**
                     * 判断参数 UserAlias 是否已赋值
                     * @return UserAlias 是否已赋值
                     * 
                     */
                    bool UserAliasHasBeenSet() const;

                    /**
                     * 获取<p>标签对集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagList <p>标签对集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<TagInfo> GetTagList() const;

                    /**
                     * 设置<p>标签对集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagList <p>标签对集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTagList(const std::vector<TagInfo>& _tagList);

                    /**
                     * 判断参数 TagList 是否已赋值
                     * @return TagList 是否已赋值
                     * 
                     */
                    bool TagListHasBeenSet() const;

                    /**
                     * 获取<p>引擎拥有的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Permissions <p>引擎拥有的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetPermissions() const;

                    /**
                     * 设置<p>引擎拥有的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _permissions <p>引擎拥有的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPermissions(const std::vector<std::string>& _permissions);

                    /**
                     * 判断参数 Permissions 是否已赋值
                     * @return Permissions 是否已赋值
                     * 
                     */
                    bool PermissionsHasBeenSet() const;

                    /**
                     * 获取<p>是否自定挂起集群：false（默认）：不自动挂起、true：自动挂起</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AutoSuspend <p>是否自定挂起集群：false（默认）：不自动挂起、true：自动挂起</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetAutoSuspend() const;

                    /**
                     * 设置<p>是否自定挂起集群：false（默认）：不自动挂起、true：自动挂起</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _autoSuspend <p>是否自定挂起集群：false（默认）：不自动挂起、true：自动挂起</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAutoSuspend(const bool& _autoSuspend);

                    /**
                     * 判断参数 AutoSuspend 是否已赋值
                     * @return AutoSuspend 是否已赋值
                     * 
                     */
                    bool AutoSuspendHasBeenSet() const;

                    /**
                     * 获取<p>定时启停集群策略：0（默认）：关闭定时策略、1：开启定时策略（注：定时启停策略与自动挂起策略互斥）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CrontabResumeSuspend <p>定时启停集群策略：0（默认）：关闭定时策略、1：开启定时策略（注：定时启停策略与自动挂起策略互斥）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCrontabResumeSuspend() const;

                    /**
                     * 设置<p>定时启停集群策略：0（默认）：关闭定时策略、1：开启定时策略（注：定时启停策略与自动挂起策略互斥）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _crontabResumeSuspend <p>定时启停集群策略：0（默认）：关闭定时策略、1：开启定时策略（注：定时启停策略与自动挂起策略互斥）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCrontabResumeSuspend(const int64_t& _crontabResumeSuspend);

                    /**
                     * 判断参数 CrontabResumeSuspend 是否已赋值
                     * @return CrontabResumeSuspend 是否已赋值
                     * 
                     */
                    bool CrontabResumeSuspendHasBeenSet() const;

                    /**
                     * 获取<p>定时启停策略，复杂类型：包含启停时间、挂起集群策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CrontabResumeSuspendStrategy <p>定时启停策略，复杂类型：包含启停时间、挂起集群策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CrontabResumeSuspendStrategy GetCrontabResumeSuspendStrategy() const;

                    /**
                     * 设置<p>定时启停策略，复杂类型：包含启停时间、挂起集群策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _crontabResumeSuspendStrategy <p>定时启停策略，复杂类型：包含启停时间、挂起集群策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCrontabResumeSuspendStrategy(const CrontabResumeSuspendStrategy& _crontabResumeSuspendStrategy);

                    /**
                     * 判断参数 CrontabResumeSuspendStrategy 是否已赋值
                     * @return CrontabResumeSuspendStrategy 是否已赋值
                     * 
                     */
                    bool CrontabResumeSuspendStrategyHasBeenSet() const;

                    /**
                     * 获取<p>引擎执行任务类型，有效值：SQL/BATCH</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineExecType <p>引擎执行任务类型，有效值：SQL/BATCH</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineExecType() const;

                    /**
                     * 设置<p>引擎执行任务类型，有效值：SQL/BATCH</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineExecType <p>引擎执行任务类型，有效值：SQL/BATCH</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineExecType(const std::string& _engineExecType);

                    /**
                     * 判断参数 EngineExecType 是否已赋值
                     * @return EngineExecType 是否已赋值
                     * 
                     */
                    bool EngineExecTypeHasBeenSet() const;

                    /**
                     * 获取<p>自动续费标志，0，初始状态，默认不自动续费，若用户有预付费不停服特权，自动续费。1：自动续费。2：明确不自动续费</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RenewFlag <p>自动续费标志，0，初始状态，默认不自动续费，若用户有预付费不停服特权，自动续费。1：自动续费。2：明确不自动续费</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetRenewFlag() const;

                    /**
                     * 设置<p>自动续费标志，0，初始状态，默认不自动续费，若用户有预付费不停服特权，自动续费。1：自动续费。2：明确不自动续费</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _renewFlag <p>自动续费标志，0，初始状态，默认不自动续费，若用户有预付费不停服特权，自动续费。1：自动续费。2：明确不自动续费</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>集群自动挂起时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AutoSuspendTime <p>集群自动挂起时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAutoSuspendTime() const;

                    /**
                     * 设置<p>集群自动挂起时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _autoSuspendTime <p>集群自动挂起时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAutoSuspendTime(const int64_t& _autoSuspendTime);

                    /**
                     * 判断参数 AutoSuspendTime 是否已赋值
                     * @return AutoSuspendTime 是否已赋值
                     * 
                     */
                    bool AutoSuspendTimeHasBeenSet() const;

                    /**
                     * 获取<p>网络连接配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NetworkConnectionSet <p>网络连接配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<NetworkConnection> GetNetworkConnectionSet() const;

                    /**
                     * 设置<p>网络连接配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _networkConnectionSet <p>网络连接配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNetworkConnectionSet(const std::vector<NetworkConnection>& _networkConnectionSet);

                    /**
                     * 判断参数 NetworkConnectionSet 是否已赋值
                     * @return NetworkConnectionSet 是否已赋值
                     * 
                     */
                    bool NetworkConnectionSetHasBeenSet() const;

                    /**
                     * 获取<p>ui的跳转地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UiURL <p>ui的跳转地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUiURL() const;

                    /**
                     * 设置<p>ui的跳转地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _uiURL <p>ui的跳转地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUiURL(const std::string& _uiURL);

                    /**
                     * 判断参数 UiURL 是否已赋值
                     * @return UiURL 是否已赋值
                     * 
                     */
                    bool UiURLHasBeenSet() const;

                    /**
                     * 获取<p>引擎的资源类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResourceType <p>引擎的资源类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>引擎的资源类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resourceType <p>引擎的资源类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>集群镜像版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImageVersionId <p>集群镜像版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetImageVersionId() const;

                    /**
                     * 设置<p>集群镜像版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _imageVersionId <p>集群镜像版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImageVersionId(const std::string& _imageVersionId);

                    /**
                     * 判断参数 ImageVersionId 是否已赋值
                     * @return ImageVersionId 是否已赋值
                     * 
                     */
                    bool ImageVersionIdHasBeenSet() const;

                    /**
                     * 获取<p>集群镜像小版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ChildImageVersionId <p>集群镜像小版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetChildImageVersionId() const;

                    /**
                     * 设置<p>集群镜像小版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _childImageVersionId <p>集群镜像小版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetChildImageVersionId(const std::string& _childImageVersionId);

                    /**
                     * 判断参数 ChildImageVersionId 是否已赋值
                     * @return ChildImageVersionId 是否已赋值
                     * 
                     */
                    bool ChildImageVersionIdHasBeenSet() const;

                    /**
                     * 获取<p>集群镜像版本名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImageVersionName <p>集群镜像版本名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetImageVersionName() const;

                    /**
                     * 设置<p>集群镜像版本名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _imageVersionName <p>集群镜像版本名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImageVersionName(const std::string& _imageVersionName);

                    /**
                     * 判断参数 ImageVersionName 是否已赋值
                     * @return ImageVersionName 是否已赋值
                     * 
                     */
                    bool ImageVersionNameHasBeenSet() const;

                    /**
                     * 获取<p>是否开启备集群</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StartStandbyCluster <p>是否开启备集群</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetStartStandbyCluster() const;

                    /**
                     * 设置<p>是否开启备集群</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _startStandbyCluster <p>是否开启备集群</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStartStandbyCluster(const bool& _startStandbyCluster);

                    /**
                     * 判断参数 StartStandbyCluster 是否已赋值
                     * @return StartStandbyCluster 是否已赋值
                     * 
                     */
                    bool StartStandbyClusterHasBeenSet() const;

                    /**
                     * 获取<p>spark jar 包年包月集群是否开启弹性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ElasticSwitch <p>spark jar 包年包月集群是否开启弹性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetElasticSwitch() const;

                    /**
                     * 设置<p>spark jar 包年包月集群是否开启弹性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _elasticSwitch <p>spark jar 包年包月集群是否开启弹性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetElasticSwitch(const bool& _elasticSwitch);

                    /**
                     * 判断参数 ElasticSwitch 是否已赋值
                     * @return ElasticSwitch 是否已赋值
                     * 
                     */
                    bool ElasticSwitchHasBeenSet() const;

                    /**
                     * 获取<p>spark jar 包年包月集群弹性上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ElasticLimit <p>spark jar 包年包月集群弹性上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetElasticLimit() const;

                    /**
                     * 设置<p>spark jar 包年包月集群弹性上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _elasticLimit <p>spark jar 包年包月集群弹性上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetElasticLimit(const int64_t& _elasticLimit);

                    /**
                     * 判断参数 ElasticLimit 是否已赋值
                     * @return ElasticLimit 是否已赋值
                     * 
                     */
                    bool ElasticLimitHasBeenSet() const;

                    /**
                     * 获取<p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultHouse <p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetDefaultHouse() const;

                    /**
                     * 设置<p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultHouse <p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultHouse(const bool& _defaultHouse);

                    /**
                     * 判断参数 DefaultHouse 是否已赋值
                     * @return DefaultHouse 是否已赋值
                     * 
                     */
                    bool DefaultHouseHasBeenSet() const;

                    /**
                     * 获取<p>单个集群任务最大并发数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MaxConcurrency <p>单个集群任务最大并发数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMaxConcurrency() const;

                    /**
                     * 设置<p>单个集群任务最大并发数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _maxConcurrency <p>单个集群任务最大并发数</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>任务排队上限时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TolerableQueueTime <p>任务排队上限时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTolerableQueueTime() const;

                    /**
                     * 设置<p>任务排队上限时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tolerableQueueTime <p>任务排队上限时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTolerableQueueTime(const int64_t& _tolerableQueueTime);

                    /**
                     * 判断参数 TolerableQueueTime 是否已赋值
                     * @return TolerableQueueTime 是否已赋值
                     * 
                     */
                    bool TolerableQueueTimeHasBeenSet() const;

                    /**
                     * 获取<p>用户appid</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserAppId <p>用户appid</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetUserAppId() const;

                    /**
                     * 设置<p>用户appid</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userAppId <p>用户appid</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserAppId(const int64_t& _userAppId);

                    /**
                     * 判断参数 UserAppId 是否已赋值
                     * @return UserAppId 是否已赋值
                     * 
                     */
                    bool UserAppIdHasBeenSet() const;

                    /**
                     * 获取<p>用户uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserUin <p>用户uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUserUin() const;

                    /**
                     * 设置<p>用户uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userUin <p>用户uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserUin(const std::string& _userUin);

                    /**
                     * 判断参数 UserUin 是否已赋值
                     * @return UserUin 是否已赋值
                     * 
                     */
                    bool UserUinHasBeenSet() const;

                    /**
                     * 获取<p>SessionResourceTemplate</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SessionResourceTemplate <p>SessionResourceTemplate</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionResourceTemplate GetSessionResourceTemplate() const;

                    /**
                     * 设置<p>SessionResourceTemplate</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sessionResourceTemplate <p>SessionResourceTemplate</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSessionResourceTemplate(const SessionResourceTemplate& _sessionResourceTemplate);

                    /**
                     * 判断参数 SessionResourceTemplate 是否已赋值
                     * @return SessionResourceTemplate 是否已赋值
                     * 
                     */
                    bool SessionResourceTemplateHasBeenSet() const;

                    /**
                     * 获取<p>自动授权开关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AutoAuthorization <p>自动授权开关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetAutoAuthorization() const;

                    /**
                     * 设置<p>自动授权开关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _autoAuthorization <p>自动授权开关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAutoAuthorization(const bool& _autoAuthorization);

                    /**
                     * 判断参数 AutoAuthorization 是否已赋值
                     * @return AutoAuthorization 是否已赋值
                     * 
                     */
                    bool AutoAuthorizationHasBeenSet() const;

                    /**
                     * 获取<p>引擎版本，支持Native/SuperSQL</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineGeneration <p>引擎版本，支持Native/SuperSQL</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineGeneration() const;

                    /**
                     * 设置<p>引擎版本，支持Native/SuperSQL</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineGeneration <p>引擎版本，支持Native/SuperSQL</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineGeneration(const std::string& _engineGeneration);

                    /**
                     * 判断参数 EngineGeneration 是否已赋值
                     * @return EngineGeneration 是否已赋值
                     * 
                     */
                    bool EngineGenerationHasBeenSet() const;

                    /**
                     * 获取<p>引擎详细类型，支持：SparkSQL/SparkBatch/PrestoSQL/Kyuubi</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineTypeDetail <p>引擎详细类型，支持：SparkSQL/SparkBatch/PrestoSQL/Kyuubi</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineTypeDetail() const;

                    /**
                     * 设置<p>引擎详细类型，支持：SparkSQL/SparkBatch/PrestoSQL/Kyuubi</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineTypeDetail <p>引擎详细类型，支持：SparkSQL/SparkBatch/PrestoSQL/Kyuubi</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineTypeDetail(const std::string& _engineTypeDetail);

                    /**
                     * 判断参数 EngineTypeDetail 是否已赋值
                     * @return EngineTypeDetail 是否已赋值
                     * 
                     */
                    bool EngineTypeDetailHasBeenSet() const;

                    /**
                     * 获取<p>引擎网络ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineNetworkId <p>引擎网络ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineNetworkId() const;

                    /**
                     * 设置<p>引擎网络ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineNetworkId <p>引擎网络ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineNetworkId(const std::string& _engineNetworkId);

                    /**
                     * 判断参数 EngineNetworkId 是否已赋值
                     * @return EngineNetworkId 是否已赋值
                     * 
                     */
                    bool EngineNetworkIdHasBeenSet() const;

                    /**
                     * 获取<p>标准引擎关联的资源组个数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineResourceGroupCount <p>标准引擎关联的资源组个数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetEngineResourceGroupCount() const;

                    /**
                     * 设置<p>标准引擎关联的资源组个数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineResourceGroupCount <p>标准引擎关联的资源组个数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineResourceGroupCount(const int64_t& _engineResourceGroupCount);

                    /**
                     * 判断参数 EngineResourceGroupCount 是否已赋值
                     * @return EngineResourceGroupCount 是否已赋值
                     * 
                     */
                    bool EngineResourceGroupCountHasBeenSet() const;

                    /**
                     * 获取<p>引擎当前使用量（Cu）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineResourceUsedCU <p>引擎当前使用量（Cu）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetEngineResourceUsedCU() const;

                    /**
                     * 设置<p>引擎当前使用量（Cu）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineResourceUsedCU <p>引擎当前使用量（Cu）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineResourceUsedCU(const int64_t& _engineResourceUsedCU);

                    /**
                     * 判断参数 EngineResourceUsedCU 是否已赋值
                     * @return EngineResourceUsedCU 是否已赋值
                     * 
                     */
                    bool EngineResourceUsedCUHasBeenSet() const;

                    /**
                     * 获取<p>引擎的访问信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AccessInfos <p>引擎的访问信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<AccessInfo> GetAccessInfos() const;

                    /**
                     * 设置<p>引擎的访问信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _accessInfos <p>引擎的访问信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAccessInfos(const std::vector<AccessInfo>& _accessInfos);

                    /**
                     * 判断参数 AccessInfos 是否已赋值
                     * @return AccessInfos 是否已赋值
                     * 
                     */
                    bool AccessInfosHasBeenSet() const;

                    /**
                     * 获取<p>引擎所在网络名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineNetworkName <p>引擎所在网络名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineNetworkName() const;

                    /**
                     * 设置<p>引擎所在网络名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineNetworkName <p>引擎所在网络名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineNetworkName(const std::string& _engineNetworkName);

                    /**
                     * 判断参数 EngineNetworkName 是否已赋值
                     * @return EngineNetworkName 是否已赋值
                     * 
                     */
                    bool EngineNetworkNameHasBeenSet() const;

                    /**
                     * 获取<p>是否使用预留池</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsPoolMode <p>是否使用预留池</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIsPoolMode() const;

                    /**
                     * 设置<p>是否使用预留池</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isPoolMode <p>是否使用预留池</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsPoolMode(const std::string& _isPoolMode);

                    /**
                     * 判断参数 IsPoolMode 是否已赋值
                     * @return IsPoolMode 是否已赋值
                     * 
                     */
                    bool IsPoolModeHasBeenSet() const;

                    /**
                     * 获取<p>是否支持AI，false: 不支持；true：支持</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsSupportAI <p>是否支持AI，false: 不支持；true：支持</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsSupportAI() const;

                    /**
                     * 设置<p>是否支持AI，false: 不支持；true：支持</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isSupportAI <p>是否支持AI，false: 不支持；true：支持</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsSupportAI(const bool& _isSupportAI);

                    /**
                     * 判断参数 IsSupportAI 是否已赋值
                     * @return IsSupportAI 是否已赋值
                     * 
                     */
                    bool IsSupportAIHasBeenSet() const;

                    /**
                     * 获取<p>网关id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GatewayId <p>网关id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _gatewayId <p>网关id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>网关状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GatewayState <p>网关状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetGatewayState() const;

                    /**
                     * 设置<p>网关状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _gatewayState <p>网关状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGatewayState(const int64_t& _gatewayState);

                    /**
                     * 判断参数 GatewayState 是否已赋值
                     * @return GatewayState 是否已赋值
                     * 
                     */
                    bool GatewayStateHasBeenSet() const;

                    /**
                     * 获取<p>是否能执行AI任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsAIGateway <p>是否能执行AI任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsAIGateway() const;

                    /**
                     * 设置<p>是否能执行AI任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isAIGateway <p>是否能执行AI任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsAIGateway(const bool& _isAIGateway);

                    /**
                     * 判断参数 IsAIGateway 是否已赋值
                     * @return IsAIGateway 是否已赋值
                     * 
                     */
                    bool IsAIGatewayHasBeenSet() const;

                    /**
                     * 获取<p>1:AI引擎，0:非AI引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsAIEngine <p>1:AI引擎，0:非AI引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetIsAIEngine() const;

                    /**
                     * 设置<p>1:AI引擎，0:非AI引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isAIEngine <p>1:AI引擎，0:非AI引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsAIEngine(const int64_t& _isAIEngine);

                    /**
                     * 判断参数 IsAIEngine 是否已赋值
                     * @return IsAIEngine 是否已赋值
                     * 
                     */
                    bool IsAIEngineHasBeenSet() const;

                    /**
                     * 获取<p>引擎资源弹性伸缩策略</p>
                     * @return ScheduleElasticityConf <p>引擎资源弹性伸缩策略</p>
                     * 
                     */
                    ScheduleElasticityConf GetScheduleElasticityConf() const;

                    /**
                     * 设置<p>引擎资源弹性伸缩策略</p>
                     * @param _scheduleElasticityConf <p>引擎资源弹性伸缩策略</p>
                     * 
                     */
                    void SetScheduleElasticityConf(const ScheduleElasticityConf& _scheduleElasticityConf);

                    /**
                     * 判断参数 ScheduleElasticityConf 是否已赋值
                     * @return ScheduleElasticityConf 是否已赋值
                     * 
                     */
                    bool ScheduleElasticityConfHasBeenSet() const;

                    /**
                     * 获取<p>GPU 信息</p>
                     * @return GPUInfo <p>GPU 信息</p>
                     * 
                     */
                    GPUInfo GetGPUInfo() const;

                    /**
                     * 设置<p>GPU 信息</p>
                     * @param _gPUInfo <p>GPU 信息</p>
                     * 
                     */
                    void SetGPUInfo(const GPUInfo& _gPUInfo);

                    /**
                     * 判断参数 GPUInfo 是否已赋值
                     * @return GPUInfo 是否已赋值
                     * 
                     */
                    bool GPUInfoHasBeenSet() const;

                    /**
                     * 获取<p>GPU 使用量</p>
                     * @return EngineResourceUsedGPU <p>GPU 使用量</p>
                     * 
                     */
                    int64_t GetEngineResourceUsedGPU() const;

                    /**
                     * 设置<p>GPU 使用量</p>
                     * @param _engineResourceUsedGPU <p>GPU 使用量</p>
                     * 
                     */
                    void SetEngineResourceUsedGPU(const int64_t& _engineResourceUsedGPU);

                    /**
                     * 判断参数 EngineResourceUsedGPU 是否已赋值
                     * @return EngineResourceUsedGPU 是否已赋值
                     * 
                     */
                    bool EngineResourceUsedGPUHasBeenSet() const;

                    /**
                     * 获取<p>GPU 总规格</p>
                     * @return GPUTotalSize <p>GPU 总规格</p>
                     * 
                     */
                    int64_t GetGPUTotalSize() const;

                    /**
                     * 设置<p>GPU 总规格</p>
                     * @param _gPUTotalSize <p>GPU 总规格</p>
                     * 
                     */
                    void SetGPUTotalSize(const int64_t& _gPUTotalSize);

                    /**
                     * 判断参数 GPUTotalSize 是否已赋值
                     * @return GPUTotalSize 是否已赋值
                     * 
                     */
                    bool GPUTotalSizeHasBeenSet() const;

                    /**
                     * 获取<p>GPU 机型</p>
                     * @return InstanceModel <p>GPU 机型</p>
                     * 
                     */
                    std::string GetInstanceModel() const;

                    /**
                     * 设置<p>GPU 机型</p>
                     * @param _instanceModel <p>GPU 机型</p>
                     * 
                     */
                    void SetInstanceModel(const std::string& _instanceModel);

                    /**
                     * 判断参数 InstanceModel 是否已赋值
                     * @return InstanceModel 是否已赋值
                     * 
                     */
                    bool InstanceModelHasBeenSet() const;

                    /**
                     * 获取<p>节点数量</p>
                     * @return NodeNum <p>节点数量</p>
                     * 
                     */
                    int64_t GetNodeNum() const;

                    /**
                     * 设置<p>节点数量</p>
                     * @param _nodeNum <p>节点数量</p>
                     * 
                     */
                    void SetNodeNum(const int64_t& _nodeNum);

                    /**
                     * 判断参数 NodeNum 是否已赋值
                     * @return NodeNum 是否已赋值
                     * 
                     */
                    bool NodeNumHasBeenSet() const;

                    /**
                     * 获取<p>引擎规格，包含负载弹性或分时弹性</p>
                     * @return SizeWithElastic <p>引擎规格，包含负载弹性或分时弹性</p>
                     * 
                     */
                    uint64_t GetSizeWithElastic() const;

                    /**
                     * 设置<p>引擎规格，包含负载弹性或分时弹性</p>
                     * @param _sizeWithElastic <p>引擎规格，包含负载弹性或分时弹性</p>
                     * 
                     */
                    void SetSizeWithElastic(const uint64_t& _sizeWithElastic);

                    /**
                     * 判断参数 SizeWithElastic 是否已赋值
                     * @return SizeWithElastic 是否已赋值
                     * 
                     */
                    bool SizeWithElasticHasBeenSet() const;

                    /**
                     * 获取<p>最大弹性值，包含负载弹性或分时弹性</p>
                     * @return MaxElasticSize <p>最大弹性值，包含负载弹性或分时弹性</p>
                     * 
                     */
                    uint64_t GetMaxElasticSize() const;

                    /**
                     * 设置<p>最大弹性值，包含负载弹性或分时弹性</p>
                     * @param _maxElasticSize <p>最大弹性值，包含负载弹性或分时弹性</p>
                     * 
                     */
                    void SetMaxElasticSize(const uint64_t& _maxElasticSize);

                    /**
                     * 判断参数 MaxElasticSize 是否已赋值
                     * @return MaxElasticSize 是否已赋值
                     * 
                     */
                    bool MaxElasticSizeHasBeenSet() const;

                    /**
                     * 获取<p>当前查询身份及地域的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * @return EngineTenantType <p>当前查询身份及地域的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * 
                     */
                    int64_t GetEngineTenantType() const;

                    /**
                     * 设置<p>当前查询身份及地域的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * @param _engineTenantType <p>当前查询身份及地域的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * 
                     */
                    void SetEngineTenantType(const int64_t& _engineTenantType);

                    /**
                     * 判断参数 EngineTenantType 是否已赋值
                     * @return EngineTenantType 是否已赋值
                     * 
                     */
                    bool EngineTenantTypeHasBeenSet() const;

                    /**
                     * 获取<p>是否支持多租</p>
                     * @return SupportTccMultiTenant <p>是否支持多租</p>
                     * 
                     */
                    bool GetSupportTccMultiTenant() const;

                    /**
                     * 设置<p>是否支持多租</p>
                     * @param _supportTccMultiTenant <p>是否支持多租</p>
                     * 
                     */
                    void SetSupportTccMultiTenant(const bool& _supportTccMultiTenant);

                    /**
                     * 判断参数 SupportTccMultiTenant 是否已赋值
                     * @return SupportTccMultiTenant 是否已赋值
                     * 
                     */
                    bool SupportTccMultiTenantHasBeenSet() const;

                private:

                    /**
                     * <p>DataEngine名称</p>
                     */
                    std::string m_dataEngineName;
                    bool m_dataEngineNameHasBeenSet;

                    /**
                     * <p>引擎类型 spark/presto</p>
                     */
                    std::string m_engineType;
                    bool m_engineTypeHasBeenSet;

                    /**
                     * <p>集群资源类型 spark_private/presto_private/presto_cu/spark_cu</p>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>引用ID</p>
                     */
                    std::string m_quotaId;
                    bool m_quotaIdHasBeenSet;

                    /**
                     * <p>数据引擎状态  -2已删除 -1失败 0初始化中 1挂起 2运行中 3准备删除 4删除中</p>
                     */
                    int64_t m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    int64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>集群规格</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_size;
                    bool m_sizeHasBeenSet;

                    /**
                     * <p>计费模式 0共享模式 1按量计费 2包年包月</p>
                     */
                    int64_t m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>最小集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_minClusters;
                    bool m_minClustersHasBeenSet;

                    /**
                     * <p>最大集群数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_maxClusters;
                    bool m_maxClustersHasBeenSet;

                    /**
                     * <p>是否自动恢复</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_autoResume;
                    bool m_autoResumeHasBeenSet;

                    /**
                     * <p>自动恢复时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_spendAfter;
                    bool m_spendAfterHasBeenSet;

                    /**
                     * <p>集群网段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_cidrBlock;
                    bool m_cidrBlockHasBeenSet;

                    /**
                     * <p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_defaultDataEngine;
                    bool m_defaultDataEngineHasBeenSet;

                    /**
                     * <p>返回信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>引擎id</p>
                     */
                    std::string m_dataEngineId;
                    bool m_dataEngineIdHasBeenSet;

                    /**
                     * <p>操作者</p>
                     */
                    std::string m_subAccountUin;
                    bool m_subAccountUinHasBeenSet;

                    /**
                     * <p>到期时间</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>隔离时间</p>
                     */
                    std::string m_isolatedTime;
                    bool m_isolatedTimeHasBeenSet;

                    /**
                     * <p>冲正时间</p>
                     */
                    std::string m_reversalTime;
                    bool m_reversalTimeHasBeenSet;

                    /**
                     * <p>用户名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_userAlias;
                    bool m_userAliasHasBeenSet;

                    /**
                     * <p>标签对集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<TagInfo> m_tagList;
                    bool m_tagListHasBeenSet;

                    /**
                     * <p>引擎拥有的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_permissions;
                    bool m_permissionsHasBeenSet;

                    /**
                     * <p>是否自定挂起集群：false（默认）：不自动挂起、true：自动挂起</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_autoSuspend;
                    bool m_autoSuspendHasBeenSet;

                    /**
                     * <p>定时启停集群策略：0（默认）：关闭定时策略、1：开启定时策略（注：定时启停策略与自动挂起策略互斥）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_crontabResumeSuspend;
                    bool m_crontabResumeSuspendHasBeenSet;

                    /**
                     * <p>定时启停策略，复杂类型：包含启停时间、挂起集群策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CrontabResumeSuspendStrategy m_crontabResumeSuspendStrategy;
                    bool m_crontabResumeSuspendStrategyHasBeenSet;

                    /**
                     * <p>引擎执行任务类型，有效值：SQL/BATCH</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineExecType;
                    bool m_engineExecTypeHasBeenSet;

                    /**
                     * <p>自动续费标志，0，初始状态，默认不自动续费，若用户有预付费不停服特权，自动续费。1：自动续费。2：明确不自动续费</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_renewFlag;
                    bool m_renewFlagHasBeenSet;

                    /**
                     * <p>集群自动挂起时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_autoSuspendTime;
                    bool m_autoSuspendTimeHasBeenSet;

                    /**
                     * <p>网络连接配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<NetworkConnection> m_networkConnectionSet;
                    bool m_networkConnectionSetHasBeenSet;

                    /**
                     * <p>ui的跳转地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_uiURL;
                    bool m_uiURLHasBeenSet;

                    /**
                     * <p>引擎的资源类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>集群镜像版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_imageVersionId;
                    bool m_imageVersionIdHasBeenSet;

                    /**
                     * <p>集群镜像小版本ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_childImageVersionId;
                    bool m_childImageVersionIdHasBeenSet;

                    /**
                     * <p>集群镜像版本名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_imageVersionName;
                    bool m_imageVersionNameHasBeenSet;

                    /**
                     * <p>是否开启备集群</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_startStandbyCluster;
                    bool m_startStandbyClusterHasBeenSet;

                    /**
                     * <p>spark jar 包年包月集群是否开启弹性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_elasticSwitch;
                    bool m_elasticSwitchHasBeenSet;

                    /**
                     * <p>spark jar 包年包月集群弹性上限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_elasticLimit;
                    bool m_elasticLimitHasBeenSet;

                    /**
                     * <p>是否为默认引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_defaultHouse;
                    bool m_defaultHouseHasBeenSet;

                    /**
                     * <p>单个集群任务最大并发数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_maxConcurrency;
                    bool m_maxConcurrencyHasBeenSet;

                    /**
                     * <p>任务排队上限时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_tolerableQueueTime;
                    bool m_tolerableQueueTimeHasBeenSet;

                    /**
                     * <p>用户appid</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_userAppId;
                    bool m_userAppIdHasBeenSet;

                    /**
                     * <p>用户uin</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_userUin;
                    bool m_userUinHasBeenSet;

                    /**
                     * <p>SessionResourceTemplate</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionResourceTemplate m_sessionResourceTemplate;
                    bool m_sessionResourceTemplateHasBeenSet;

                    /**
                     * <p>自动授权开关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_autoAuthorization;
                    bool m_autoAuthorizationHasBeenSet;

                    /**
                     * <p>引擎版本，支持Native/SuperSQL</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineGeneration;
                    bool m_engineGenerationHasBeenSet;

                    /**
                     * <p>引擎详细类型，支持：SparkSQL/SparkBatch/PrestoSQL/Kyuubi</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineTypeDetail;
                    bool m_engineTypeDetailHasBeenSet;

                    /**
                     * <p>引擎网络ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineNetworkId;
                    bool m_engineNetworkIdHasBeenSet;

                    /**
                     * <p>标准引擎关联的资源组个数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_engineResourceGroupCount;
                    bool m_engineResourceGroupCountHasBeenSet;

                    /**
                     * <p>引擎当前使用量（Cu）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_engineResourceUsedCU;
                    bool m_engineResourceUsedCUHasBeenSet;

                    /**
                     * <p>引擎的访问信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<AccessInfo> m_accessInfos;
                    bool m_accessInfosHasBeenSet;

                    /**
                     * <p>引擎所在网络名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineNetworkName;
                    bool m_engineNetworkNameHasBeenSet;

                    /**
                     * <p>是否使用预留池</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_isPoolMode;
                    bool m_isPoolModeHasBeenSet;

                    /**
                     * <p>是否支持AI，false: 不支持；true：支持</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isSupportAI;
                    bool m_isSupportAIHasBeenSet;

                    /**
                     * <p>网关id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>网关状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_gatewayState;
                    bool m_gatewayStateHasBeenSet;

                    /**
                     * <p>是否能执行AI任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isAIGateway;
                    bool m_isAIGatewayHasBeenSet;

                    /**
                     * <p>1:AI引擎，0:非AI引擎</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_isAIEngine;
                    bool m_isAIEngineHasBeenSet;

                    /**
                     * <p>引擎资源弹性伸缩策略</p>
                     */
                    ScheduleElasticityConf m_scheduleElasticityConf;
                    bool m_scheduleElasticityConfHasBeenSet;

                    /**
                     * <p>GPU 信息</p>
                     */
                    GPUInfo m_gPUInfo;
                    bool m_gPUInfoHasBeenSet;

                    /**
                     * <p>GPU 使用量</p>
                     */
                    int64_t m_engineResourceUsedGPU;
                    bool m_engineResourceUsedGPUHasBeenSet;

                    /**
                     * <p>GPU 总规格</p>
                     */
                    int64_t m_gPUTotalSize;
                    bool m_gPUTotalSizeHasBeenSet;

                    /**
                     * <p>GPU 机型</p>
                     */
                    std::string m_instanceModel;
                    bool m_instanceModelHasBeenSet;

                    /**
                     * <p>节点数量</p>
                     */
                    int64_t m_nodeNum;
                    bool m_nodeNumHasBeenSet;

                    /**
                     * <p>引擎规格，包含负载弹性或分时弹性</p>
                     */
                    uint64_t m_sizeWithElastic;
                    bool m_sizeWithElasticHasBeenSet;

                    /**
                     * <p>最大弹性值，包含负载弹性或分时弹性</p>
                     */
                    uint64_t m_maxElasticSize;
                    bool m_maxElasticSizeHasBeenSet;

                    /**
                     * <p>当前查询身份及地域的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     */
                    int64_t m_engineTenantType;
                    bool m_engineTenantTypeHasBeenSet;

                    /**
                     * <p>是否支持多租</p>
                     */
                    bool m_supportTccMultiTenant;
                    bool m_supportTccMultiTenantHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_DATAENGINEINFO_H_
