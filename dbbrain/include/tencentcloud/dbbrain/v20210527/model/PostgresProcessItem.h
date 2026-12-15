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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_POSTGRESPROCESSITEM_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_POSTGRESPROCESSITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * PostgreSQL 单个会话详情，列名全大写（对齐 v1 handler upperNames）。
                */
                class PostgresProcessItem : public AbstractModel
                {
                public:
                    PostgresProcessItem();
                    ~PostgresProcessItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>进程ID（后端进程 pid）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PID <p>进程ID（后端进程 pid）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPID() const;

                    /**
                     * 设置<p>进程ID（后端进程 pid）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _pID <p>进程ID（后端进程 pid）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPID(const std::string& _pID);

                    /**
                     * 判断参数 PID 是否已赋值
                     * @return PID 是否已赋值
                     * 
                     */
                    bool PIDHasBeenSet() const;

                    /**
                     * 获取<p>客户端 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Host <p>客户端 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>客户端 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _host <p>客户端 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>客户端端口。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ClientPort <p>客户端端口。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetClientPort() const;

                    /**
                     * 设置<p>客户端端口。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _clientPort <p>客户端端口。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetClientPort(const std::string& _clientPort);

                    /**
                     * 判断参数 ClientPort 是否已赋值
                     * @return ClientPort 是否已赋值
                     * 
                     */
                    bool ClientPortHasBeenSet() const;

                    /**
                     * 获取<p>数据库名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DB <p>数据库名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDB() const;

                    /**
                     * 设置<p>数据库名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dB <p>数据库名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDB(const std::string& _dB);

                    /**
                     * 判断参数 DB 是否已赋值
                     * @return DB 是否已赋值
                     * 
                     */
                    bool DBHasBeenSet() const;

                    /**
                     * 获取<p>用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return User <p>用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _user <p>用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUser(const std::string& _user);

                    /**
                     * 判断参数 User 是否已赋值
                     * @return User 是否已赋值
                     * 
                     */
                    bool UserHasBeenSet() const;

                    /**
                     * 获取<p>SQL 语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Info <p>SQL 语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInfo() const;

                    /**
                     * 设置<p>SQL 语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _info <p>SQL 语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInfo(const std::string& _info);

                    /**
                     * 判断参数 Info 是否已赋值
                     * @return Info 是否已赋值
                     * 
                     */
                    bool InfoHasBeenSet() const;

                    /**
                     * 获取<p>应用名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AppName <p>应用名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAppName() const;

                    /**
                     * 设置<p>应用名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _appName <p>应用名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAppName(const std::string& _appName);

                    /**
                     * 判断参数 AppName 是否已赋值
                     * @return AppName 是否已赋值
                     * 
                     */
                    bool AppNameHasBeenSet() const;

                    /**
                     * 获取<p>语句开始时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StatementStart <p>语句开始时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatementStart() const;

                    /**
                     * 设置<p>语句开始时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _statementStart <p>语句开始时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatementStart(const std::string& _statementStart);

                    /**
                     * 判断参数 StatementStart 是否已赋值
                     * @return StatementStart 是否已赋值
                     * 
                     */
                    bool StatementStartHasBeenSet() const;

                    /**
                     * 获取<p>会话状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return State <p>会话状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetState() const;

                    /**
                     * 设置<p>会话状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _state <p>会话状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetState(const std::string& _state);

                    /**
                     * 判断参数 State 是否已赋值
                     * @return State 是否已赋值
                     * 
                     */
                    bool StateHasBeenSet() const;

                    /**
                     * 获取<p>SQL ID（模板 ID）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlId <p>SQL ID（模板 ID）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlId() const;

                    /**
                     * 设置<p>SQL ID（模板 ID）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlId <p>SQL ID（模板 ID）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlId(const std::string& _sqlId);

                    /**
                     * 判断参数 SqlId 是否已赋值
                     * @return SqlId 是否已赋值
                     * 
                     */
                    bool SqlIdHasBeenSet() const;

                    /**
                     * 获取<p>运行时间，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeSec <p>运行时间，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTimeSec() const;

                    /**
                     * 设置<p>运行时间，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timeSec <p>运行时间，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimeSec(const std::string& _timeSec);

                    /**
                     * 判断参数 TimeSec 是否已赋值
                     * @return TimeSec 是否已赋值
                     * 
                     */
                    bool TimeSecHasBeenSet() const;

                private:

                    /**
                     * <p>进程ID（后端进程 pid）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_pID;
                    bool m_pIDHasBeenSet;

                    /**
                     * <p>客户端 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>客户端端口。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_clientPort;
                    bool m_clientPortHasBeenSet;

                    /**
                     * <p>数据库名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dB;
                    bool m_dBHasBeenSet;

                    /**
                     * <p>用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>SQL 语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_info;
                    bool m_infoHasBeenSet;

                    /**
                     * <p>应用名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_appName;
                    bool m_appNameHasBeenSet;

                    /**
                     * <p>语句开始时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_statementStart;
                    bool m_statementStartHasBeenSet;

                    /**
                     * <p>会话状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>SQL ID（模板 ID）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlId;
                    bool m_sqlIdHasBeenSet;

                    /**
                     * <p>运行时间，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_timeSec;
                    bool m_timeSecHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_POSTGRESPROCESSITEM_H_
