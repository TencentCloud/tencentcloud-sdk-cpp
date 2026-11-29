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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUN_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUN_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryRunExecution.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * SQL脚本运行记录
                */
                class QueryRun : public AbstractModel
                {
                public:
                    QueryRun();
                    ~QueryRun() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>结束时间戳(毫秒)</p>
                     * @return EndTime <p>结束时间戳(毫秒)</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束时间戳(毫秒)</p>
                     * @param _endTime <p>结束时间戳(毫秒)</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>运行失败的错误信息</p>
                     * @return ErrorMessage <p>运行失败的错误信息</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置<p>运行失败的错误信息</p>
                     * @param _errorMessage <p>运行失败的错误信息</p>
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>子查询执行记录</p>
                     * @return Executions <p>子查询执行记录</p>
                     * 
                     */
                    std::vector<QueryRunExecution> GetExecutions() const;

                    /**
                     * 设置<p>子查询执行记录</p>
                     * @param _executions <p>子查询执行记录</p>
                     * 
                     */
                    void SetExecutions(const std::vector<QueryRunExecution>& _executions);

                    /**
                     * 判断参数 Executions 是否已赋值
                     * @return Executions 是否已赋值
                     * 
                     */
                    bool ExecutionsHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本ID</p>
                     * @return QueryId <p>SQL脚本ID</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL脚本ID</p>
                     * @param _queryId <p>SQL脚本ID</p>
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取<p>运行记录ID</p>
                     * @return RunId <p>运行记录ID</p>
                     * 
                     */
                    std::string GetRunId() const;

                    /**
                     * 设置<p>运行记录ID</p>
                     * @param _runId <p>运行记录ID</p>
                     * 
                     */
                    void SetRunId(const std::string& _runId);

                    /**
                     * 判断参数 RunId 是否已赋值
                     * @return RunId 是否已赋值
                     * 
                     */
                    bool RunIdHasBeenSet() const;

                    /**
                     * 获取<p>运行记录名称</p>
                     * @return RunName <p>运行记录名称</p>
                     * 
                     */
                    std::string GetRunName() const;

                    /**
                     * 设置<p>运行记录名称</p>
                     * @param _runName <p>运行记录名称</p>
                     * 
                     */
                    void SetRunName(const std::string& _runName);

                    /**
                     * 判断参数 RunName 是否已赋值
                     * @return RunName 是否已赋值
                     * 
                     */
                    bool RunNameHasBeenSet() const;

                    /**
                     * 获取<p>开始时间戳(毫秒)</p>
                     * @return StartTime <p>开始时间戳(毫秒)</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>开始时间戳(毫秒)</p>
                     * @param _startTime <p>开始时间戳(毫秒)</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>运行状态</p><p>枚举值：</p><ul><li>FAILED： 运行失败</li><li>RUNNING： 运行中</li></ul>
                     * @return Status <p>运行状态</p><p>枚举值：</p><ul><li>FAILED： 运行失败</li><li>RUNNING： 运行中</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>运行状态</p><p>枚举值：</p><ul><li>FAILED： 运行失败</li><li>RUNNING： 运行中</li></ul>
                     * @param _status <p>运行状态</p><p>枚举值：</p><ul><li>FAILED： 运行失败</li><li>RUNNING： 运行中</li></ul>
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
                     * 获取<p>执行耗时(毫秒)</p>
                     * @return TimeCost <p>执行耗时(毫秒)</p>
                     * 
                     */
                    std::string GetTimeCost() const;

                    /**
                     * 设置<p>执行耗时(毫秒)</p>
                     * @param _timeCost <p>执行耗时(毫秒)</p>
                     * 
                     */
                    void SetTimeCost(const std::string& _timeCost);

                    /**
                     * 判断参数 TimeCost 是否已赋值
                     * @return TimeCost 是否已赋值
                     * 
                     */
                    bool TimeCostHasBeenSet() const;

                    /**
                     * 获取<p>SQL语法标记快照：SPARK_SQL-Spark SQL语法(默认)，DORIS_SQL-Doris SQL语法</p><p>枚举值：</p><ul><li>SPARK_SQL： Spark SQL语法</li><li>DORIS_SQL： Doris SQL语法</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlSyntax <p>SQL语法标记快照：SPARK_SQL-Spark SQL语法(默认)，DORIS_SQL-Doris SQL语法</p><p>枚举值：</p><ul><li>SPARK_SQL： Spark SQL语法</li><li>DORIS_SQL： Doris SQL语法</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlSyntax() const;

                    /**
                     * 设置<p>SQL语法标记快照：SPARK_SQL-Spark SQL语法(默认)，DORIS_SQL-Doris SQL语法</p><p>枚举值：</p><ul><li>SPARK_SQL： Spark SQL语法</li><li>DORIS_SQL： Doris SQL语法</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlSyntax <p>SQL语法标记快照：SPARK_SQL-Spark SQL语法(默认)，DORIS_SQL-Doris SQL语法</p><p>枚举值：</p><ul><li>SPARK_SQL： Spark SQL语法</li><li>DORIS_SQL： Doris SQL语法</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlSyntax(const std::string& _sqlSyntax);

                    /**
                     * 判断参数 SqlSyntax 是否已赋值
                     * @return SqlSyntax 是否已赋值
                     * 
                     */
                    bool SqlSyntaxHasBeenSet() const;

                private:

                    /**
                     * <p>结束时间戳(毫秒)</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>运行失败的错误信息</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>子查询执行记录</p>
                     */
                    std::vector<QueryRunExecution> m_executions;
                    bool m_executionsHasBeenSet;

                    /**
                     * <p>SQL脚本ID</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>运行记录ID</p>
                     */
                    std::string m_runId;
                    bool m_runIdHasBeenSet;

                    /**
                     * <p>运行记录名称</p>
                     */
                    std::string m_runName;
                    bool m_runNameHasBeenSet;

                    /**
                     * <p>开始时间戳(毫秒)</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>运行状态</p><p>枚举值：</p><ul><li>FAILED： 运行失败</li><li>RUNNING： 运行中</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>执行耗时(毫秒)</p>
                     */
                    std::string m_timeCost;
                    bool m_timeCostHasBeenSet;

                    /**
                     * <p>SQL语法标记快照：SPARK_SQL-Spark SQL语法(默认)，DORIS_SQL-Doris SQL语法</p><p>枚举值：</p><ul><li>SPARK_SQL： Spark SQL语法</li><li>DORIS_SQL： Doris SQL语法</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlSyntax;
                    bool m_sqlSyntaxHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUN_H_
