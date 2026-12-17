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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_KVBINDINGITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_KVBINDINGITEM_H_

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
                * KV 命名空间与项目的绑定关系
                */
                class KVBindingItem : public AbstractModel
                {
                public:
                    KVBindingItem();
                    ~KVBindingItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>命名空间 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NamespaceId <p>命名空间 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNamespaceId() const;

                    /**
                     * 设置<p>命名空间 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _namespaceId <p>命名空间 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNamespaceId(const std::string& _namespaceId);

                    /**
                     * 判断参数 NamespaceId 是否已赋值
                     * @return NamespaceId 是否已赋值
                     * 
                     */
                    bool NamespaceIdHasBeenSet() const;

                    /**
                     * 获取<p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectId <p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectId <p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>项目中绑定此命名空间的变量名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VarName <p>项目中绑定此命名空间的变量名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVarName() const;

                    /**
                     * 设置<p>项目中绑定此命名空间的变量名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _varName <p>项目中绑定此命名空间的变量名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVarName(const std::string& _varName);

                    /**
                     * 判断参数 VarName 是否已赋值
                     * @return VarName 是否已赋值
                     * 
                     */
                    bool VarNameHasBeenSet() const;

                private:

                    /**
                     * <p>命名空间 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_namespaceId;
                    bool m_namespaceIdHasBeenSet;

                    /**
                     * <p>项目 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>项目中绑定此命名空间的变量名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_varName;
                    bool m_varNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_KVBINDINGITEM_H_
