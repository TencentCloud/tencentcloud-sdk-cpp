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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEBLOBSTATSRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEBLOBSTATSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/BlobTimeSeriesItem.h>
#include <tencentcloud/makers/v20261113/model/BlobStoragePoint.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeBlobStats返回参数结构体
                */
                class DescribeBlobStatsResponse : public AbstractModel
                {
                public:
                    DescribeBlobStatsResponse();
                    ~DescribeBlobStatsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>请求与流量时序列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeSeries <p>请求与流量时序列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<BlobTimeSeriesItem> GetTimeSeries() const;

                    /**
                     * 判断参数 TimeSeries 是否已赋值
                     * @return TimeSeries 是否已赋值
                     * 
                     */
                    bool TimeSeriesHasBeenSet() const;

                    /**
                     * 获取<p>存储容量快照曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Storage <p>存储容量快照曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<BlobStoragePoint> GetStorage() const;

                    /**
                     * 判断参数 Storage 是否已赋值
                     * @return Storage 是否已赋值
                     * 
                     */
                    bool StorageHasBeenSet() const;

                private:

                    /**
                     * <p>请求与流量时序列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<BlobTimeSeriesItem> m_timeSeries;
                    bool m_timeSeriesHasBeenSet;

                    /**
                     * <p>存储容量快照曲线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<BlobStoragePoint> m_storage;
                    bool m_storageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEBLOBSTATSRESPONSE_H_
