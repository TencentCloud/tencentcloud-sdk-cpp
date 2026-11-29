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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RELEASEDQUERY_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RELEASEDQUERY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 已发布SQL脚本信息
                */
                class ReleasedQuery : public AbstractModel
                {
                public:
                    ReleasedQuery();
                    ~ReleasedQuery() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取节点路径，用/分隔
                     * @return NodePath 节点路径，用/分隔
                     * 
                     */
                    std::string GetNodePath() const;

                    /**
                     * 设置节点路径，用/分隔
                     * @param _nodePath 节点路径，用/分隔
                     * 
                     */
                    void SetNodePath(const std::string& _nodePath);

                    /**
                     * 判断参数 NodePath 是否已赋值
                     * @return NodePath 是否已赋值
                     * 
                     */
                    bool NodePathHasBeenSet() const;

                    /**
                     * 获取SQL脚本配置
注意：此字段可能返回 null，表示取不到有效值。
                     * @return QueryConfig SQL脚本配置
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    QueryConfig GetQueryConfig() const;

                    /**
                     * 设置SQL脚本配置
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _queryConfig SQL脚本配置
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetQueryConfig(const QueryConfig& _queryConfig);

                    /**
                     * 判断参数 QueryConfig 是否已赋值
                     * @return QueryConfig 是否已赋值
                     * 
                     */
                    bool QueryConfigHasBeenSet() const;

                    /**
                     * 获取SQL脚本ID
                     * @return QueryId SQL脚本ID
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置SQL脚本ID
                     * @param _queryId SQL脚本ID
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取SQL脚本名称
                     * @return QueryName SQL脚本名称
                     * 
                     */
                    std::string GetQueryName() const;

                    /**
                     * 设置SQL脚本名称
                     * @param _queryName SQL脚本名称
                     * 
                     */
                    void SetQueryName(const std::string& _queryName);

                    /**
                     * 判断参数 QueryName 是否已赋值
                     * @return QueryName 是否已赋值
                     * 
                     */
                    bool QueryNameHasBeenSet() const;

                    /**
                     * 获取发布版本ID
                     * @return VersionId 发布版本ID
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置发布版本ID
                     * @param _versionId 发布版本ID
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                private:

                    /**
                     * 节点路径，用/分隔
                     */
                    std::string m_nodePath;
                    bool m_nodePathHasBeenSet;

                    /**
                     * SQL脚本配置
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    QueryConfig m_queryConfig;
                    bool m_queryConfigHasBeenSet;

                    /**
                     * SQL脚本ID
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * SQL脚本名称
                     */
                    std::string m_queryName;
                    bool m_queryNameHasBeenSet;

                    /**
                     * 发布版本ID
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_RELEASEDQUERY_H_
