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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPToolDBParam.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 数据库工具配置
                */
                class AIGWMCPToolDBConfig : public AbstractModel
                {
                public:
                    AIGWMCPToolDBConfig();
                    ~AIGWMCPToolDBConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>参数化 SQL 模板</p>
                     * @return SqlTemplate <p>参数化 SQL 模板</p>
                     * 
                     */
                    std::string GetSqlTemplate() const;

                    /**
                     * 设置<p>参数化 SQL 模板</p>
                     * @param _sqlTemplate <p>参数化 SQL 模板</p>
                     * 
                     */
                    void SetSqlTemplate(const std::string& _sqlTemplate);

                    /**
                     * 判断参数 SqlTemplate 是否已赋值
                     * @return SqlTemplate 是否已赋值
                     * 
                     */
                    bool SqlTemplateHasBeenSet() const;

                    /**
                     * 获取<p>执行器参数定义</p>
                     * @return Params <p>执行器参数定义</p>
                     * 
                     */
                    std::vector<AIGWMCPToolDBParam> GetParams() const;

                    /**
                     * 设置<p>执行器参数定义</p>
                     * @param _params <p>执行器参数定义</p>
                     * 
                     */
                    void SetParams(const std::vector<AIGWMCPToolDBParam>& _params);

                    /**
                     * 判断参数 Params 是否已赋值
                     * @return Params 是否已赋值
                     * 
                     */
                    bool ParamsHasBeenSet() const;

                    /**
                     * 获取<p>从模板反解出的库名</p>
                     * @return Database <p>从模板反解出的库名</p>
                     * 
                     */
                    std::string GetDatabase() const;

                    /**
                     * 设置<p>从模板反解出的库名</p>
                     * @param _database <p>从模板反解出的库名</p>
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
                     * 获取<p>从模板反解出的表名</p>
                     * @return Table <p>从模板反解出的表名</p>
                     * 
                     */
                    std::string GetTable() const;

                    /**
                     * 设置<p>从模板反解出的表名</p>
                     * @param _table <p>从模板反解出的表名</p>
                     * 
                     */
                    void SetTable(const std::string& _table);

                    /**
                     * 判断参数 Table 是否已赋值
                     * @return Table 是否已赋值
                     * 
                     */
                    bool TableHasBeenSet() const;

                private:

                    /**
                     * <p>参数化 SQL 模板</p>
                     */
                    std::string m_sqlTemplate;
                    bool m_sqlTemplateHasBeenSet;

                    /**
                     * <p>执行器参数定义</p>
                     */
                    std::vector<AIGWMCPToolDBParam> m_params;
                    bool m_paramsHasBeenSet;

                    /**
                     * <p>从模板反解出的库名</p>
                     */
                    std::string m_database;
                    bool m_databaseHasBeenSet;

                    /**
                     * <p>从模板反解出的表名</p>
                     */
                    std::string m_table;
                    bool m_tableHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBCONFIG_H_
