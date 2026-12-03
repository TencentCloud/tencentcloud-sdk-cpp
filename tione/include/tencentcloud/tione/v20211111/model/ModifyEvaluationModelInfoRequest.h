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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_MODIFYEVALUATIONMODELINFOREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_MODIFYEVALUATIONMODELINFOREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Supplier.h>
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
                * ModifyEvaluationModelInfo请求参数结构体
                */
                class ModifyEvaluationModelInfoRequest : public AbstractModel
                {
                public:
                    ModifyEvaluationModelInfoRequest();
                    ~ModifyEvaluationModelInfoRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取按供应商维度编辑时填写；与 ModelInfo 必须且只能填写一个
                     * @return Supplier 按供应商维度编辑时填写；与 ModelInfo 必须且只能填写一个
                     * 
                     */
                    Supplier GetSupplier() const;

                    /**
                     * 设置按供应商维度编辑时填写；与 ModelInfo 必须且只能填写一个
                     * @param _supplier 按供应商维度编辑时填写；与 ModelInfo 必须且只能填写一个
                     * 
                     */
                    void SetSupplier(const Supplier& _supplier);

                    /**
                     * 判断参数 Supplier 是否已赋值
                     * @return Supplier 是否已赋值
                     * 
                     */
                    bool SupplierHasBeenSet() const;

                    /**
                     * 获取单独编辑模型时填写；与 Supplier 必须且只能填写一个
                     * @return ModelInfo 单独编辑模型时填写；与 Supplier 必须且只能填写一个
                     * 
                     */
                    EvalModelInfo GetModelInfo() const;

                    /**
                     * 设置单独编辑模型时填写；与 Supplier 必须且只能填写一个
                     * @param _modelInfo 单独编辑模型时填写；与 Supplier 必须且只能填写一个
                     * 
                     */
                    void SetModelInfo(const EvalModelInfo& _modelInfo);

                    /**
                     * 判断参数 ModelInfo 是否已赋值
                     * @return ModelInfo 是否已赋值
                     * 
                     */
                    bool ModelInfoHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 按供应商维度编辑时填写；与 ModelInfo 必须且只能填写一个
                     */
                    Supplier m_supplier;
                    bool m_supplierHasBeenSet;

                    /**
                     * 单独编辑模型时填写；与 Supplier 必须且只能填写一个
                     */
                    EvalModelInfo m_modelInfo;
                    bool m_modelInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_MODIFYEVALUATIONMODELINFOREQUEST_H_
