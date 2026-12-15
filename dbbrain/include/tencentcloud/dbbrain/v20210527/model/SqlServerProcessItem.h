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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSITEM_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSITEM_H_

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
                * SQL Server 单个会话详情，字段与前端会话列表页面保持精简 8 列结构，来源于 sys.dm_exec_sessions + sys.dm_exec_requests + sys.dm_exec_sql_text。
                */
                class SqlServerProcessItem : public AbstractModel
                {
                public:
                    SqlServerProcessItem();
                    ~SqlServerProcessItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>会话ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ID <p>会话ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>会话ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _iD <p>会话ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetID(const std::string& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取<p>登录用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return User <p>登录用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>登录用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _user <p>登录用户名。</p>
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
                     * 获取<p>客户端主机名或 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Host <p>客户端主机名或 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>客户端主机名或 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _host <p>客户端主机名或 IP。</p>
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
                     * 获取<p>所在数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DB <p>所在数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDB() const;

                    /**
                     * 设置<p>所在数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dB <p>所在数据库。</p>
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
                     * 获取<p>命令类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Command <p>命令类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>命令类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _command <p>命令类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>会话状态，如 running / sleeping / suspended。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return State <p>会话状态，如 running / sleeping / suspended。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetState() const;

                    /**
                     * 设置<p>会话状态，如 running / sleeping / suspended。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _state <p>会话状态，如 running / sleeping / suspended。</p>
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

                    /**
                     * 获取<p>当前执行的 SQL 文本。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Info <p>当前执行的 SQL 文本。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInfo() const;

                    /**
                     * 设置<p>当前执行的 SQL 文本。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _info <p>当前执行的 SQL 文本。</p>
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

                private:

                    /**
                     * <p>会话ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>登录用户名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>客户端主机名或 IP。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>所在数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dB;
                    bool m_dBHasBeenSet;

                    /**
                     * <p>命令类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>会话状态，如 running / sleeping / suspended。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>运行时间，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_timeSec;
                    bool m_timeSecHasBeenSet;

                    /**
                     * <p>当前执行的 SQL 文本。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_info;
                    bool m_infoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSITEM_H_
