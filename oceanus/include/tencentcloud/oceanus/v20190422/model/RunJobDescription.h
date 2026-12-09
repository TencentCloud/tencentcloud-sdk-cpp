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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_RUNJOBDESCRIPTION_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_RUNJOBDESCRIPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/RuntimeVar.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * 作业启动详情
                */
                class RunJobDescription : public AbstractModel
                {
                public:
                    RunJobDescription();
                    ~RunJobDescription() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>作业Id</p>
                     * @return JobId <p>作业Id</p>
                     * 
                     */
                    std::string GetJobId() const;

                    /**
                     * 设置<p>作业Id</p>
                     * @param _jobId <p>作业Id</p>
                     * 
                     */
                    void SetJobId(const std::string& _jobId);

                    /**
                     * 判断参数 JobId 是否已赋值
                     * @return JobId 是否已赋值
                     * 
                     */
                    bool JobIdHasBeenSet() const;

                    /**
                     * 获取<p>运行类型，1：启动，2：恢复</p>
                     * @return RunType <p>运行类型，1：启动，2：恢复</p>
                     * 
                     */
                    int64_t GetRunType() const;

                    /**
                     * 设置<p>运行类型，1：启动，2：恢复</p>
                     * @param _runType <p>运行类型，1：启动，2：恢复</p>
                     * 
                     */
                    void SetRunType(const int64_t& _runType);

                    /**
                     * 判断参数 RunType 是否已赋值
                     * @return RunType 是否已赋值
                     * 
                     */
                    bool RunTypeHasBeenSet() const;

                    /**
                     * 获取<p>兼容旧版 SQL 类型作业启动参数：指定数据源消费起始时间点（建议传值）<br>保证参数为 LATEST、EARLIEST、T+Timestamp （例:T1557394288000）</p>
                     * @return StartMode <p>兼容旧版 SQL 类型作业启动参数：指定数据源消费起始时间点（建议传值）<br>保证参数为 LATEST、EARLIEST、T+Timestamp （例:T1557394288000）</p>
                     * 
                     */
                    std::string GetStartMode() const;

                    /**
                     * 设置<p>兼容旧版 SQL 类型作业启动参数：指定数据源消费起始时间点（建议传值）<br>保证参数为 LATEST、EARLIEST、T+Timestamp （例:T1557394288000）</p>
                     * @param _startMode <p>兼容旧版 SQL 类型作业启动参数：指定数据源消费起始时间点（建议传值）<br>保证参数为 LATEST、EARLIEST、T+Timestamp （例:T1557394288000）</p>
                     * 
                     */
                    void SetStartMode(const std::string& _startMode);

                    /**
                     * 判断参数 StartMode 是否已赋值
                     * @return StartMode 是否已赋值
                     * 
                     */
                    bool StartModeHasBeenSet() const;

                    /**
                     * 获取<p>当前作业的某个版本<br>（不传默认为非草稿的作业版本）</p>
                     * @return JobConfigVersion <p>当前作业的某个版本<br>（不传默认为非草稿的作业版本）</p>
                     * 
                     */
                    uint64_t GetJobConfigVersion() const;

                    /**
                     * 设置<p>当前作业的某个版本<br>（不传默认为非草稿的作业版本）</p>
                     * @param _jobConfigVersion <p>当前作业的某个版本<br>（不传默认为非草稿的作业版本）</p>
                     * 
                     */
                    void SetJobConfigVersion(const uint64_t& _jobConfigVersion);

                    /**
                     * 判断参数 JobConfigVersion 是否已赋值
                     * @return JobConfigVersion 是否已赋值
                     * 
                     */
                    bool JobConfigVersionHasBeenSet() const;

                    /**
                     * 获取<p>Savepoint路径</p>
                     * @return SavepointPath <p>Savepoint路径</p>
                     * 
                     */
                    std::string GetSavepointPath() const;

                    /**
                     * 设置<p>Savepoint路径</p>
                     * @param _savepointPath <p>Savepoint路径</p>
                     * 
                     */
                    void SetSavepointPath(const std::string& _savepointPath);

                    /**
                     * 判断参数 SavepointPath 是否已赋值
                     * @return SavepointPath 是否已赋值
                     * 
                     */
                    bool SavepointPathHasBeenSet() const;

                    /**
                     * 获取<p>Savepoint的Id</p>
                     * @return SavepointId <p>Savepoint的Id</p>
                     * 
                     */
                    std::string GetSavepointId() const;

                    /**
                     * 设置<p>Savepoint的Id</p>
                     * @param _savepointId <p>Savepoint的Id</p>
                     * 
                     */
                    void SetSavepointId(const std::string& _savepointId);

                    /**
                     * 判断参数 SavepointId 是否已赋值
                     * @return SavepointId 是否已赋值
                     * 
                     */
                    bool SavepointIdHasBeenSet() const;

                    /**
                     * 获取<p>使用历史版本系统依赖</p>
                     * @return UseOldSystemConnector <p>使用历史版本系统依赖</p>
                     * 
                     */
                    bool GetUseOldSystemConnector() const;

                    /**
                     * 设置<p>使用历史版本系统依赖</p>
                     * @param _useOldSystemConnector <p>使用历史版本系统依赖</p>
                     * 
                     */
                    void SetUseOldSystemConnector(const bool& _useOldSystemConnector);

                    /**
                     * 判断参数 UseOldSystemConnector 是否已赋值
                     * @return UseOldSystemConnector 是否已赋值
                     * 
                     */
                    bool UseOldSystemConnectorHasBeenSet() const;

                    /**
                     * 获取<p>自定义时间戳</p>
                     * @return CustomTimestamp <p>自定义时间戳</p>
                     * 
                     */
                    int64_t GetCustomTimestamp() const;

                    /**
                     * 设置<p>自定义时间戳</p>
                     * @param _customTimestamp <p>自定义时间戳</p>
                     * 
                     */
                    void SetCustomTimestamp(const int64_t& _customTimestamp);

                    /**
                     * 判断参数 CustomTimestamp 是否已赋值
                     * @return CustomTimestamp 是否已赋值
                     * 
                     */
                    bool CustomTimestampHasBeenSet() const;

                    /**
                     * 获取<p>timestamp; latest-offset;  earliest-offset; 任选一种</p>
                     * @return KafkaScanMode <p>timestamp; latest-offset;  earliest-offset; 任选一种</p>
                     * 
                     */
                    std::string GetKafkaScanMode() const;

                    /**
                     * 设置<p>timestamp; latest-offset;  earliest-offset; 任选一种</p>
                     * @param _kafkaScanMode <p>timestamp; latest-offset;  earliest-offset; 任选一种</p>
                     * 
                     */
                    void SetKafkaScanMode(const std::string& _kafkaScanMode);

                    /**
                     * 判断参数 KafkaScanMode 是否已赋值
                     * @return KafkaScanMode 是否已赋值
                     * 
                     */
                    bool KafkaScanModeHasBeenSet() const;

                    /**
                     * 获取<p>变量</p>
                     * @return RuntimeVars <p>变量</p>
                     * 
                     */
                    std::vector<RuntimeVar> GetRuntimeVars() const;

                    /**
                     * 设置<p>变量</p>
                     * @param _runtimeVars <p>变量</p>
                     * 
                     */
                    void SetRuntimeVars(const std::vector<RuntimeVar>& _runtimeVars);

                    /**
                     * 判断参数 RuntimeVars 是否已赋值
                     * @return RuntimeVars 是否已赋值
                     * 
                     */
                    bool RuntimeVarsHasBeenSet() const;

                private:

                    /**
                     * <p>作业Id</p>
                     */
                    std::string m_jobId;
                    bool m_jobIdHasBeenSet;

                    /**
                     * <p>运行类型，1：启动，2：恢复</p>
                     */
                    int64_t m_runType;
                    bool m_runTypeHasBeenSet;

                    /**
                     * <p>兼容旧版 SQL 类型作业启动参数：指定数据源消费起始时间点（建议传值）<br>保证参数为 LATEST、EARLIEST、T+Timestamp （例:T1557394288000）</p>
                     */
                    std::string m_startMode;
                    bool m_startModeHasBeenSet;

                    /**
                     * <p>当前作业的某个版本<br>（不传默认为非草稿的作业版本）</p>
                     */
                    uint64_t m_jobConfigVersion;
                    bool m_jobConfigVersionHasBeenSet;

                    /**
                     * <p>Savepoint路径</p>
                     */
                    std::string m_savepointPath;
                    bool m_savepointPathHasBeenSet;

                    /**
                     * <p>Savepoint的Id</p>
                     */
                    std::string m_savepointId;
                    bool m_savepointIdHasBeenSet;

                    /**
                     * <p>使用历史版本系统依赖</p>
                     */
                    bool m_useOldSystemConnector;
                    bool m_useOldSystemConnectorHasBeenSet;

                    /**
                     * <p>自定义时间戳</p>
                     */
                    int64_t m_customTimestamp;
                    bool m_customTimestampHasBeenSet;

                    /**
                     * <p>timestamp; latest-offset;  earliest-offset; 任选一种</p>
                     */
                    std::string m_kafkaScanMode;
                    bool m_kafkaScanModeHasBeenSet;

                    /**
                     * <p>变量</p>
                     */
                    std::vector<RuntimeVar> m_runtimeVars;
                    bool m_runtimeVarsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_RUNJOBDESCRIPTION_H_
