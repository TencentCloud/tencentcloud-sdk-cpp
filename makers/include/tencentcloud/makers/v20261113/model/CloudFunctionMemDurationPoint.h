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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMEMDURATIONPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMEMDURATIONPOINT_H_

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
                * 云函数与 Agent 资源使用量时序点
                */
                class CloudFunctionMemDurationPoint : public AbstractModel
                {
                public:
                    CloudFunctionMemDurationPoint();
                    ~CloudFunctionMemDurationPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Ts <p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTs() const;

                    /**
                     * 设置<p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ts <p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTs(const int64_t& _ts);

                    /**
                     * 判断参数 Ts 是否已赋值
                     * @return Ts 是否已赋值
                     * 
                     */
                    bool TsHasBeenSet() const;

                    /**
                     * 获取<p>资源使用量（MB·ms）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Sum <p>资源使用量（MB·ms）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetSum() const;

                    /**
                     * 设置<p>资源使用量（MB·ms）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sum <p>资源使用量（MB·ms）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSum(const double& _sum);

                    /**
                     * 判断参数 Sum 是否已赋值
                     * @return Sum 是否已赋值
                     * 
                     */
                    bool SumHasBeenSet() const;

                    /**
                     * 获取<p>计费口径 GB·s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GbSeconds <p>计费口径 GB·s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetGbSeconds() const;

                    /**
                     * 设置<p>计费口径 GB·s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _gbSeconds <p>计费口径 GB·s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGbSeconds(const double& _gbSeconds);

                    /**
                     * 判断参数 GbSeconds 是否已赋值
                     * @return GbSeconds 是否已赋值
                     * 
                     */
                    bool GbSecondsHasBeenSet() const;

                private:

                    /**
                     * <p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_ts;
                    bool m_tsHasBeenSet;

                    /**
                     * <p>资源使用量（MB·ms）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_sum;
                    bool m_sumHasBeenSet;

                    /**
                     * <p>计费口径 GB·s</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_gbSeconds;
                    bool m_gbSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMEMDURATIONPOINT_H_
