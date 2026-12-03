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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETKEY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETKEY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 对比中定位评测项的键；效果评测为类别加评测项ID，性能评测额外包含压测配置名称
                */
                class ComparisonEvaluationSetKey : public AbstractModel
                {
                public:
                    ComparisonEvaluationSetKey();
                    ~ComparisonEvaluationSetKey() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * @return Category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * @param _category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取评测项ID
                     * @return EvaluationSetId 评测项ID
                     * 
                     */
                    std::string GetEvaluationSetId() const;

                    /**
                     * 设置评测项ID
                     * @param _evaluationSetId 评测项ID
                     * 
                     */
                    void SetEvaluationSetId(const std::string& _evaluationSetId);

                    /**
                     * 判断参数 EvaluationSetId 是否已赋值
                     * @return EvaluationSetId 是否已赋值
                     * 
                     */
                    bool EvaluationSetIdHasBeenSet() const;

                    /**
                     * 获取评测项名称，仅用于展示 同一评测项在不同历史基线中保存了不同名称时，取更新时间最新的基线中的名称
                     * @return EvaluationSetName 评测项名称，仅用于展示 同一评测项在不同历史基线中保存了不同名称时，取更新时间最新的基线中的名称
                     * 
                     */
                    std::string GetEvaluationSetName() const;

                    /**
                     * 设置评测项名称，仅用于展示 同一评测项在不同历史基线中保存了不同名称时，取更新时间最新的基线中的名称
                     * @param _evaluationSetName 评测项名称，仅用于展示 同一评测项在不同历史基线中保存了不同名称时，取更新时间最新的基线中的名称
                     * 
                     */
                    void SetEvaluationSetName(const std::string& _evaluationSetName);

                    /**
                     * 判断参数 EvaluationSetName 是否已赋值
                     * @return EvaluationSetName 是否已赋值
                     * 
                     */
                    bool EvaluationSetNameHasBeenSet() const;

                    /**
                     * 获取压测配置名称，用于区分同一评测集下的不同压测配置 性能评测填写；效果评测恒为空。历史数据没有配置名称时为空，按空配置参与比较
                     * @return ConfigName 压测配置名称，用于区分同一评测集下的不同压测配置 性能评测填写；效果评测恒为空。历史数据没有配置名称时为空，按空配置参与比较
                     * 
                     */
                    std::string GetConfigName() const;

                    /**
                     * 设置压测配置名称，用于区分同一评测集下的不同压测配置 性能评测填写；效果评测恒为空。历史数据没有配置名称时为空，按空配置参与比较
                     * @param _configName 压测配置名称，用于区分同一评测集下的不同压测配置 性能评测填写；效果评测恒为空。历史数据没有配置名称时为空，按空配置参与比较
                     * 
                     */
                    void SetConfigName(const std::string& _configName);

                    /**
                     * 判断参数 ConfigName 是否已赋值
                     * @return ConfigName 是否已赋值
                     * 
                     */
                    bool ConfigNameHasBeenSet() const;

                private:

                    /**
                     * 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 评测项ID
                     */
                    std::string m_evaluationSetId;
                    bool m_evaluationSetIdHasBeenSet;

                    /**
                     * 评测项名称，仅用于展示 同一评测项在不同历史基线中保存了不同名称时，取更新时间最新的基线中的名称
                     */
                    std::string m_evaluationSetName;
                    bool m_evaluationSetNameHasBeenSet;

                    /**
                     * 压测配置名称，用于区分同一评测集下的不同压测配置 性能评测填写；效果评测恒为空。历史数据没有配置名称时为空，按空配置参与比较
                     */
                    std::string m_configName;
                    bool m_configNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETKEY_H_
