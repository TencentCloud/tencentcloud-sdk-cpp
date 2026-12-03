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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_METRICSCORERANGE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_METRICSCORERANGE_H_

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
                * 评测数据集-评测指标分数范围
                */
                class MetricScoreRange : public AbstractModel
                {
                public:
                    MetricScoreRange();
                    ~MetricScoreRange() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>评测指标名称</p>
                     * @return Name <p>评测指标名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>评测指标名称</p>
                     * @param _name <p>评测指标名称</p>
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
                     * 获取<p>该评测指标下最小评分值</p>
                     * @return Min <p>该评测指标下最小评分值</p>
                     * 
                     */
                    double GetMin() const;

                    /**
                     * 设置<p>该评测指标下最小评分值</p>
                     * @param _min <p>该评测指标下最小评分值</p>
                     * 
                     */
                    void SetMin(const double& _min);

                    /**
                     * 判断参数 Min 是否已赋值
                     * @return Min 是否已赋值
                     * 
                     */
                    bool MinHasBeenSet() const;

                    /**
                     * 获取<p>该评测指标下最大评分值</p>
                     * @return Max <p>该评测指标下最大评分值</p>
                     * 
                     */
                    double GetMax() const;

                    /**
                     * 设置<p>该评测指标下最大评分值</p>
                     * @param _max <p>该评测指标下最大评分值</p>
                     * 
                     */
                    void SetMax(const double& _max);

                    /**
                     * 判断参数 Max 是否已赋值
                     * @return Max 是否已赋值
                     * 
                     */
                    bool MaxHasBeenSet() const;

                private:

                    /**
                     * <p>评测指标名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>该评测指标下最小评分值</p>
                     */
                    double m_min;
                    bool m_minHasBeenSet;

                    /**
                     * <p>该评测指标下最大评分值</p>
                     */
                    double m_max;
                    bool m_maxHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_METRICSCORERANGE_H_
