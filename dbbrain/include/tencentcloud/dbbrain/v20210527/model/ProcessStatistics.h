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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_PROCESSSTATISTICS_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_PROCESSSTATISTICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/StatItem.h>
#include <tencentcloud/dbbrain/v20210527/model/SqlTplStatItem.h>
#include <tencentcloud/dbbrain/v20210527/model/NodeStatItem.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * 会话统计信息（仅在请求 Statistics=true 时返回）。按 User/Host/DB/SqlTpl/Node 维度返回。
                */
                class ProcessStatistics : public AbstractModel
                {
                public:
                    ProcessStatistics();
                    ~ProcessStatistics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>按用户维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserStatistics <p>按用户维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<StatItem> GetUserStatistics() const;

                    /**
                     * 设置<p>按用户维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userStatistics <p>按用户维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserStatistics(const std::vector<StatItem>& _userStatistics);

                    /**
                     * 判断参数 UserStatistics 是否已赋值
                     * @return UserStatistics 是否已赋值
                     * 
                     */
                    bool UserStatisticsHasBeenSet() const;

                    /**
                     * 获取<p>按主机维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HostStatistics <p>按主机维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<StatItem> GetHostStatistics() const;

                    /**
                     * 设置<p>按主机维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hostStatistics <p>按主机维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHostStatistics(const std::vector<StatItem>& _hostStatistics);

                    /**
                     * 判断参数 HostStatistics 是否已赋值
                     * @return HostStatistics 是否已赋值
                     * 
                     */
                    bool HostStatisticsHasBeenSet() const;

                    /**
                     * 获取<p>按数据库维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DBStatistics <p>按数据库维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<StatItem> GetDBStatistics() const;

                    /**
                     * 设置<p>按数据库维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dBStatistics <p>按数据库维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDBStatistics(const std::vector<StatItem>& _dBStatistics);

                    /**
                     * 判断参数 DBStatistics 是否已赋值
                     * @return DBStatistics 是否已赋值
                     * 
                     */
                    bool DBStatisticsHasBeenSet() const;

                    /**
                     * 获取<p>按SQL模板维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlTplStatistics <p>按SQL模板维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SqlTplStatItem> GetSqlTplStatistics() const;

                    /**
                     * 设置<p>按SQL模板维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlTplStatistics <p>按SQL模板维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlTplStatistics(const std::vector<SqlTplStatItem>& _sqlTplStatistics);

                    /**
                     * 判断参数 SqlTplStatistics 是否已赋值
                     * @return SqlTplStatistics 是否已赋值
                     * 
                     */
                    bool SqlTplStatisticsHasBeenSet() const;

                    /**
                     * 获取<p>按节点维度的统计列表（仅TDStore产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeStatistics <p>按节点维度的统计列表（仅TDStore产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<NodeStatItem> GetNodeStatistics() const;

                    /**
                     * 设置<p>按节点维度的统计列表（仅TDStore产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _nodeStatistics <p>按节点维度的统计列表（仅TDStore产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNodeStatistics(const std::vector<NodeStatItem>& _nodeStatistics);

                    /**
                     * 判断参数 NodeStatistics 是否已赋值
                     * @return NodeStatistics 是否已赋值
                     * 
                     */
                    bool NodeStatisticsHasBeenSet() const;

                private:

                    /**
                     * <p>按用户维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<StatItem> m_userStatistics;
                    bool m_userStatisticsHasBeenSet;

                    /**
                     * <p>按主机维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<StatItem> m_hostStatistics;
                    bool m_hostStatisticsHasBeenSet;

                    /**
                     * <p>按数据库维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<StatItem> m_dBStatistics;
                    bool m_dBStatisticsHasBeenSet;

                    /**
                     * <p>按SQL模板维度的统计列表。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SqlTplStatItem> m_sqlTplStatistics;
                    bool m_sqlTplStatisticsHasBeenSet;

                    /**
                     * <p>按节点维度的统计列表（仅TDStore产品返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<NodeStatItem> m_nodeStatistics;
                    bool m_nodeStatisticsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_PROCESSSTATISTICS_H_
