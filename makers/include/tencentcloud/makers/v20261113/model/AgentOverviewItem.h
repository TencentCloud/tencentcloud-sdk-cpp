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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTOVERVIEWITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTOVERVIEWITEM_H_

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
                * Agent 概览指标卡
                */
                class AgentOverviewItem : public AbstractModel
                {
                public:
                    AgentOverviewItem();
                    ~AgentOverviewItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>指标标识，如 agent_call、model_call、model_error_rate、model_avg_latency、token_total、avg_token_per_model</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Key <p>指标标识，如 agent_call、model_call、model_error_rate、model_avg_latency、token_total、avg_token_per_model</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>指标标识，如 agent_call、model_call、model_error_rate、model_avg_latency、token_total、avg_token_per_model</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _key <p>指标标识，如 agent_call、model_call、model_error_rate、model_avg_latency、token_total、avg_token_per_model</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>指标展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Label <p>指标展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置<p>指标展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _label <p>指标展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取<p>指标数值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Value <p>指标数值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置<p>指标数值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _value <p>指标数值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetValue(const double& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>单位，如 %、s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Unit <p>单位，如 %、s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置<p>单位，如 %、s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _unit <p>单位，如 %、s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取<p>环比/同比变化百分比</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Yoy <p>环比/同比变化百分比</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetYoy() const;

                    /**
                     * 设置<p>环比/同比变化百分比</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _yoy <p>环比/同比变化百分比</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetYoy(const double& _yoy);

                    /**
                     * 判断参数 Yoy 是否已赋值
                     * @return Yoy 是否已赋值
                     * 
                     */
                    bool YoyHasBeenSet() const;

                    /**
                     * 获取<p>变化语义：higherIsBetter 或 lowerIsBetter</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DeltaSemantic <p>变化语义：higherIsBetter 或 lowerIsBetter</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDeltaSemantic() const;

                    /**
                     * 设置<p>变化语义：higherIsBetter 或 lowerIsBetter</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _deltaSemantic <p>变化语义：higherIsBetter 或 lowerIsBetter</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDeltaSemantic(const std::string& _deltaSemantic);

                    /**
                     * 判断参数 DeltaSemantic 是否已赋值
                     * @return DeltaSemantic 是否已赋值
                     * 
                     */
                    bool DeltaSemanticHasBeenSet() const;

                private:

                    /**
                     * <p>指标标识，如 agent_call、model_call、model_error_rate、model_avg_latency、token_total、avg_token_per_model</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>指标展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * <p>指标数值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>单位，如 %、s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * <p>环比/同比变化百分比</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_yoy;
                    bool m_yoyHasBeenSet;

                    /**
                     * <p>变化语义：higherIsBetter 或 lowerIsBetter</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_deltaSemantic;
                    bool m_deltaSemanticHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTOVERVIEWITEM_H_
