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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTMYSQLPARAMS_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTMYSQLPARAMS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/StatDimension.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * MySQL 系列产品（mysql/cynosdb/tdstore/dcdb/mariadb）会话查询特有参数。
                */
                class DescribeProcessListMysqlParams : public AbstractModel
                {
                public:
                    DescribeProcessListMysqlParams();
                    ~DescribeProcessListMysqlParams() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>用户名过滤条件。</p>
                     * @return User <p>用户名过滤条件。</p>
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>用户名过滤条件。</p>
                     * @param _user <p>用户名过滤条件。</p>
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
                     * @return Db <p>数据库名过滤条件。</p>
                     * 
                     */
                    std::string GetDb() const;

                    /**
                     * 设置<p>数据库名过滤条件。</p>
                     * @param _db <p>数据库名过滤条件。</p>
                     * 
                     */
                    void SetDb(const std::string& _db);

                    /**
                     * 判断参数 Db 是否已赋值
                     * @return Db 是否已赋值
                     * 
                     */
                    bool DbHasBeenSet() const;

                    /**
                     * 获取<p>命令过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * @return Command <p>命令过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>命令过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     * @param _command <p>命令过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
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
                     * 获取<p>执行时间阈值（秒）过滤条件。</p>
                     * @return Time <p>执行时间阈值（秒）过滤条件。</p>
                     * 
                     */
                    int64_t GetTime() const;

                    /**
                     * 设置<p>执行时间阈值（秒）过滤条件。</p>
                     * @param _time <p>执行时间阈值（秒）过滤条件。</p>
                     * 
                     */
                    void SetTime(const int64_t& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                    /**
                     * 获取<p>会话ID过滤条件。</p>
                     * @return Id <p>会话ID过滤条件。</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>会话ID过滤条件。</p>
                     * @param _id <p>会话ID过滤条件。</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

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
                     * 获取<p>会话统计维度，目前仅支持 SqlTag。示例：[{&quot;Dimension&quot;:&quot;SqlTag&quot;,&quot;Data&quot;:[&quot;p=position&quot;,&quot;c=idCard&quot;]}]。</p>
                     * @return StatDimensions <p>会话统计维度，目前仅支持 SqlTag。示例：[{&quot;Dimension&quot;:&quot;SqlTag&quot;,&quot;Data&quot;:[&quot;p=position&quot;,&quot;c=idCard&quot;]}]。</p>
                     * 
                     */
                    std::vector<StatDimension> GetStatDimensions() const;

                    /**
                     * 设置<p>会话统计维度，目前仅支持 SqlTag。示例：[{&quot;Dimension&quot;:&quot;SqlTag&quot;,&quot;Data&quot;:[&quot;p=position&quot;,&quot;c=idCard&quot;]}]。</p>
                     * @param _statDimensions <p>会话统计维度，目前仅支持 SqlTag。示例：[{&quot;Dimension&quot;:&quot;SqlTag&quot;,&quot;Data&quot;:[&quot;p=position&quot;,&quot;c=idCard&quot;]}]。</p>
                     * 
                     */
                    void SetStatDimensions(const std::vector<StatDimension>& _statDimensions);

                    /**
                     * 判断参数 StatDimensions 是否已赋值
                     * @return StatDimensions 是否已赋值
                     * 
                     */
                    bool StatDimensionsHasBeenSet() const;

                private:

                    /**
                     * <p>用户名过滤条件。</p>
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>主机地址过滤条件。</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>数据库名过滤条件。</p>
                     */
                    std::string m_db;
                    bool m_dbHasBeenSet;

                    /**
                     * <p>命令过滤条件，支持 &quot;Not Sleep&quot; 表示非睡眠连接。</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>执行时间阈值（秒）过滤条件。</p>
                     */
                    int64_t m_time;
                    bool m_timeHasBeenSet;

                    /**
                     * <p>会话ID过滤条件。</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>会话状态过滤条件。</p>
                     */
                    std::string m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>SQL信息过滤条件。</p>
                     */
                    std::string m_info;
                    bool m_infoHasBeenSet;

                    /**
                     * <p>会话统计维度，目前仅支持 SqlTag。示例：[{&quot;Dimension&quot;:&quot;SqlTag&quot;,&quot;Data&quot;:[&quot;p=position&quot;,&quot;c=idCard&quot;]}]。</p>
                     */
                    std::vector<StatDimension> m_statDimensions;
                    bool m_statDimensionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTMYSQLPARAMS_H_
