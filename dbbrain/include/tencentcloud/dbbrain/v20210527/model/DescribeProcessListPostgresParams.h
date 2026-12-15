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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTPOSTGRESPARAMS_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTPOSTGRESPARAMS_H_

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
                * PostgreSQL 产品会话查询特有参数。
                */
                class DescribeProcessListPostgresParams : public AbstractModel
                {
                public:
                    DescribeProcessListPostgresParams();
                    ~DescribeProcessListPostgresParams() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>会话状态过滤条件。</p>
                     * @return State <p>会话状态过滤条件。</p>
                     * 
                     */
                    std::string GetState() const;

                    /**
                     * 设置<p>会话状态过滤条件。</p>
                     * @param _state <p>会话状态过滤条件。</p>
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
                     * 获取<p>进程ID过滤条件。</p>
                     * @return Pid <p>进程ID过滤条件。</p>
                     * 
                     */
                    int64_t GetPid() const;

                    /**
                     * 设置<p>进程ID过滤条件。</p>
                     * @param _pid <p>进程ID过滤条件。</p>
                     * 
                     */
                    void SetPid(const int64_t& _pid);

                    /**
                     * 判断参数 Pid 是否已赋值
                     * @return Pid 是否已赋值
                     * 
                     */
                    bool PidHasBeenSet() const;

                    /**
                     * 获取<p>主机地址过滤条件。</p>
                     * @return Host <p>主机地址过滤条件。</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>主机地址过滤条件。</p>
                     * @param _host <p>主机地址过滤条件。</p>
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
                     * 获取<p>用户名过滤条件。</p>
                     * @return UserName <p>用户名过滤条件。</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>用户名过滤条件。</p>
                     * @param _userName <p>用户名过滤条件。</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>SQL信息过滤条件。</p>
                     * @return Info <p>SQL信息过滤条件。</p>
                     * 
                     */
                    std::string GetInfo() const;

                    /**
                     * 设置<p>SQL信息过滤条件。</p>
                     * @param _info <p>SQL信息过滤条件。</p>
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
                     * 获取<p>应用名过滤条件。</p>
                     * @return AppName <p>应用名过滤条件。</p>
                     * 
                     */
                    std::string GetAppName() const;

                    /**
                     * 设置<p>应用名过滤条件。</p>
                     * @param _appName <p>应用名过滤条件。</p>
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
                     * 获取<p>语句开始时间过滤条件。</p>
                     * @return StatementStart <p>语句开始时间过滤条件。</p>
                     * 
                     */
                    std::string GetStatementStart() const;

                    /**
                     * 设置<p>语句开始时间过滤条件。</p>
                     * @param _statementStart <p>语句开始时间过滤条件。</p>
                     * 
                     */
                    void SetStatementStart(const std::string& _statementStart);

                    /**
                     * 判断参数 StatementStart 是否已赋值
                     * @return StatementStart 是否已赋值
                     * 
                     */
                    bool StatementStartHasBeenSet() const;

                private:

                    /**
                     * <p>会话状态过滤条件。</p>
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>进程ID过滤条件。</p>
                     */
                    int64_t m_pid;
                    bool m_pidHasBeenSet;

                    /**
                     * <p>主机地址过滤条件。</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>数据库名过滤条件。</p>
                     */
                    std::string m_dbName;
                    bool m_dbNameHasBeenSet;

                    /**
                     * <p>用户名过滤条件。</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>SQL信息过滤条件。</p>
                     */
                    std::string m_info;
                    bool m_infoHasBeenSet;

                    /**
                     * <p>应用名过滤条件。</p>
                     */
                    std::string m_appName;
                    bool m_appNameHasBeenSet;

                    /**
                     * <p>语句开始时间过滤条件。</p>
                     */
                    std::string m_statementStart;
                    bool m_statementStartHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTPOSTGRESPARAMS_H_
