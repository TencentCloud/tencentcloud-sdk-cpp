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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONMODELSUMMARY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONMODELSUMMARY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/BaselineComparisonBrief.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 基线对比概览中按模型身份聚合的基线列表
                */
                class BaselineComparisonModelSummary : public AbstractModel
                {
                public:
                    BaselineComparisonModelSummary();
                    ~BaselineComparisonModelSummary() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型身份
                     * @return Model 模型身份
                     * 
                     */
                    ComparisonModelIdentity GetModel() const;

                    /**
                     * 设置模型身份
                     * @param _model 模型身份
                     * 
                     */
                    void SetModel(const ComparisonModelIdentity& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取该模型身份下的可对比基线，按更新时间降序、基线ID升序
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Baselines 该模型身份下的可对比基线，按更新时间降序、基线ID升序
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<BaselineComparisonBrief> GetBaselines() const;

                    /**
                     * 设置该模型身份下的可对比基线，按更新时间降序、基线ID升序
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _baselines 该模型身份下的可对比基线，按更新时间降序、基线ID升序
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBaselines(const std::vector<BaselineComparisonBrief>& _baselines);

                    /**
                     * 判断参数 Baselines 是否已赋值
                     * @return Baselines 是否已赋值
                     * 
                     */
                    bool BaselinesHasBeenSet() const;

                private:

                    /**
                     * 模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 该模型身份下的可对比基线，按更新时间降序、基线ID升序
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<BaselineComparisonBrief> m_baselines;
                    bool m_baselinesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONMODELSUMMARY_H_
