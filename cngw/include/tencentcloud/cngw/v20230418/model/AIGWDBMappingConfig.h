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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWDBMAPPINGCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWDBMAPPINGCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 数据库映射配置
                */
                class AIGWDBMappingConfig : public AbstractModel
                {
                public:
                    AIGWDBMappingConfig();
                    ~AIGWDBMappingConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>映射模式</p><p>枚举值：</p><ul><li>table： 表级</li><li>database： 库级</li></ul>
                     * @return Mode <p>映射模式</p><p>枚举值：</p><ul><li>table： 表级</li><li>database： 库级</li></ul>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>映射模式</p><p>枚举值：</p><ul><li>table： 表级</li><li>database： 库级</li></ul>
                     * @param _mode <p>映射模式</p><p>枚举值：</p><ul><li>table： 表级</li><li>database： 库级</li></ul>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>数据库服务来源 ID</p>
                     * @return SourceId <p>数据库服务来源 ID</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>数据库服务来源 ID</p>
                     * @param _sourceId <p>数据库服务来源 ID</p>
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取<p>绑定的库名</p>
                     * @return Database <p>绑定的库名</p>
                     * 
                     */
                    std::string GetDatabase() const;

                    /**
                     * 设置<p>绑定的库名</p>
                     * @param _database <p>绑定的库名</p>
                     * 
                     */
                    void SetDatabase(const std::string& _database);

                    /**
                     * 判断参数 Database 是否已赋值
                     * @return Database 是否已赋值
                     * 
                     */
                    bool DatabaseHasBeenSet() const;

                    /**
                     * 获取<p>来源显示名</p>
                     * @return SourceName <p>来源显示名</p>
                     * 
                     */
                    std::string GetSourceName() const;

                    /**
                     * 设置<p>来源显示名</p>
                     * @param _sourceName <p>来源显示名</p>
                     * 
                     */
                    void SetSourceName(const std::string& _sourceName);

                    /**
                     * 判断参数 SourceName 是否已赋值
                     * @return SourceName 是否已赋值
                     * 
                     */
                    bool SourceNameHasBeenSet() const;

                private:

                    /**
                     * <p>映射模式</p><p>枚举值：</p><ul><li>table： 表级</li><li>database： 库级</li></ul>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>数据库服务来源 ID</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>绑定的库名</p>
                     */
                    std::string m_database;
                    bool m_databaseHasBeenSet;

                    /**
                     * <p>来源显示名</p>
                     */
                    std::string m_sourceName;
                    bool m_sourceNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWDBMAPPINGCONFIG_H_
