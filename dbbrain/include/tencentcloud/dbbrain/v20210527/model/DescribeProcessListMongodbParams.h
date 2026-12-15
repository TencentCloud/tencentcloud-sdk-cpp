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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTMONGODBPARAMS_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTMONGODBPARAMS_H_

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
                * MongoDB 产品会话查询特有参数。
                */
                class DescribeProcessListMongodbParams : public AbstractModel
                {
                public:
                    DescribeProcessListMongodbParams();
                    ~DescribeProcessListMongodbParams() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>线程的ID，用于筛选线程列表。</p>
                     * @return Id <p>线程的ID，用于筛选线程列表。</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>线程的ID，用于筛选线程列表。</p>
                     * @param _id <p>线程的ID，用于筛选线程列表。</p>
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
                     * 获取<p>线程的操作主机地址，用于筛选线程列表。</p>
                     * @return Host <p>线程的操作主机地址，用于筛选线程列表。</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>线程的操作主机地址，用于筛选线程列表。</p>
                     * @param _host <p>线程的操作主机地址，用于筛选线程列表。</p>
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
                     * 获取<p>线程的操作数据库，用于筛选线程列表，如果是多个使用 &#39;,&#39; 分割。</p>
                     * @return Db <p>线程的操作数据库，用于筛选线程列表，如果是多个使用 &#39;,&#39; 分割。</p>
                     * 
                     */
                    std::string GetDb() const;

                    /**
                     * 设置<p>线程的操作数据库，用于筛选线程列表，如果是多个使用 &#39;,&#39; 分割。</p>
                     * @param _db <p>线程的操作数据库，用于筛选线程列表，如果是多个使用 &#39;,&#39; 分割。</p>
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
                     * 获取<p>命令过滤条件（本地扩展参数，非 v1 官方入参）。</p>
                     * @return Command <p>命令过滤条件（本地扩展参数，非 v1 官方入参）。</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>命令过滤条件（本地扩展参数，非 v1 官方入参）。</p>
                     * @param _command <p>命令过滤条件（本地扩展参数，非 v1 官方入参）。</p>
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
                     * 获取<p>线程的操作时长最小值，单位秒，用于筛选操作时长大于该值的线程列表。</p>
                     * @return Time <p>线程的操作时长最小值，单位秒，用于筛选操作时长大于该值的线程列表。</p>
                     * 
                     */
                    int64_t GetTime() const;

                    /**
                     * 设置<p>线程的操作时长最小值，单位秒，用于筛选操作时长大于该值的线程列表。</p>
                     * @param _time <p>线程的操作时长最小值，单位秒，用于筛选操作时长大于该值的线程列表。</p>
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
                     * 获取<p>命令类型，如果是多个使用 &#39;,&#39; 分割。</p>
                     * @return Type <p>命令类型，如果是多个使用 &#39;,&#39; 分割。</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>命令类型，如果是多个使用 &#39;,&#39; 分割。</p>
                     * @param _type <p>命令类型，如果是多个使用 &#39;,&#39; 分割。</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * <p>线程的ID，用于筛选线程列表。</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>线程的操作主机地址，用于筛选线程列表。</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>线程的操作数据库，用于筛选线程列表，如果是多个使用 &#39;,&#39; 分割。</p>
                     */
                    std::string m_db;
                    bool m_dbHasBeenSet;

                    /**
                     * <p>命令过滤条件（本地扩展参数，非 v1 官方入参）。</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>线程的操作时长最小值，单位秒，用于筛选操作时长大于该值的线程列表。</p>
                     */
                    int64_t m_time;
                    bool m_timeHasBeenSet;

                    /**
                     * <p>命令类型，如果是多个使用 &#39;,&#39; 分割。</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTMONGODBPARAMS_H_
