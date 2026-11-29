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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBENODEDATADISKSRESPONSE_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBENODEDATADISKSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/CBSInstance.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * DescribeNodeDataDisks返回参数结构体
                */
                class DescribeNodeDataDisksResponse : public AbstractModel
                {
                public:
                    DescribeNodeDataDisksResponse();
                    ~DescribeNodeDataDisksResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>总数量</p>
                     * @return TotalCount <p>总数量</p>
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
                     * 获取<p>云盘列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CBSList <p>云盘列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CBSInstance> GetCBSList() const;

                    /**
                     * 判断参数 CBSList 是否已赋值
                     * @return CBSList 是否已赋值
                     * 
                     */
                    bool CBSListHasBeenSet() const;

                    /**
                     * 获取<p>云盘最大容量</p>
                     * @return MaxSize <p>云盘最大容量</p>
                     * 
                     */
                    uint64_t GetMaxSize() const;

                    /**
                     * 判断参数 MaxSize 是否已赋值
                     * @return MaxSize 是否已赋值
                     * 
                     */
                    bool MaxSizeHasBeenSet() const;

                    /**
                     * 获取<p>云硬盘最大额外性能值</p>
                     * @return MaxThroughputPerformance <p>云硬盘最大额外性能值</p>
                     * 
                     */
                    int64_t GetMaxThroughputPerformance() const;

                    /**
                     * 判断参数 MaxThroughputPerformance 是否已赋值
                     * @return MaxThroughputPerformance 是否已赋值
                     * 
                     */
                    bool MaxThroughputPerformanceHasBeenSet() const;

                    /**
                     * 获取<p>云硬盘可调整额外性能的范围</p>
                     * @return ExtraPerformanceRange <p>云硬盘可调整额外性能的范围</p>
                     * 
                     */
                    std::vector<int64_t> GetExtraPerformanceRange() const;

                    /**
                     * 判断参数 ExtraPerformanceRange 是否已赋值
                     * @return ExtraPerformanceRange 是否已赋值
                     * 
                     */
                    bool ExtraPerformanceRangeHasBeenSet() const;

                private:

                    /**
                     * <p>总数量</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>云盘列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CBSInstance> m_cBSList;
                    bool m_cBSListHasBeenSet;

                    /**
                     * <p>云盘最大容量</p>
                     */
                    uint64_t m_maxSize;
                    bool m_maxSizeHasBeenSet;

                    /**
                     * <p>云硬盘最大额外性能值</p>
                     */
                    int64_t m_maxThroughputPerformance;
                    bool m_maxThroughputPerformanceHasBeenSet;

                    /**
                     * <p>云硬盘可调整额外性能的范围</p>
                     */
                    std::vector<int64_t> m_extraPerformanceRange;
                    bool m_extraPerformanceRangeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBENODEDATADISKSRESPONSE_H_
