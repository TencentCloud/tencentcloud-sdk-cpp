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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEDETAILRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEDETAILRESPONSE_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeDatabaseDetail返回参数结构体
                */
                class DescribeDatabaseDetailResponse : public AbstractModel
                {
                public:
                    DescribeDatabaseDetailResponse();
                    ~DescribeDatabaseDetailResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>平台托管 PostgreSQL 的库 ID。</p><p>平台托管 PostgreSQL 的库 ID，makers- 加 8 位小写字母或数字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseId <p>平台托管 PostgreSQL 的库 ID。</p><p>平台托管 PostgreSQL 的库 ID，makers- 加 8 位小写字母或数字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>数据库名称。</p><p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name <p>数据库名称。</p><p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>数据库展示名称。</p><p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DisplayName <p>数据库展示名称。</p><p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>生效套餐，配额按此套餐计算。</p><p>按站点推导的套餐。plan-free、plan-makers-pro、plan-makers-business。库数上限按这个套餐算</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Plan <p>生效套餐，配额按此套餐计算。</p><p>按站点推导的套餐。plan-free、plan-makers-pro、plan-makers-business。库数上限按这个套餐算</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPlan() const;

                    /**
                     * 判断参数 Plan 是否已赋值
                     * @return Plan 是否已赋值
                     * 
                     */
                    bool PlanHasBeenSet() const;

                    /**
                     * 获取<p>数据库所在地域，不是公共请求接入地域。</p><p>库所在地域。ap-guangzhou、ap-singapore。这是库地域，不是公共参数 Region</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Region <p>数据库所在地域，不是公共请求接入地域。</p><p>库所在地域。ap-guangzhou、ap-singapore。这是库地域，不是公共参数 Region</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>数据库归属工作空间。</p><p>库归属站点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ZoneId <p>数据库归属工作空间。</p><p>库归属站点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>库状态：CREATING、READY、MIGRATING、DELETING、DELETED 或 FAILED。</p><p>库状态。CREATING、READY、MIGRATING、DELETING、DELETED、FAILED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>库状态：CREATING、READY、MIGRATING、DELETING、DELETED 或 FAILED。</p><p>库状态。CREATING、READY、MIGRATING、DELETING、DELETED、FAILED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>建库失败码，例如 ProvisionFailed；成功时为 null。</p><p>失败码。成功时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FailureCode <p>建库失败码，例如 ProvisionFailed；成功时为 null。</p><p>失败码。成功时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 判断参数 FailureCode 是否已赋值
                     * @return FailureCode 是否已赋值
                     * 
                     */
                    bool FailureCodeHasBeenSet() const;

                    /**
                     * 获取<p>是否因存储超限被设为只读；读取失败时为 false。</p><p>存储达到配额、库已被设为只读时为 true。查询失败按 false</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StorageOverLimit <p>是否因存储超限被设为只读；读取失败时为 false。</p><p>存储达到配额、库已被设为只读时为 true。查询失败按 false</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetStorageOverLimit() const;

                    /**
                     * 判断参数 StorageOverLimit 是否已赋值
                     * @return StorageOverLimit 是否已赋值
                     * 
                     */
                    bool StorageOverLimitHasBeenSet() const;

                    /**
                     * 获取<p>Data API 主机名；不可用时不返回。</p><p>Data API 主机名。未知地域时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataApiHost <p>Data API 主机名；不可用时不返回。</p><p>Data API 主机名。未知地域时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataApiHost() const;

                    /**
                     * 判断参数 DataApiHost 是否已赋值
                     * @return DataApiHost 是否已赋值
                     * 
                     */
                    bool DataApiHostHasBeenSet() const;

                    /**
                     * 获取<p>Data API 地址；不可用时不返回。</p><p>Data API 地址，https://{DataApiHost}/rest/v1。未知地域时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataApiUrl <p>Data API 地址；不可用时不返回。</p><p>Data API 地址，https://{DataApiHost}/rest/v1。未知地域时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                    /**
                     * 获取<p>Data API 可公开密钥，以 pk_ 开头；没有时不返回。</p><p>Data API 可公开密钥，pk_ 开头。台账里没有时不返回。sk_ 只在 RevealDatabaseCredential 下发</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishableKey <p>Data API 可公开密钥，以 pk_ 开头；没有时不返回。</p><p>Data API 可公开密钥，pk_ 开头。台账里没有时不返回。sk_ 只在 RevealDatabaseCredential 下发</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublishableKey() const;

                    /**
                     * 判断参数 PublishableKey 是否已赋值
                     * @return PublishableKey 是否已赋值
                     * 
                     */
                    bool PublishableKeyHasBeenSet() const;

                    /**
                     * 获取<p>创建时间。</p><p>创建时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedOn <p>创建时间。</p><p>创建时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                    /**
                     * 获取<p>最后修改时间。</p><p>最后修改时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModifiedOn <p>最后修改时间。</p><p>最后修改时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetModifiedOn() const;

                    /**
                     * 判断参数 ModifiedOn 是否已赋值
                     * @return ModifiedOn 是否已赋值
                     * 
                     */
                    bool ModifiedOnHasBeenSet() const;

                    /**
                     * 获取<p>数据库实际磁盘用量（字节）；仅 READY 且读到用量时返回，缺省不等于 0。</p>
                     * @return StorageUsedBytes <p>数据库实际磁盘用量（字节）；仅 READY 且读到用量时返回，缺省不等于 0。</p>
                     * 
                     */
                    int64_t GetStorageUsedBytes() const;

                    /**
                     * 判断参数 StorageUsedBytes 是否已赋值
                     * @return StorageUsedBytes 是否已赋值
                     * 
                     */
                    bool StorageUsedBytesHasBeenSet() const;

                private:

                    /**
                     * <p>平台托管 PostgreSQL 的库 ID。</p><p>平台托管 PostgreSQL 的库 ID，makers- 加 8 位小写字母或数字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>数据库名称。</p><p>数据库名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>数据库展示名称。</p><p>展示名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>生效套餐，配额按此套餐计算。</p><p>按站点推导的套餐。plan-free、plan-makers-pro、plan-makers-business。库数上限按这个套餐算</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_plan;
                    bool m_planHasBeenSet;

                    /**
                     * <p>数据库所在地域，不是公共请求接入地域。</p><p>库所在地域。ap-guangzhou、ap-singapore。这是库地域，不是公共参数 Region</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>数据库归属工作空间。</p><p>库归属站点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>库状态：CREATING、READY、MIGRATING、DELETING、DELETED 或 FAILED。</p><p>库状态。CREATING、READY、MIGRATING、DELETING、DELETED、FAILED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>建库失败码，例如 ProvisionFailed；成功时为 null。</p><p>失败码。成功时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * <p>是否因存储超限被设为只读；读取失败时为 false。</p><p>存储达到配额、库已被设为只读时为 true。查询失败按 false</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_storageOverLimit;
                    bool m_storageOverLimitHasBeenSet;

                    /**
                     * <p>Data API 主机名；不可用时不返回。</p><p>Data API 主机名。未知地域时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataApiHost;
                    bool m_dataApiHostHasBeenSet;

                    /**
                     * <p>Data API 地址；不可用时不返回。</p><p>Data API 地址，https://{DataApiHost}/rest/v1。未知地域时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                    /**
                     * <p>Data API 可公开密钥，以 pk_ 开头；没有时不返回。</p><p>Data API 可公开密钥，pk_ 开头。台账里没有时不返回。sk_ 只在 RevealDatabaseCredential 下发</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publishableKey;
                    bool m_publishableKeyHasBeenSet;

                    /**
                     * <p>创建时间。</p><p>创建时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                    /**
                     * <p>最后修改时间。</p><p>最后修改时间，ISO 8601</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_modifiedOn;
                    bool m_modifiedOnHasBeenSet;

                    /**
                     * <p>数据库实际磁盘用量（字节）；仅 READY 且读到用量时返回，缺省不等于 0。</p>
                     */
                    int64_t m_storageUsedBytes;
                    bool m_storageUsedBytesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEDETAILRESPONSE_H_
