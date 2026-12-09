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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBTIMESERIESITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBTIMESERIESITEM_H_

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
                * Blob 请求与流量时序点
                */
                class BlobTimeSeriesItem : public AbstractModel
                {
                public:
                    BlobTimeSeriesItem();
                    ~BlobTimeSeriesItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>时间桶标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeBucket <p>时间桶标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTimeBucket() const;

                    /**
                     * 设置<p>时间桶标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timeBucket <p>时间桶标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimeBucket(const std::string& _timeBucket);

                    /**
                     * 判断参数 TimeBucket 是否已赋值
                     * @return TimeBucket 是否已赋值
                     * 
                     */
                    bool TimeBucketHasBeenSet() const;

                    /**
                     * 获取<p>简单操作（读）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SimpleOps <p>简单操作（读）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSimpleOps() const;

                    /**
                     * 设置<p>简单操作（读）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _simpleOps <p>简单操作（读）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSimpleOps(const int64_t& _simpleOps);

                    /**
                     * 判断参数 SimpleOps 是否已赋值
                     * @return SimpleOps 是否已赋值
                     * 
                     */
                    bool SimpleOpsHasBeenSet() const;

                    /**
                     * 获取<p>复杂操作（写）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ComplexOps <p>复杂操作（写）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetComplexOps() const;

                    /**
                     * 设置<p>复杂操作（写）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _complexOps <p>复杂操作（写）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetComplexOps(const int64_t& _complexOps);

                    /**
                     * 判断参数 ComplexOps 是否已赋值
                     * @return ComplexOps 是否已赋值
                     * 
                     */
                    bool ComplexOpsHasBeenSet() const;

                    /**
                     * 获取<p>外网出流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EgressBytes <p>外网出流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetEgressBytes() const;

                    /**
                     * 设置<p>外网出流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _egressBytes <p>外网出流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEgressBytes(const int64_t& _egressBytes);

                    /**
                     * 判断参数 EgressBytes 是否已赋值
                     * @return EgressBytes 是否已赋值
                     * 
                     */
                    bool EgressBytesHasBeenSet() const;

                    /**
                     * 获取<p>入流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IngressBytes <p>入流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetIngressBytes() const;

                    /**
                     * 设置<p>入流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ingressBytes <p>入流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIngressBytes(const int64_t& _ingressBytes);

                    /**
                     * 判断参数 IngressBytes 是否已赋值
                     * @return IngressBytes 是否已赋值
                     * 
                     */
                    bool IngressBytesHasBeenSet() const;

                private:

                    /**
                     * <p>时间桶标识</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_timeBucket;
                    bool m_timeBucketHasBeenSet;

                    /**
                     * <p>简单操作（读）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_simpleOps;
                    bool m_simpleOpsHasBeenSet;

                    /**
                     * <p>复杂操作（写）次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_complexOps;
                    bool m_complexOpsHasBeenSet;

                    /**
                     * <p>外网出流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_egressBytes;
                    bool m_egressBytesHasBeenSet;

                    /**
                     * <p>入流量（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_ingressBytes;
                    bool m_ingressBytesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBTIMESERIESITEM_H_
