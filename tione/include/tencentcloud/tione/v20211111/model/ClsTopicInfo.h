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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CLSTOPICINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CLSTOPICINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ClsTag.h>
#include <tencentcloud/tione/v20211111/model/ClsTopicExtendInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 镜像 CLS TopicInfo（日志/指标主题）
                */
                class ClsTopicInfo : public AbstractModel
                {
                public:
                    ClsTopicInfo();
                    ~ClsTopicInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取日志集 ID
                     * @return LogsetId 日志集 ID
                     * 
                     */
                    std::string GetLogsetId() const;

                    /**
                     * 设置日志集 ID
                     * @param _logsetId 日志集 ID
                     * 
                     */
                    void SetLogsetId(const std::string& _logsetId);

                    /**
                     * 判断参数 LogsetId 是否已赋值
                     * @return LogsetId 是否已赋值
                     * 
                     */
                    bool LogsetIdHasBeenSet() const;

                    /**
                     * 获取主题 ID
                     * @return TopicId 主题 ID
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置主题 ID
                     * @param _topicId 主题 ID
                     * 
                     */
                    void SetTopicId(const std::string& _topicId);

                    /**
                     * 判断参数 TopicId 是否已赋值
                     * @return TopicId 是否已赋值
                     * 
                     */
                    bool TopicIdHasBeenSet() const;

                    /**
                     * 获取主题名称
                     * @return TopicName 主题名称
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置主题名称
                     * @param _topicName 主题名称
                     * 
                     */
                    void SetTopicName(const std::string& _topicName);

                    /**
                     * 判断参数 TopicName 是否已赋值
                     * @return TopicName 是否已赋值
                     * 
                     */
                    bool TopicNameHasBeenSet() const;

                    /**
                     * 获取主题分区个数
                     * @return PartitionCount 主题分区个数
                     * 
                     */
                    int64_t GetPartitionCount() const;

                    /**
                     * 设置主题分区个数
                     * @param _partitionCount 主题分区个数
                     * 
                     */
                    void SetPartitionCount(const int64_t& _partitionCount);

                    /**
                     * 判断参数 PartitionCount 是否已赋值
                     * @return PartitionCount 是否已赋值
                     * 
                     */
                    bool PartitionCountHasBeenSet() const;

                    /**
                     * 获取主题是否开启索引
                     * @return Index 主题是否开启索引
                     * 
                     */
                    bool GetIndex() const;

                    /**
                     * 设置主题是否开启索引
                     * @param _index 主题是否开启索引
                     * 
                     */
                    void SetIndex(const bool& _index);

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                    /**
                     * 获取非空则表示创建该日志主题的服务方 Uin
                     * @return AssumerUin 非空则表示创建该日志主题的服务方 Uin
                     * 
                     */
                    uint64_t GetAssumerUin() const;

                    /**
                     * 设置非空则表示创建该日志主题的服务方 Uin
                     * @param _assumerUin 非空则表示创建该日志主题的服务方 Uin
                     * 
                     */
                    void SetAssumerUin(const uint64_t& _assumerUin);

                    /**
                     * 判断参数 AssumerUin 是否已赋值
                     * @return AssumerUin 是否已赋值
                     * 
                     */
                    bool AssumerUinHasBeenSet() const;

                    /**
                     * 获取云产品标识
                     * @return AssumerName 云产品标识
                     * 
                     */
                    std::string GetAssumerName() const;

                    /**
                     * 设置云产品标识
                     * @param _assumerName 云产品标识
                     * 
                     */
                    void SetAssumerName(const std::string& _assumerName);

                    /**
                     * 判断参数 AssumerName 是否已赋值
                     * @return AssumerName 是否已赋值
                     * 
                     */
                    bool AssumerNameHasBeenSet() const;

                    /**
                     * 获取创建时间，格式 yyyy-MM-dd HH:mm:ss
                     * @return CreateTime 创建时间，格式 yyyy-MM-dd HH:mm:ss
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间，格式 yyyy-MM-dd HH:mm:ss
                     * @param _createTime 创建时间，格式 yyyy-MM-dd HH:mm:ss
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取主题是否开启采集
                     * @return Status 主题是否开启采集
                     * 
                     */
                    bool GetStatus() const;

                    /**
                     * 设置主题是否开启采集
                     * @param _status 主题是否开启采集
                     * 
                     */
                    void SetStatus(const bool& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取主题绑定的标签信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tags 主题绑定的标签信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ClsTag> GetTags() const;

                    /**
                     * 设置主题绑定的标签信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tags 主题绑定的标签信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTags(const std::vector<ClsTag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取非空则表示创建该日志主题的服务方使用的角色
                     * @return RoleName 非空则表示创建该日志主题的服务方使用的角色
                     * 
                     */
                    std::string GetRoleName() const;

                    /**
                     * 设置非空则表示创建该日志主题的服务方使用的角色
                     * @param _roleName 非空则表示创建该日志主题的服务方使用的角色
                     * 
                     */
                    void SetRoleName(const std::string& _roleName);

                    /**
                     * 判断参数 RoleName 是否已赋值
                     * @return RoleName 是否已赋值
                     * 
                     */
                    bool RoleNameHasBeenSet() const;

                    /**
                     * 获取该主题是否开启自动分裂
                     * @return AutoSplit 该主题是否开启自动分裂
                     * 
                     */
                    bool GetAutoSplit() const;

                    /**
                     * 设置该主题是否开启自动分裂
                     * @param _autoSplit 该主题是否开启自动分裂
                     * 
                     */
                    void SetAutoSplit(const bool& _autoSplit);

                    /**
                     * 判断参数 AutoSplit 是否已赋值
                     * @return AutoSplit 是否已赋值
                     * 
                     */
                    bool AutoSplitHasBeenSet() const;

                    /**
                     * 获取开启自动分裂时允许的最大分区数
                     * @return MaxSplitPartitions 开启自动分裂时允许的最大分区数
                     * 
                     */
                    int64_t GetMaxSplitPartitions() const;

                    /**
                     * 设置开启自动分裂时允许的最大分区数
                     * @param _maxSplitPartitions 开启自动分裂时允许的最大分区数
                     * 
                     */
                    void SetMaxSplitPartitions(const int64_t& _maxSplitPartitions);

                    /**
                     * 判断参数 MaxSplitPartitions 是否已赋值
                     * @return MaxSplitPartitions 是否已赋值
                     * 
                     */
                    bool MaxSplitPartitionsHasBeenSet() const;

                    /**
                     * 获取主题的存储类型，hot/cold
                     * @return StorageType 主题的存储类型，hot/cold
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置主题的存储类型，hot/cold
                     * @param _storageType 主题的存储类型，hot/cold
                     * 
                     */
                    void SetStorageType(const std::string& _storageType);

                    /**
                     * 判断参数 StorageType 是否已赋值
                     * @return StorageType 是否已赋值
                     * 
                     */
                    bool StorageTypeHasBeenSet() const;

                    /**
                     * 获取生命周期，单位天
                     * @return Period 生命周期，单位天
                     * 
                     */
                    int64_t GetPeriod() const;

                    /**
                     * 设置生命周期，单位天
                     * @param _period 生命周期，单位天
                     * 
                     */
                    void SetPeriod(const int64_t& _period);

                    /**
                     * 判断参数 Period 是否已赋值
                     * @return Period 是否已赋值
                     * 
                     */
                    bool PeriodHasBeenSet() const;

                    /**
                     * 获取云产品二级标识
                     * @return SubAssumerName 云产品二级标识
                     * 
                     */
                    std::string GetSubAssumerName() const;

                    /**
                     * 设置云产品二级标识
                     * @param _subAssumerName 云产品二级标识
                     * 
                     */
                    void SetSubAssumerName(const std::string& _subAssumerName);

                    /**
                     * 判断参数 SubAssumerName 是否已赋值
                     * @return SubAssumerName 是否已赋值
                     * 
                     */
                    bool SubAssumerNameHasBeenSet() const;

                    /**
                     * 获取主题描述
                     * @return Describes 主题描述
                     * 
                     */
                    std::string GetDescribes() const;

                    /**
                     * 设置主题描述
                     * @param _describes 主题描述
                     * 
                     */
                    void SetDescribes(const std::string& _describes);

                    /**
                     * 判断参数 Describes 是否已赋值
                     * @return Describes 是否已赋值
                     * 
                     */
                    bool DescribesHasBeenSet() const;

                    /**
                     * 获取日志沉降标准存储生命周期，0 为未开启
                     * @return HotPeriod 日志沉降标准存储生命周期，0 为未开启
                     * 
                     */
                    uint64_t GetHotPeriod() const;

                    /**
                     * 设置日志沉降标准存储生命周期，0 为未开启
                     * @param _hotPeriod 日志沉降标准存储生命周期，0 为未开启
                     * 
                     */
                    void SetHotPeriod(const uint64_t& _hotPeriod);

                    /**
                     * 判断参数 HotPeriod 是否已赋值
                     * @return HotPeriod 是否已赋值
                     * 
                     */
                    bool HotPeriodHasBeenSet() const;

                    /**
                     * 获取kms-cls 服务秘钥 id
                     * @return KeyId kms-cls 服务秘钥 id
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 设置kms-cls 服务秘钥 id
                     * @param _keyId kms-cls 服务秘钥 id
                     * 
                     */
                    void SetKeyId(const std::string& _keyId);

                    /**
                     * 判断参数 KeyId 是否已赋值
                     * @return KeyId 是否已赋值
                     * 
                     */
                    bool KeyIdHasBeenSet() const;

                    /**
                     * 获取主题类型，0:日志主题，1:指标主题
                     * @return BizType 主题类型，0:日志主题，1:指标主题
                     * 
                     */
                    uint64_t GetBizType() const;

                    /**
                     * 设置主题类型，0:日志主题，1:指标主题
                     * @param _bizType 主题类型，0:日志主题，1:指标主题
                     * 
                     */
                    void SetBizType(const uint64_t& _bizType);

                    /**
                     * 判断参数 BizType 是否已赋值
                     * @return BizType 是否已赋值
                     * 
                     */
                    bool BizTypeHasBeenSet() const;

                    /**
                     * 获取免鉴权开关
                     * @return IsWebTracking 免鉴权开关
                     * 
                     */
                    bool GetIsWebTracking() const;

                    /**
                     * 设置免鉴权开关
                     * @param _isWebTracking 免鉴权开关
                     * 
                     */
                    void SetIsWebTracking(const bool& _isWebTracking);

                    /**
                     * 判断参数 IsWebTracking 是否已赋值
                     * @return IsWebTracking 是否已赋值
                     * 
                     */
                    bool IsWebTrackingHasBeenSet() const;

                    /**
                     * 获取日志主题扩展信息
                     * @return Extends 日志主题扩展信息
                     * 
                     */
                    ClsTopicExtendInfo GetExtends() const;

                    /**
                     * 设置日志主题扩展信息
                     * @param _extends 日志主题扩展信息
                     * 
                     */
                    void SetExtends(const ClsTopicExtendInfo& _extends);

                    /**
                     * 判断参数 Extends 是否已赋值
                     * @return Extends 是否已赋值
                     * 
                     */
                    bool ExtendsHasBeenSet() const;

                    /**
                     * 获取异步迁移任务 ID
                     * @return TopicAsyncTaskID 异步迁移任务 ID
                     * 
                     */
                    std::string GetTopicAsyncTaskID() const;

                    /**
                     * 设置异步迁移任务 ID
                     * @param _topicAsyncTaskID 异步迁移任务 ID
                     * 
                     */
                    void SetTopicAsyncTaskID(const std::string& _topicAsyncTaskID);

                    /**
                     * 判断参数 TopicAsyncTaskID 是否已赋值
                     * @return TopicAsyncTaskID 是否已赋值
                     * 
                     */
                    bool TopicAsyncTaskIDHasBeenSet() const;

                    /**
                     * 获取异步迁移状态
                     * @return MigrationStatus 异步迁移状态
                     * 
                     */
                    uint64_t GetMigrationStatus() const;

                    /**
                     * 设置异步迁移状态
                     * @param _migrationStatus 异步迁移状态
                     * 
                     */
                    void SetMigrationStatus(const uint64_t& _migrationStatus);

                    /**
                     * 判断参数 MigrationStatus 是否已赋值
                     * @return MigrationStatus 是否已赋值
                     * 
                     */
                    bool MigrationStatusHasBeenSet() const;

                    /**
                     * 获取异步迁移完成后预计生效日期
                     * @return EffectiveDate 异步迁移完成后预计生效日期
                     * 
                     */
                    std::string GetEffectiveDate() const;

                    /**
                     * 设置异步迁移完成后预计生效日期
                     * @param _effectiveDate 异步迁移完成后预计生效日期
                     * 
                     */
                    void SetEffectiveDate(const std::string& _effectiveDate);

                    /**
                     * 判断参数 EffectiveDate 是否已赋值
                     * @return EffectiveDate 是否已赋值
                     * 
                     */
                    bool EffectiveDateHasBeenSet() const;

                    /**
                     * 获取是否开启记录公网来源 ip 和服务端接收时间
                     * @return IsSourceFrom 是否开启记录公网来源 ip 和服务端接收时间
                     * 
                     */
                    bool GetIsSourceFrom() const;

                    /**
                     * 设置是否开启记录公网来源 ip 和服务端接收时间
                     * @param _isSourceFrom 是否开启记录公网来源 ip 和服务端接收时间
                     * 
                     */
                    void SetIsSourceFrom(const bool& _isSourceFrom);

                    /**
                     * 判断参数 IsSourceFrom 是否已赋值
                     * @return IsSourceFrom 是否已赋值
                     * 
                     */
                    bool IsSourceFromHasBeenSet() const;

                    /**
                     * 获取当前计费模式
                     * @return BillingMode 当前计费模式
                     * 
                     */
                    uint64_t GetBillingMode() const;

                    /**
                     * 设置当前计费模式
                     * @param _billingMode 当前计费模式
                     * 
                     */
                    void SetBillingMode(const uint64_t& _billingMode);

                    /**
                     * 判断参数 BillingMode 是否已赋值
                     * @return BillingMode 是否已赋值
                     * 
                     */
                    bool BillingModeHasBeenSet() const;

                    /**
                     * 获取异步任务成功后的新计费模式
                     * @return NewBillingMode 异步任务成功后的新计费模式
                     * 
                     */
                    uint64_t GetNewBillingMode() const;

                    /**
                     * 设置异步任务成功后的新计费模式
                     * @param _newBillingMode 异步任务成功后的新计费模式
                     * 
                     */
                    void SetNewBillingMode(const uint64_t& _newBillingMode);

                    /**
                     * 判断参数 NewBillingMode 是否已赋值
                     * @return NewBillingMode 是否已赋值
                     * 
                     */
                    bool NewBillingModeHasBeenSet() const;

                private:

                    /**
                     * 日志集 ID
                     */
                    std::string m_logsetId;
                    bool m_logsetIdHasBeenSet;

                    /**
                     * 主题 ID
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * 主题名称
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * 主题分区个数
                     */
                    int64_t m_partitionCount;
                    bool m_partitionCountHasBeenSet;

                    /**
                     * 主题是否开启索引
                     */
                    bool m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * 非空则表示创建该日志主题的服务方 Uin
                     */
                    uint64_t m_assumerUin;
                    bool m_assumerUinHasBeenSet;

                    /**
                     * 云产品标识
                     */
                    std::string m_assumerName;
                    bool m_assumerNameHasBeenSet;

                    /**
                     * 创建时间，格式 yyyy-MM-dd HH:mm:ss
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 主题是否开启采集
                     */
                    bool m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 主题绑定的标签信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ClsTag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 非空则表示创建该日志主题的服务方使用的角色
                     */
                    std::string m_roleName;
                    bool m_roleNameHasBeenSet;

                    /**
                     * 该主题是否开启自动分裂
                     */
                    bool m_autoSplit;
                    bool m_autoSplitHasBeenSet;

                    /**
                     * 开启自动分裂时允许的最大分区数
                     */
                    int64_t m_maxSplitPartitions;
                    bool m_maxSplitPartitionsHasBeenSet;

                    /**
                     * 主题的存储类型，hot/cold
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * 生命周期，单位天
                     */
                    int64_t m_period;
                    bool m_periodHasBeenSet;

                    /**
                     * 云产品二级标识
                     */
                    std::string m_subAssumerName;
                    bool m_subAssumerNameHasBeenSet;

                    /**
                     * 主题描述
                     */
                    std::string m_describes;
                    bool m_describesHasBeenSet;

                    /**
                     * 日志沉降标准存储生命周期，0 为未开启
                     */
                    uint64_t m_hotPeriod;
                    bool m_hotPeriodHasBeenSet;

                    /**
                     * kms-cls 服务秘钥 id
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * 主题类型，0:日志主题，1:指标主题
                     */
                    uint64_t m_bizType;
                    bool m_bizTypeHasBeenSet;

                    /**
                     * 免鉴权开关
                     */
                    bool m_isWebTracking;
                    bool m_isWebTrackingHasBeenSet;

                    /**
                     * 日志主题扩展信息
                     */
                    ClsTopicExtendInfo m_extends;
                    bool m_extendsHasBeenSet;

                    /**
                     * 异步迁移任务 ID
                     */
                    std::string m_topicAsyncTaskID;
                    bool m_topicAsyncTaskIDHasBeenSet;

                    /**
                     * 异步迁移状态
                     */
                    uint64_t m_migrationStatus;
                    bool m_migrationStatusHasBeenSet;

                    /**
                     * 异步迁移完成后预计生效日期
                     */
                    std::string m_effectiveDate;
                    bool m_effectiveDateHasBeenSet;

                    /**
                     * 是否开启记录公网来源 ip 和服务端接收时间
                     */
                    bool m_isSourceFrom;
                    bool m_isSourceFromHasBeenSet;

                    /**
                     * 当前计费模式
                     */
                    uint64_t m_billingMode;
                    bool m_billingModeHasBeenSet;

                    /**
                     * 异步任务成功后的新计费模式
                     */
                    uint64_t m_newBillingMode;
                    bool m_newBillingModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CLSTOPICINFO_H_
