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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_AGGREGATEDMETRIC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_AGGREGATEDMETRIC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/DetailedMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 聚合指标内容
                */
                class AggregatedMetric : public AbstractModel
                {
                public:
                    AggregatedMetric();
                    ~AggregatedMetric() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取聚合指标名称
                     * @return Name 聚合指标名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置聚合指标名称
                     * @param _name 聚合指标名称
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
                     * 获取聚合方式
                     * @return Method 聚合方式
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置聚合方式
                     * @param _method 聚合方式
                     * 
                     */
                    void SetMethod(const std::string& _method);

                    /**
                     * 判断参数 Method 是否已赋值
                     * @return Method 是否已赋值
                     * 
                     */
                    bool MethodHasBeenSet() const;

                    /**
                     * 获取聚合指标所包含的评测指标
                     * @return DetailedMetrics 聚合指标所包含的评测指标
                     * 
                     */
                    std::vector<DetailedMetric> GetDetailedMetrics() const;

                    /**
                     * 设置聚合指标所包含的评测指标
                     * @param _detailedMetrics 聚合指标所包含的评测指标
                     * 
                     */
                    void SetDetailedMetrics(const std::vector<DetailedMetric>& _detailedMetrics);

                    /**
                     * 判断参数 DetailedMetrics 是否已赋值
                     * @return DetailedMetrics 是否已赋值
                     * 
                     */
                    bool DetailedMetricsHasBeenSet() const;

                private:

                    /**
                     * 聚合指标名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 聚合方式
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * 聚合指标所包含的评测指标
                     */
                    std::vector<DetailedMetric> m_detailedMetrics;
                    bool m_detailedMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_AGGREGATEDMETRIC_H_
