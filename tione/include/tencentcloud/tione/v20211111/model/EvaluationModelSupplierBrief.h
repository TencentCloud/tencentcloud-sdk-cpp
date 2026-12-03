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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELSUPPLIERBRIEF_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELSUPPLIERBRIEF_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/UserBriefInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型视图中的非敏感供应商摘要
                */
                class EvaluationModelSupplierBrief : public AbstractModel
                {
                public:
                    EvaluationModelSupplierBrief();
                    ~EvaluationModelSupplierBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取供应商 ID
                     * @return SupplierId 供应商 ID
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 设置供应商 ID
                     * @param _supplierId 供应商 ID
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
                     * 获取调用对话补全的 Path
                     * @return PathSuffix 调用对话补全的 Path
                     * 
                     */
                    std::string GetPathSuffix() const;

                    /**
                     * 设置调用对话补全的 Path
                     * @param _pathSuffix 调用对话补全的 Path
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
                     * 获取供应商负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AdministratorList 供应商负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<UserBriefInfo> GetAdministratorList() const;

                    /**
                     * 设置供应商负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _administratorList 供应商负责人列表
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

                private:

                    /**
                     * 供应商 ID
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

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
                     * 调用对话补全的 Path
                     */
                    std::string m_pathSuffix;
                    bool m_pathSuffixHasBeenSet;

                    /**
                     * 供应商负责人列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<UserBriefInfo> m_administratorList;
                    bool m_administratorListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELSUPPLIERBRIEF_H_
