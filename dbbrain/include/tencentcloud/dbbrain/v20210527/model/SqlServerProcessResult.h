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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSRESULT_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/SqlServerProcessList.h>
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
                * SQL Server 产品的会话列表结果。
                */
                class SqlServerProcessResult : public AbstractModel
                {
                public:
                    SqlServerProcessResult();
                    ~SqlServerProcessResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>会话列表数据。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProcessList <p>会话列表数据。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SqlServerProcessList GetProcessList() const;

                    /**
                     * 设置<p>会话列表数据。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _processList <p>会话列表数据。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProcessList(const SqlServerProcessList& _processList);

                    /**
                     * 判断参数 ProcessList 是否已赋值
                     * @return ProcessList 是否已赋值
                     * 
                     */
                    bool ProcessListHasBeenSet() const;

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
                     * <p>会话列表数据。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SqlServerProcessList m_processList;
                    bool m_processListHasBeenSet;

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

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSRESULT_H_
