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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONMODELINFORESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONMODELINFORESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * CreateEvaluationModelInfo返回参数结构体
                */
                class CreateEvaluationModelInfoResponse : public AbstractModel
                {
                public:
                    CreateEvaluationModelInfoResponse();
                    ~CreateEvaluationModelInfoResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取新建的供应商 ID
                     * @return SupplierId 新建的供应商 ID
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 判断参数 SupplierId 是否已赋值
                     * @return SupplierId 是否已赋值
                     * 
                     */
                    bool SupplierIdHasBeenSet() const;

                    /**
                     * 获取新建的模型 ID 列表，顺序与请求的 ModelInfoList 一致
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelInfoIds 新建的模型 ID 列表，顺序与请求的 ModelInfoList 一致
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetModelInfoIds() const;

                    /**
                     * 判断参数 ModelInfoIds 是否已赋值
                     * @return ModelInfoIds 是否已赋值
                     * 
                     */
                    bool ModelInfoIdsHasBeenSet() const;

                private:

                    /**
                     * 新建的供应商 ID
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

                    /**
                     * 新建的模型 ID 列表，顺序与请求的 ModelInfoList 一致
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_modelInfoIds;
                    bool m_modelInfoIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONMODELINFORESPONSE_H_
