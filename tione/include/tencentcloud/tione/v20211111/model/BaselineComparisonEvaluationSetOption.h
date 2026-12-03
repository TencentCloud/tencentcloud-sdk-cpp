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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONEVALUATIONSETOPTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONEVALUATIONSETOPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetKey.h>
#include <tencentcloud/tione/v20211111/model/BaselineComparisonMetricOption.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 基线对比中的评测项选项，含是否为已选基线的共同评测项及其指标选项
                */
                class BaselineComparisonEvaluationSetOption : public AbstractModel
                {
                public:
                    BaselineComparisonEvaluationSetOption();
                    ~BaselineComparisonEvaluationSetOption() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取效果基线的键为 Category + EvaluationSetId，性能基线额外包含 ConfigName
                     * @return Key 效果基线的键为 Category + EvaluationSetId，性能基线额外包含 ConfigName
                     * 
                     */
                    ComparisonEvaluationSetKey GetKey() const;

                    /**
                     * 设置效果基线的键为 Category + EvaluationSetId，性能基线额外包含 ConfigName
                     * @param _key 效果基线的键为 Category + EvaluationSetId，性能基线额外包含 ConfigName
                     * 
                     */
                    void SetKey(const ComparisonEvaluationSetKey& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取是否为共同评测集；交集按评测类型分别计算 QUALITY 评测集在全部已选 QUALITY 基线中都存在即为共同，EFFICIENCY 同理 不做跨类型交集：已选基线可以同时含效果和性能基线，跨类型求交必然为空
                     * @return IsCommon 是否为共同评测集；交集按评测类型分别计算 QUALITY 评测集在全部已选 QUALITY 基线中都存在即为共同，EFFICIENCY 同理 不做跨类型交集：已选基线可以同时含效果和性能基线，跨类型求交必然为空
                     * 
                     */
                    bool GetIsCommon() const;

                    /**
                     * 设置是否为共同评测集；交集按评测类型分别计算 QUALITY 评测集在全部已选 QUALITY 基线中都存在即为共同，EFFICIENCY 同理 不做跨类型交集：已选基线可以同时含效果和性能基线，跨类型求交必然为空
                     * @param _isCommon 是否为共同评测集；交集按评测类型分别计算 QUALITY 评测集在全部已选 QUALITY 基线中都存在即为共同，EFFICIENCY 同理 不做跨类型交集：已选基线可以同时含效果和性能基线，跨类型求交必然为空
                     * 
                     */
                    void SetIsCommon(const bool& _isCommon);

                    /**
                     * 判断参数 IsCommon 是否已赋值
                     * @return IsCommon 是否已赋值
                     * 
                     */
                    bool IsCommonHasBeenSet() const;

                    /**
                     * 获取每个评测类型默认选中该类型下第一个共同评测集 该类型没有共同评测集时不设默认项，由前端手工选择非共同项查看已有数据
                     * @return DefaultSelected 每个评测类型默认选中该类型下第一个共同评测集 该类型没有共同评测集时不设默认项，由前端手工选择非共同项查看已有数据
                     * 
                     */
                    bool GetDefaultSelected() const;

                    /**
                     * 设置每个评测类型默认选中该类型下第一个共同评测集 该类型没有共同评测集时不设默认项，由前端手工选择非共同项查看已有数据
                     * @param _defaultSelected 每个评测类型默认选中该类型下第一个共同评测集 该类型没有共同评测集时不设默认项，由前端手工选择非共同项查看已有数据
                     * 
                     */
                    void SetDefaultSelected(const bool& _defaultSelected);

                    /**
                     * 判断参数 DefaultSelected 是否已赋值
                     * @return DefaultSelected 是否已赋值
                     * 
                     */
                    bool DefaultSelectedHasBeenSet() const;

                    /**
                     * 获取该评测项下的可选指标，按指标名升序
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricOptions 该评测项下的可选指标，按指标名升序
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<BaselineComparisonMetricOption> GetMetricOptions() const;

                    /**
                     * 设置该评测项下的可选指标，按指标名升序
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metricOptions 该评测项下的可选指标，按指标名升序
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetricOptions(const std::vector<BaselineComparisonMetricOption>& _metricOptions);

                    /**
                     * 判断参数 MetricOptions 是否已赋值
                     * @return MetricOptions 是否已赋值
                     * 
                     */
                    bool MetricOptionsHasBeenSet() const;

                private:

                    /**
                     * 效果基线的键为 Category + EvaluationSetId，性能基线额外包含 ConfigName
                     */
                    ComparisonEvaluationSetKey m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * 是否为共同评测集；交集按评测类型分别计算 QUALITY 评测集在全部已选 QUALITY 基线中都存在即为共同，EFFICIENCY 同理 不做跨类型交集：已选基线可以同时含效果和性能基线，跨类型求交必然为空
                     */
                    bool m_isCommon;
                    bool m_isCommonHasBeenSet;

                    /**
                     * 每个评测类型默认选中该类型下第一个共同评测集 该类型没有共同评测集时不设默认项，由前端手工选择非共同项查看已有数据
                     */
                    bool m_defaultSelected;
                    bool m_defaultSelectedHasBeenSet;

                    /**
                     * 该评测项下的可选指标，按指标名升序
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<BaselineComparisonMetricOption> m_metricOptions;
                    bool m_metricOptionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONEVALUATIONSETOPTION_H_
