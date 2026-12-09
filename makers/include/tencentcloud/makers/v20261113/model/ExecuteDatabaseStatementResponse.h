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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTRESPONSE_H_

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
                * ExecuteDatabaseStatement返回参数结构体
                */
                class ExecuteDatabaseStatementResponse : public AbstractModel
                {
                public:
                    ExecuteDatabaseStatementResponse();
                    ~ExecuteDatabaseStatementResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>平台托管 PostgreSQL 的库 ID。</p>
                     * @return DatabaseId <p>平台托管 PostgreSQL 的库 ID。</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>实际执行范围，回显 ADMIN。</p>
                     * @return Scope <p>实际执行范围，回显 ADMIN。</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>最后一条语句的 PostgreSQL 命令标签。</p>
                     * @return Command <p>最后一条语句的 PostgreSQL 命令标签。</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 判断参数 Command 是否已赋值
                     * @return Command 是否已赋值
                     * 
                     */
                    bool CommandHasBeenSet() const;

                    /**
                     * 获取<p>最后一条语句影响或返回的行数。</p>
                     * @return RowCount <p>最后一条语句影响或返回的行数。</p>
                     * 
                     */
                    uint64_t GetRowCount() const;

                    /**
                     * 判断参数 RowCount 是否已赋值
                     * @return RowCount 是否已赋值
                     * 
                     */
                    bool RowCountHasBeenSet() const;

                    /**
                     * 获取<p>最后一条语句的行结果，JSON 数组字符串。</p>
                     * @return Rows <p>最后一条语句的行结果，JSON 数组字符串。</p>
                     * 
                     */
                    std::string GetRows() const;

                    /**
                     * 判断参数 Rows 是否已赋值
                     * @return Rows 是否已赋值
                     * 
                     */
                    bool RowsHasBeenSet() const;

                    /**
                     * 获取<p>最后一条语句的结果是否截断。</p>
                     * @return Truncated <p>最后一条语句的结果是否截断。</p>
                     * 
                     */
                    bool GetTruncated() const;

                    /**
                     * 判断参数 Truncated 是否已赋值
                     * @return Truncated 是否已赋值
                     * 
                     */
                    bool TruncatedHasBeenSet() const;

                    /**
                     * 获取<p>逐条结果的 JSON 数组字符串；解码后的 Rows 是数组。</p>
                     * @return Results <p>逐条结果的 JSON 数组字符串；解码后的 Rows 是数组。</p>
                     * 
                     */
                    std::string GetResults() const;

                    /**
                     * 判断参数 Results 是否已赋值
                     * @return Results 是否已赋值
                     * 
                     */
                    bool ResultsHasBeenSet() const;

                private:

                    /**
                     * <p>平台托管 PostgreSQL 的库 ID。</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>实际执行范围，回显 ADMIN。</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>最后一条语句的 PostgreSQL 命令标签。</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>最后一条语句影响或返回的行数。</p>
                     */
                    uint64_t m_rowCount;
                    bool m_rowCountHasBeenSet;

                    /**
                     * <p>最后一条语句的行结果，JSON 数组字符串。</p>
                     */
                    std::string m_rows;
                    bool m_rowsHasBeenSet;

                    /**
                     * <p>最后一条语句的结果是否截断。</p>
                     */
                    bool m_truncated;
                    bool m_truncatedHasBeenSet;

                    /**
                     * <p>逐条结果的 JSON 数组字符串；解码后的 Rows 是数组。</p>
                     */
                    std::string m_results;
                    bool m_resultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_EXECUTEDATABASESTATEMENTRESPONSE_H_
