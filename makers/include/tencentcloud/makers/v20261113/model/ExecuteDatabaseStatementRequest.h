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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ExecuteDatabaseStatement请求参数结构体
                */
                class ExecuteDatabaseStatementRequest : public AbstractModel
                {
                public:
                    ExecuteDatabaseStatementRequest();
                    ~ExecuteDatabaseStatementRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>平台托管 PostgreSQL 的库 ID，数据库必须处于 READY 状态。</p>
                     * @return DatabaseId <p>平台托管 PostgreSQL 的库 ID，数据库必须处于 READY 状态。</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>平台托管 PostgreSQL 的库 ID，数据库必须处于 READY 状态。</p>
                     * @param _databaseId <p>平台托管 PostgreSQL 的库 ID，数据库必须处于 READY 状态。</p>
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>仅支持 ADMIN，兼容历史小写 admin。</p>
                     * @return Scope <p>仅支持 ADMIN，兼容历史小写 admin。</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>仅支持 ADMIN，兼容历史小写 admin。</p>
                     * @param _scope <p>仅支持 ADMIN，兼容历史小写 admin。</p>
                     * 
                     */
                    void SetScope(const std::string& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>待执行 SQL，最长 10000 字符；控制台代执行，每条 15 秒、最多返回 200 行。</p>
                     * @return SQL <p>待执行 SQL，最长 10000 字符；控制台代执行，每条 15 秒、最多返回 200 行。</p>
                     * 
                     */
                    std::string GetSQL() const;

                    /**
                     * 设置<p>待执行 SQL，最长 10000 字符；控制台代执行，每条 15 秒、最多返回 200 行。</p>
                     * @param _sQL <p>待执行 SQL，最长 10000 字符；控制台代执行，每条 15 秒、最多返回 200 行。</p>
                     * 
                     */
                    void SetSQL(const std::string& _sQL);

                    /**
                     * 判断参数 SQL 是否已赋值
                     * @return SQL 是否已赋值
                     * 
                     */
                    bool SQLHasBeenSet() const;

                    /**
                     * 获取<p>绑定参数，JSON 数组字符串。使用时仅允许一条 SQL。</p>
                     * @return Parameters <p>绑定参数，JSON 数组字符串。使用时仅允许一条 SQL。</p>
                     * 
                     */
                    std::string GetParameters() const;

                    /**
                     * 设置<p>绑定参数，JSON 数组字符串。使用时仅允许一条 SQL。</p>
                     * @param _parameters <p>绑定参数，JSON 数组字符串。使用时仅允许一条 SQL。</p>
                     * 
                     */
                    void SetParameters(const std::string& _parameters);

                    /**
                     * 判断参数 Parameters 是否已赋值
                     * @return Parameters 是否已赋值
                     * 
                     */
                    bool ParametersHasBeenSet() const;

                    /**
                     * 获取<p>工作空间 ID，必须属于当前账号。</p>
                     * @return ZoneId <p>工作空间 ID，必须属于当前账号。</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>工作空间 ID，必须属于当前账号。</p>
                     * @param _zoneId <p>工作空间 ID，必须属于当前账号。</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                private:

                    /**
                     * <p>平台托管 PostgreSQL 的库 ID，数据库必须处于 READY 状态。</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>仅支持 ADMIN，兼容历史小写 admin。</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>待执行 SQL，最长 10000 字符；控制台代执行，每条 15 秒、最多返回 200 行。</p>
                     */
                    std::string m_sQL;
                    bool m_sQLHasBeenSet;

                    /**
                     * <p>绑定参数，JSON 数组字符串。使用时仅允许一条 SQL。</p>
                     */
                    std::string m_parameters;
                    bool m_parametersHasBeenSet;

                    /**
                     * <p>工作空间 ID，必须属于当前账号。</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTREQUEST_H_
