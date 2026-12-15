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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_MYSQLPROCESSITEM_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_MYSQLPROCESSITEM_H_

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
                * MySQL 系列产品单个会话项。
                */
                class MySqlProcessItem : public AbstractModel
                {
                public:
                    MySqlProcessItem();
                    ~MySqlProcessItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>线程ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ID <p>线程ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>线程ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _iD <p>线程ID。</p>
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
                     * 获取<p>线程的操作账号名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return User <p>线程的操作账号名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>线程的操作账号名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _user <p>线程的操作账号名。</p>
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
                     * 获取<p>线程的操作主机地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Host <p>线程的操作主机地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>线程的操作主机地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _host <p>线程的操作主机地址。</p>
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
                     * 获取<p>线程的操作数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DB <p>线程的操作数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDB() const;

                    /**
                     * 设置<p>线程的操作数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dB <p>线程的操作数据库。</p>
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
                     * 获取<p>线程的操作状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return State <p>线程的操作状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetState() const;

                    /**
                     * 设置<p>线程的操作状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _state <p>线程的操作状态。</p>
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
                     * 获取<p>线程的执行类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Command <p>线程的执行类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>线程的执行类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _command <p>线程的执行类型。</p>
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
                     * 获取<p>线程的操作时长，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Time <p>线程的操作时长，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTime() const;

                    /**
                     * 设置<p>线程的操作时长，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _time <p>线程的操作时长，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTime(const std::string& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                    /**
                     * 获取<p>线程的操作语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Info <p>线程的操作语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInfo() const;

                    /**
                     * 设置<p>线程的操作语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _info <p>线程的操作语句。</p>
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
                     * 获取<p>SQL 类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlType <p>SQL 类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlType() const;

                    /**
                     * 设置<p>SQL 类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlType <p>SQL 类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlType(const std::string& _sqlType);

                    /**
                     * 判断参数 SqlType 是否已赋值
                     * @return SqlType 是否已赋值
                     * 
                     */
                    bool SqlTypeHasBeenSet() const;

                    /**
                     * 获取<p>节点ID（仅 TDStore 产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeId <p>节点ID（仅 TDStore 产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNodeId() const;

                    /**
                     * 设置<p>节点ID（仅 TDStore 产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeId <p>节点ID（仅 TDStore 产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeId(const std::string& _nodeId);

                    /**
                     * 判断参数 NodeId 是否已赋值
                     * @return NodeId 是否已赋值
                     * 
                     */
                    bool NodeIdHasBeenSet() const;

                private:

                    /**
                     * <p>线程ID。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>线程的操作账号名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>线程的操作主机地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>线程的操作数据库。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dB;
                    bool m_dBHasBeenSet;

                    /**
                     * <p>线程的操作状态。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>线程的执行类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>线程的操作时长，单位秒。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_time;
                    bool m_timeHasBeenSet;

                    /**
                     * <p>线程的操作语句。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_info;
                    bool m_infoHasBeenSet;

                    /**
                     * <p>SQL 类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlType;
                    bool m_sqlTypeHasBeenSet;

                    /**
                     * <p>节点ID（仅 TDStore 产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_nodeId;
                    bool m_nodeIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_MYSQLPROCESSITEM_H_
