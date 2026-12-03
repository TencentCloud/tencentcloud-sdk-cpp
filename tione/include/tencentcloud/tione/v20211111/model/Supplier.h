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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SUPPLIER_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SUPPLIER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/AuthorizationHTTPHeader.h>
#include <tencentcloud/tione/v20211111/model/UserBriefInfo.h>
#include <tencentcloud/tione/v20211111/model/EvalModelInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 待评测模型服务的供应商配置；查询响应只返回 AuthorizationHTTPHeader.Key，不返回 Value
                */
                class Supplier : public AbstractModel
                {
                public:
                    Supplier();
                    ~Supplier() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取供应商名称
                     * @return Name 供应商名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置供应商名称
                     * @param _name 供应商名称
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
                     * 获取供应商服务地址
                     * @return URL 供应商服务地址
                     * 
                     */
                    std::string GetURL() const;

                    /**
                     * 设置供应商服务地址
                     * @param _uRL 供应商服务地址
                     * 
                     */
                    void SetURL(const std::string& _uRL);

                    /**
                     * 判断参数 URL 是否已赋值
                     * @return URL 是否已赋值
                     * 
                     */
                    bool URLHasBeenSet() const;

                    /**
                     * 获取调用对话补全的 Path 自1.9.9.4起本参数生效
                     * @return PathSuffix 调用对话补全的 Path 自1.9.9.4起本参数生效
                     * 
                     */
                    std::string GetPathSuffix() const;

                    /**
                     * 设置调用对话补全的 Path 自1.9.9.4起本参数生效
                     * @param _pathSuffix 调用对话补全的 Path 自1.9.9.4起本参数生效
                     * 
                     */
                    void SetPathSuffix(const std::string& _pathSuffix);

                    /**
                     * 判断参数 PathSuffix 是否已赋值
                     * @return PathSuffix 是否已赋值
                     * 
                     */
                    bool PathSuffixHasBeenSet() const;

                    /**
                     * 获取查询响应仅返回 Key，不返回 Value。 修改时 Key 非空且 Value 为空表示保留原 Value，Key 与 Value 都为空表示清空鉴权。
                     * @return AuthorizationHTTPHeader 查询响应仅返回 Key，不返回 Value。 修改时 Key 非空且 Value 为空表示保留原 Value，Key 与 Value 都为空表示清空鉴权。
                     * 
                     */
                    AuthorizationHTTPHeader GetAuthorizationHTTPHeader() const;

                    /**
                     * 设置查询响应仅返回 Key，不返回 Value。 修改时 Key 非空且 Value 为空表示保留原 Value，Key 与 Value 都为空表示清空鉴权。
                     * @param _authorizationHTTPHeader 查询响应仅返回 Key，不返回 Value。 修改时 Key 非空且 Value 为空表示保留原 Value，Key 与 Value 都为空表示清空鉴权。
                     * 
                     */
                    void SetAuthorizationHTTPHeader(const AuthorizationHTTPHeader& _authorizationHTTPHeader);

                    /**
                     * 判断参数 AuthorizationHTTPHeader 是否已赋值
                     * @return AuthorizationHTTPHeader 是否已赋值
                     * 
                     */
                    bool AuthorizationHTTPHeaderHasBeenSet() const;

                    /**
                     * 获取负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AdministratorList 负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<UserBriefInfo> GetAdministratorList() const;

                    /**
                     * 设置负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _administratorList 负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAdministratorList(const std::vector<UserBriefInfo>& _administratorList);

                    /**
                     * 判断参数 AdministratorList 是否已赋值
                     * @return AdministratorList 是否已赋值
                     * 
                     */
                    bool AdministratorListHasBeenSet() const;

                    /**
                     * 获取该供应商下的模型配置列表，至少一个元素
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelInfoList 该供应商下的模型配置列表，至少一个元素
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvalModelInfo> GetModelInfoList() const;

                    /**
                     * 设置该供应商下的模型配置列表，至少一个元素
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _modelInfoList 该供应商下的模型配置列表，至少一个元素
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModelInfoList(const std::vector<EvalModelInfo>& _modelInfoList);

                    /**
                     * 判断参数 ModelInfoList 是否已赋值
                     * @return ModelInfoList 是否已赋值
                     * 
                     */
                    bool ModelInfoListHasBeenSet() const;

                    /**
                     * 获取创建响应和查询响应返回；修改供应商时必填
                     * @return SupplierId 创建响应和查询响应返回；修改供应商时必填
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 设置创建响应和查询响应返回；修改供应商时必填
                     * @param _supplierId 创建响应和查询响应返回；修改供应商时必填
                     * 
                     */
                    void SetSupplierId(const std::string& _supplierId);

                    /**
                     * 判断参数 SupplierId 是否已赋值
                     * @return SupplierId 是否已赋值
                     * 
                     */
                    bool SupplierIdHasBeenSet() const;

                    /**
                     * 获取创建者
                     * @return Creator 创建者
                     * 
                     */
                    UserBriefInfo GetCreator() const;

                    /**
                     * 设置创建者
                     * @param _creator 创建者
                     * 
                     */
                    void SetCreator(const UserBriefInfo& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取更新时间
                     * @return UpdateTime 更新时间
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置更新时间
                     * @param _updateTime 更新时间
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取创建时间
                     * @return CreateTime 创建时间
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间
                     * @param _createTime 创建时间
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                private:

                    /**
                     * 供应商名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 供应商服务地址
                     */
                    std::string m_uRL;
                    bool m_uRLHasBeenSet;

                    /**
                     * 调用对话补全的 Path 自1.9.9.4起本参数生效
                     */
                    std::string m_pathSuffix;
                    bool m_pathSuffixHasBeenSet;

                    /**
                     * 查询响应仅返回 Key，不返回 Value。 修改时 Key 非空且 Value 为空表示保留原 Value，Key 与 Value 都为空表示清空鉴权。
                     */
                    AuthorizationHTTPHeader m_authorizationHTTPHeader;
                    bool m_authorizationHTTPHeaderHasBeenSet;

                    /**
                     * 负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<UserBriefInfo> m_administratorList;
                    bool m_administratorListHasBeenSet;

                    /**
                     * 该供应商下的模型配置列表，至少一个元素
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvalModelInfo> m_modelInfoList;
                    bool m_modelInfoListHasBeenSet;

                    /**
                     * 创建响应和查询响应返回；修改供应商时必填
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

                    /**
                     * 创建者
                     */
                    UserBriefInfo m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * 更新时间
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * 创建时间
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SUPPLIER_H_
