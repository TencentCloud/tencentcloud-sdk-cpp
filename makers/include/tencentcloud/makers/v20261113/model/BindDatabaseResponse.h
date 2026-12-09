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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDDATABASERESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDDATABASERESPONSE_H_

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
                * BindDatabase返回参数结构体
                */
                class BindDatabaseResponse : public AbstractModel
                {
                public:
                    BindDatabaseResponse();
                    ~BindDatabaseResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>绑定记录 ID，以 pgbind- 开头。</p><p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BindingId <p>绑定记录 ID，以 pgbind- 开头。</p><p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBindingId() const;

                    /**
                     * 判断参数 BindingId 是否已赋值
                     * @return BindingId 是否已赋值
                     * 
                     */
                    bool BindingIdHasBeenSet() const;

                    /**
                     * 获取<p>平台托管 PostgreSQL 的库 ID。</p><p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseId <p>平台托管 PostgreSQL 的库 ID。</p><p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>项目 ID。</p><p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectId <p>项目 ID。</p><p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>绑定的环境变量前缀。</p><p>别名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Alias <p>绑定的环境变量前缀。</p><p>别名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>创建时间。</p><p>创建时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedOn <p>创建时间。</p><p>创建时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                private:

                    /**
                     * <p>绑定记录 ID，以 pgbind- 开头。</p><p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_bindingId;
                    bool m_bindingIdHasBeenSet;

                    /**
                     * <p>平台托管 PostgreSQL 的库 ID。</p><p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>项目 ID。</p><p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>绑定的环境变量前缀。</p><p>别名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>创建时间。</p><p>创建时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_BINDDATABASERESPONSE_H_
