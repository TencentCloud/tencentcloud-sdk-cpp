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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTSQLSERVERPARAMS_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTSQLSERVERPARAMS_H_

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
                * SQL Server 产品会话查询特有参数。列名与 PAAS ExecuteDBBrainQuery SqlNo=2 模板 Filter 白名单对齐（id/user/host/db/command/state/time/info）。
                */
                class DescribeProcessListSqlServerParams : public AbstractModel
                {
                public:
                    DescribeProcessListSqlServerParams();
                    ~DescribeProcessListSqlServerParams() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>会话ID过滤条件。</p>
                     * @return SessionId <p>会话ID过滤条件。</p>
                     * 
                     */
                    int64_t GetSessionId() const;

                    /**
                     * 设置<p>会话ID过滤条件。</p>
                     * @param _sessionId <p>会话ID过滤条件。</p>
                     * 
                     */
                    void SetSessionId(const int64_t& _sessionId);

                    /**
                     * 判断参数 SessionId 是否已赋值
                     * @return SessionId 是否已赋值
                     * 
                     */
                    bool SessionIdHasBeenSet() const;

                    /**
                     * 获取<p>主机名过滤条件，模糊匹配。</p>
                     * @return HostName <p>主机名过滤条件，模糊匹配。</p>
                     * 
                     */
                    std::string GetHostName() const;

                    /**
                     * 设置<p>主机名过滤条件，模糊匹配。</p>
                     * @param _hostName <p>主机名过滤条件，模糊匹配。</p>
                     * 
                     */
                    void SetHostName(const std::string& _hostName);

                    /**
                     * 判断参数 HostName 是否已赋值
                     * @return HostName 是否已赋值
                     * 
                     */
                    bool HostNameHasBeenSet() const;

                    /**
                     * 获取<p>登录名过滤条件。</p>
                     * @return LoginName <p>登录名过滤条件。</p>
                     * 
                     */
                    std::string GetLoginName() const;

                    /**
                     * 设置<p>登录名过滤条件。</p>
                     * @param _loginName <p>登录名过滤条件。</p>
                     * 
                     */
                    void SetLoginName(const std::string& _loginName);

                    /**
                     * 判断参数 LoginName 是否已赋值
                     * @return LoginName 是否已赋值
                     * 
                     */
                    bool LoginNameHasBeenSet() const;

                    /**
                     * 获取<p>数据库名过滤条件。</p>
                     * @return DbName <p>数据库名过滤条件。</p>
                     * 
                     */
                    std::string GetDbName() const;

                    /**
                     * 设置<p>数据库名过滤条件。</p>
                     * @param _dbName <p>数据库名过滤条件。</p>
                     * 
                     */
                    void SetDbName(const std::string& _dbName);

                    /**
                     * 判断参数 DbName 是否已赋值
                     * @return DbName 是否已赋值
                     * 
                     */
                    bool DbNameHasBeenSet() const;

                    /**
                     * 获取<p>会话状态过滤条件，如 running / sleeping / suspended。</p>
                     * @return Status <p>会话状态过滤条件，如 running / sleeping / suspended。</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>会话状态过滤条件，如 running / sleeping / suspended。</p>
                     * @param _status <p>会话状态过滤条件，如 running / sleeping / suspended。</p>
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
                     * 获取<p>命令类型过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * @return Command <p>命令类型过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>命令类型过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * @param _command <p>命令类型过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * 
                     */
                    void SetCommand(const std::string& _command);

                    /**
                     * 判断参数 Command 是否已赋值
                     * @return Command 是否已赋值
                     * 
                     */
                    bool CommandHasBeenSet() const;

                    /**
                     * 获取<p>SQL 文本模糊过滤条件。</p>
                     * @return SqlText <p>SQL 文本模糊过滤条件。</p>
                     * 
                     */
                    std::string GetSqlText() const;

                    /**
                     * 设置<p>SQL 文本模糊过滤条件。</p>
                     * @param _sqlText <p>SQL 文本模糊过滤条件。</p>
                     * 
                     */
                    void SetSqlText(const std::string& _sqlText);

                    /**
                     * 判断参数 SqlText 是否已赋值
                     * @return SqlText 是否已赋值
                     * 
                     */
                    bool SqlTextHasBeenSet() const;

                    /**
                     * 获取<p>执行时长阈值（秒）过滤条件，仅返回执行时长不小于该值的会话。</p>
                     * @return Time <p>执行时长阈值（秒）过滤条件，仅返回执行时长不小于该值的会话。</p>
                     * 
                     */
                    int64_t GetTime() const;

                    /**
                     * 设置<p>执行时长阈值（秒）过滤条件，仅返回执行时长不小于该值的会话。</p>
                     * @param _time <p>执行时长阈值（秒）过滤条件，仅返回执行时长不小于该值的会话。</p>
                     * 
                     */
                    void SetTime(const int64_t& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                private:

                    /**
                     * <p>会话ID过滤条件。</p>
                     */
                    int64_t m_sessionId;
                    bool m_sessionIdHasBeenSet;

                    /**
                     * <p>主机名过滤条件，模糊匹配。</p>
                     */
                    std::string m_hostName;
                    bool m_hostNameHasBeenSet;

                    /**
                     * <p>登录名过滤条件。</p>
                     */
                    std::string m_loginName;
                    bool m_loginNameHasBeenSet;

                    /**
                     * <p>数据库名过滤条件。</p>
                     */
                    std::string m_dbName;
                    bool m_dbNameHasBeenSet;

                    /**
                     * <p>会话状态过滤条件，如 running / sleeping / suspended。</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>命令类型过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>SQL 文本模糊过滤条件。</p>
                     */
                    std::string m_sqlText;
                    bool m_sqlTextHasBeenSet;

                    /**
                     * <p>执行时长阈值（秒）过滤条件，仅返回执行时长不小于该值的会话。</p>
                     */
                    int64_t m_time;
                    bool m_timeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTSQLSERVERPARAMS_H_
