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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELVIEW_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELVIEW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalModelInfo.h>
#include <tencentcloud/tione/v20211111/model/EvaluationModelSupplierBrief.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 按模型维度展示的配置管理记录
                */
                class EvaluationModelView : public AbstractModel
                {
                public:
                    EvaluationModelView();
                    ~EvaluationModelView() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型配置
                     * @return ModelInfo 模型配置
                     * 
                     */
                    EvalModelInfo GetModelInfo() const;

                    /**
                     * 设置模型配置
                     * @param _modelInfo 模型配置
                     * 
                     */
                    void SetModelInfo(const EvalModelInfo& _modelInfo);

                    /**
                     * 判断参数 ModelInfo 是否已赋值
                     * @return ModelInfo 是否已赋值
                     * 
                     */
                    bool ModelInfoHasBeenSet() const;

                    /**
                     * 获取该模型所属供应商的非敏感摘要
                     * @return Supplier 该模型所属供应商的非敏感摘要
                     * 
                     */
                    EvaluationModelSupplierBrief GetSupplier() const;

                    /**
                     * 设置该模型所属供应商的非敏感摘要
                     * @param _supplier 该模型所属供应商的非敏感摘要
                     * 
                     */
                    void SetSupplier(const EvaluationModelSupplierBrief& _supplier);

                    /**
                     * 判断参数 Supplier 是否已赋值
                     * @return Supplier 是否已赋值
                     * 
                     */
                    bool SupplierHasBeenSet() const;

                private:

                    /**
                     * 模型配置
                     */
                    EvalModelInfo m_modelInfo;
                    bool m_modelInfoHasBeenSet;

                    /**
                     * 该模型所属供应商的非敏感摘要
                     */
                    EvaluationModelSupplierBrief m_supplier;
                    bool m_supplierHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELVIEW_H_
