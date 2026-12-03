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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETOPTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETOPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetKey.h>
#include <tencentcloud/tione/v20211111/model/ComparisonMetricOption.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 任务报告对比的评测项选项，含是否为共同评测项及其指标选项
                */
                class ComparisonEvaluationSetOption : public AbstractModel
                {
                public:
                    ComparisonEvaluationSetOption();
                    ~ComparisonEvaluationSetOption() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取效果评测的键为 Category 加评测项ID，性能评测额外包含压测配置名称
                     * @return Key 效果评测的键为 Category 加评测项ID，性能评测额外包含压测配置名称
                     * 
                     */
                    ComparisonEvaluationSetKey GetKey() const;

                    /**
                     * 设置效果评测的键为 Category 加评测项ID，性能评测额外包含压测配置名称
                     * @param _key 效果评测的键为 Category 加评测项ID，性能评测额外包含压测配置名称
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
                     * 获取该评测项下的可选指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricOptions 该评测项下的可选指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonMetricOption> GetMetricOptions() const;

                    /**
                     * 设置该评测项下的可选指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metricOptions 该评测项下的可选指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetricOptions(const std::vector<ComparisonMetricOption>& _metricOptions);

                    /**
                     * 判断参数 MetricOptions 是否已赋值
                     * @return MetricOptions 是否已赋值
                     * 
                     */
                    bool MetricOptionsHasBeenSet() const;

                    /**
                     * 获取是否为共同评测集：该评测类型下全部已选模型的 CurrentTask 都存在这个评测集键 交集按评测类型分别计算，不跨类型求交，否则混选效果和性能基线时必然为空
                     * @return IsCommon 是否为共同评测集：该评测类型下全部已选模型的 CurrentTask 都存在这个评测集键 交集按评测类型分别计算，不跨类型求交，否则混选效果和性能基线时必然为空
                     * 
                     */
                    bool GetIsCommon() const;

                    /**
                     * 设置是否为共同评测集：该评测类型下全部已选模型的 CurrentTask 都存在这个评测集键 交集按评测类型分别计算，不跨类型求交，否则混选效果和性能基线时必然为空
                     * @param _isCommon 是否为共同评测集：该评测类型下全部已选模型的 CurrentTask 都存在这个评测集键 交集按评测类型分别计算，不跨类型求交，否则混选效果和性能基线时必然为空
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

                private:

                    /**
                     * 效果评测的键为 Category 加评测项ID，性能评测额外包含压测配置名称
                     */
                    ComparisonEvaluationSetKey m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * 该评测项下的可选指标
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonMetricOption> m_metricOptions;
                    bool m_metricOptionsHasBeenSet;

                    /**
                     * 是否为共同评测集：该评测类型下全部已选模型的 CurrentTask 都存在这个评测集键 交集按评测类型分别计算，不跨类型求交，否则混选效果和性能基线时必然为空
                     */
                    bool m_isCommon;
                    bool m_isCommonHasBeenSet;

                    /**
                     * 每个评测类型默认选中该类型下第一个共同评测集 该类型没有共同评测集时不设默认项，由前端手工选择非共同项查看已有数据
                     */
                    bool m_defaultSelected;
                    bool m_defaultSelectedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETOPTION_H_
