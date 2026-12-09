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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEACCESSHISTOGRAMRESPONSE_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEACCESSHISTOGRAMRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/waf/v20180125/model/AccessHistogramItem.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * DescribeAccessHistogram返回参数结构体
                */
                class DescribeAccessHistogramResponse : public AbstractModel
                {
                public:
                    DescribeAccessHistogramResponse();
                    ~DescribeAccessHistogramResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>柱状图间隔时间差，单位ms</p>
                     * @return Interval <p>柱状图间隔时间差，单位ms</p>
                     * 
                     */
                    int64_t GetInterval() const;

                    /**
                     * 判断参数 Interval 是否已赋值
                     * @return Interval 是否已赋值
                     * 
                     */
                    bool IntervalHasBeenSet() const;

                    /**
                     * 获取<p>满足条件的日志条数</p>
                     * @return TotalCount <p>满足条件的日志条数</p>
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
                     * 获取<p>注意：此字段可能返回 null，表示取不到有效值</p>
                     * @return HistogramInfos <p>注意：此字段可能返回 null，表示取不到有效值</p>
                     * 
                     */
                    std::vector<AccessHistogramItem> GetHistogramInfos() const;

                    /**
                     * 判断参数 HistogramInfos 是否已赋值
                     * @return HistogramInfos 是否已赋值
                     * 
                     */
                    bool HistogramInfosHasBeenSet() const;

                private:

                    /**
                     * <p>柱状图间隔时间差，单位ms</p>
                     */
                    int64_t m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>满足条件的日志条数</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>注意：此字段可能返回 null，表示取不到有效值</p>
                     */
                    std::vector<AccessHistogramItem> m_histogramInfos;
                    bool m_histogramInfosHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEACCESSHISTOGRAMRESPONSE_H_
