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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONMODELINFOLISTRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONMODELINFOLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Supplier.h>
#include <tencentcloud/tione/v20211111/model/EvaluationModelView.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationModelInfoList返回参数结构体
                */
                class DescribeEvaluationModelInfoListResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationModelInfoListResponse();
                    ~DescribeEvaluationModelInfoListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取BY_SUPPLIER 模式按供应商计数，BY_MODEL 模式按模型记录计数
                     * @return TotalCount BY_SUPPLIER 模式按供应商计数，BY_MODEL 模式按模型记录计数
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取供应商视图；仅在 BY_SUPPLIER 模式返回；AuthorizationHTTPHeader.Value 永不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SupplierList 供应商视图；仅在 BY_SUPPLIER 模式返回；AuthorizationHTTPHeader.Value 永不返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Supplier> GetSupplierList() const;

                    /**
                     * 判断参数 SupplierList 是否已赋值
                     * @return SupplierList 是否已赋值
                     * 
                     */
                    bool SupplierListHasBeenSet() const;

                    /**
                     * 获取模型视图；仅在 BY_MODEL 模式返回
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelList 模型视图；仅在 BY_MODEL 模式返回
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvaluationModelView> GetModelList() const;

                    /**
                     * 判断参数 ModelList 是否已赋值
                     * @return ModelList 是否已赋值
                     * 
                     */
                    bool ModelListHasBeenSet() const;

                    /**
                     * 获取当前项目历史录入过的卡型候选，不是固定枚举
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GPUTypeHistoryList 当前项目历史录入过的卡型候选，不是固定枚举
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetGPUTypeHistoryList() const;

                    /**
                     * 判断参数 GPUTypeHistoryList 是否已赋值
                     * @return GPUTypeHistoryList 是否已赋值
                     * 
                     */
                    bool GPUTypeHistoryListHasBeenSet() const;

                private:

                    /**
                     * BY_SUPPLIER 模式按供应商计数，BY_MODEL 模式按模型记录计数
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * 供应商视图；仅在 BY_SUPPLIER 模式返回；AuthorizationHTTPHeader.Value 永不返回
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Supplier> m_supplierList;
                    bool m_supplierListHasBeenSet;

                    /**
                     * 模型视图；仅在 BY_MODEL 模式返回
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvaluationModelView> m_modelList;
                    bool m_modelListHasBeenSet;

                    /**
                     * 当前项目历史录入过的卡型候选，不是固定枚举
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_gPUTypeHistoryList;
                    bool m_gPUTypeHistoryListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONMODELINFOLISTRESPONSE_H_
