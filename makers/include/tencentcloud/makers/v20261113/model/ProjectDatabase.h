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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_PROJECTDATABASE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_PROJECTDATABASE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 项目已绑定的数据库
                */
                class ProjectDatabase : public AbstractModel
                {
                public:
                    ProjectDatabase();
                    ~ProjectDatabase() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BindingId <p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBindingId() const;

                    /**
                     * 设置<p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bindingId <p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBindingId(const std::string& _bindingId);

                    /**
                     * 判断参数 BindingId 是否已赋值
                     * @return BindingId 是否已赋值
                     * 
                     */
                    bool BindingIdHasBeenSet() const;

                    /**
                     * 获取<p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseId <p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _databaseId <p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name <p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name <p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DisplayName <p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _displayName <p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>库状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>库状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>库状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status <p>库状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>存储是否已超限被设为只读</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StorageOverLimit <p>存储是否已超限被设为只读</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetStorageOverLimit() const;

                    /**
                     * 设置<p>存储是否已超限被设为只读</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _storageOverLimit <p>存储是否已超限被设为只读</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStorageOverLimit(const bool& _storageOverLimit);

                    /**
                     * 判断参数 StorageOverLimit 是否已赋值
                     * @return StorageOverLimit 是否已赋值
                     * 
                     */
                    bool StorageOverLimitHasBeenSet() const;

                    /**
                     * 获取<p>环境变量前缀</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Alias <p>环境变量前缀</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>环境变量前缀</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _alias <p>环境变量前缀</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>Data API 地址。没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataApiUrl <p>Data API 地址。没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 设置<p>Data API 地址。没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataApiUrl <p>Data API 地址。没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataApiUrl(const std::string& _dataApiUrl);

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                private:

                    /**
                     * <p>绑定记录 ID，pgbind- 开头</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_bindingId;
                    bool m_bindingIdHasBeenSet;

                    /**
                     * <p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>库状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>存储是否已超限被设为只读</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_storageOverLimit;
                    bool m_storageOverLimitHasBeenSet;

                    /**
                     * <p>环境变量前缀</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>Data API 地址。没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_PROJECTDATABASE_H_
