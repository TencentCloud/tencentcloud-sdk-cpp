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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_MYSQLPROCESSRESULT_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_MYSQLPROCESSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/MySqlProcessItem.h>
#include <tencentcloud/dbbrain/v20210527/model/ProcessStatisticInfo.h>
#include <tencentcloud/dbbrain/v20210527/model/ProcessStatistics.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * MySQL 系列产品（mysql/cynosdb/tdstore/dcdb/mariadb）的会话列表结果。
                */
                class MysqlProcessResult : public AbstractModel
                {
                public:
                    MysqlProcessResult();
                    ~MysqlProcessResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>实时线程列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProcessList <p>实时线程列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MySqlProcessItem> GetProcessList() const;

                    /**
                     * 设置<p>实时线程列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _processList <p>实时线程列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProcessList(const std::vector<MySqlProcessItem>& _processList);

                    /**
                     * 判断参数 ProcessList 是否已赋值
                     * @return ProcessList 是否已赋值
                     * 
                     */
                    bool ProcessListHasBeenSet() const;

                    /**
                     * 获取<p>SQL 会话统计信息。仅当请求参数中包含 StatDimensions 时可能返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Statistics <p>SQL 会话统计信息。仅当请求参数中包含 StatDimensions 时可能返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ProcessStatisticInfo> GetStatistics() const;

                    /**
                     * 设置<p>SQL 会话统计信息。仅当请求参数中包含 StatDimensions 时可能返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _statistics <p>SQL 会话统计信息。仅当请求参数中包含 StatDimensions 时可能返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatistics(const std::vector<ProcessStatisticInfo>& _statistics);

                    /**
                     * 判断参数 Statistics 是否已赋值
                     * @return Statistics 是否已赋值
                     * 
                     */
                    bool StatisticsHasBeenSet() const;

                    /**
                     * 获取<p>会话统计信息（仅在请求中 Statistics=true 时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProcessStatistics <p>会话统计信息（仅在请求中 Statistics=true 时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ProcessStatistics GetProcessStatistics() const;

                    /**
                     * 设置<p>会话统计信息（仅在请求中 Statistics=true 时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _processStatistics <p>会话统计信息（仅在请求中 Statistics=true 时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProcessStatistics(const ProcessStatistics& _processStatistics);

                    /**
                     * 判断参数 ProcessStatistics 是否已赋值
                     * @return ProcessStatistics 是否已赋值
                     * 
                     */
                    bool ProcessStatisticsHasBeenSet() const;

                private:

                    /**
                     * <p>实时线程列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MySqlProcessItem> m_processList;
                    bool m_processListHasBeenSet;

                    /**
                     * <p>SQL 会话统计信息。仅当请求参数中包含 StatDimensions 时可能返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ProcessStatisticInfo> m_statistics;
                    bool m_statisticsHasBeenSet;

                    /**
                     * <p>会话统计信息（仅在请求中 Statistics=true 时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ProcessStatistics m_processStatistics;
                    bool m_processStatisticsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_MYSQLPROCESSRESULT_H_
