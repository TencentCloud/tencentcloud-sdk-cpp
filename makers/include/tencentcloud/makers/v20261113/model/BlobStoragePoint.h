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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBSTORAGEPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBSTORAGEPOINT_H_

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
                * Blob 存储容量快照点
                */
                class BlobStoragePoint : public AbstractModel
                {
                public:
                    BlobStoragePoint();
                    ~BlobStoragePoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>快照时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SnapshotTime <p>快照时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSnapshotTime() const;

                    /**
                     * 设置<p>快照时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _snapshotTime <p>快照时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSnapshotTime(const std::string& _snapshotTime);

                    /**
                     * 判断参数 SnapshotTime 是否已赋值
                     * @return SnapshotTime 是否已赋值
                     * 
                     */
                    bool SnapshotTimeHasBeenSet() const;

                    /**
                     * 获取<p>存储总大小（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TotalSizeBytes <p>存储总大小（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTotalSizeBytes() const;

                    /**
                     * 设置<p>存储总大小（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _totalSizeBytes <p>存储总大小（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTotalSizeBytes(const int64_t& _totalSizeBytes);

                    /**
                     * 判断参数 TotalSizeBytes 是否已赋值
                     * @return TotalSizeBytes 是否已赋值
                     * 
                     */
                    bool TotalSizeBytesHasBeenSet() const;

                    /**
                     * 获取<p>对象总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ObjectCount <p>对象总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetObjectCount() const;

                    /**
                     * 设置<p>对象总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _objectCount <p>对象总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetObjectCount(const int64_t& _objectCount);

                    /**
                     * 判断参数 ObjectCount 是否已赋值
                     * @return ObjectCount 是否已赋值
                     * 
                     */
                    bool ObjectCountHasBeenSet() const;

                private:

                    /**
                     * <p>快照时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_snapshotTime;
                    bool m_snapshotTimeHasBeenSet;

                    /**
                     * <p>存储总大小（字节）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_totalSizeBytes;
                    bool m_totalSizeBytesHasBeenSet;

                    /**
                     * <p>对象总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_objectCount;
                    bool m_objectCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_BLOBSTORAGEPOINT_H_
