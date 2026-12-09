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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwConsumerGroup.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelScope.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWConsumerModelScope.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 消费者结构
                */
                class CNAPIGwConsumer : public AbstractModel
                {
                public:
                    CNAPIGwConsumer();
                    ~CNAPIGwConsumer() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>消费者 ID。</p>
                     * @return ConsumerId <p>消费者 ID。</p>
                     * 
                     */
                    std::string GetConsumerId() const;

                    /**
                     * 设置<p>消费者 ID。</p>
                     * @param _consumerId <p>消费者 ID。</p>
                     * 
                     */
                    void SetConsumerId(const std::string& _consumerId);

                    /**
                     * 判断参数 ConsumerId 是否已赋值
                     * @return ConsumerId 是否已赋值
                     * 
                     */
                    bool ConsumerIdHasBeenSet() const;

                    /**
                     * 获取<p>名字</p>
                     * @return Name <p>名字</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>名字</p>
                     * @param _name <p>名字</p>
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
                     * 获取<p>创建时间</p>
                     * @return CreateTime <p>创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createTime <p>创建时间</p>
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
                     * 获取<p>更新时间 yyyy-MM-dd hh:mm:ss</p>
                     * @return ModifyTime <p>更新时间 yyyy-MM-dd hh:mm:ss</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>更新时间 yyyy-MM-dd hh:mm:ss</p>
                     * @param _modifyTime <p>更新时间 yyyy-MM-dd hh:mm:ss</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>消费者优先级</p><p>枚举值：</p><ul><li>High： 高优</li><li>Medium： 中优</li><li>Low： 低优</li></ul>
                     * @return Priority <p>消费者优先级</p><p>枚举值：</p><ul><li>High： 高优</li><li>Medium： 中优</li><li>Low： 低优</li></ul>
                     * 
                     */
                    std::string GetPriority() const;

                    /**
                     * 设置<p>消费者优先级</p><p>枚举值：</p><ul><li>High： 高优</li><li>Medium： 中优</li><li>Low： 低优</li></ul>
                     * @param _priority <p>消费者优先级</p><p>枚举值：</p><ul><li>High： 高优</li><li>Medium： 中优</li><li>Low： 低优</li></ul>
                     * 
                     */
                    void SetPriority(const std::string& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>消费者分组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConsumerGroups <p>消费者分组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CNAPIGwConsumerGroup> GetConsumerGroups() const;

                    /**
                     * 设置<p>消费者分组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _consumerGroups <p>消费者分组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConsumerGroups(const std::vector<CNAPIGwConsumerGroup>& _consumerGroups);

                    /**
                     * 判断参数 ConsumerGroups 是否已赋值
                     * @return ConsumerGroups 是否已赋值
                     * 
                     */
                    bool ConsumerGroupsHasBeenSet() const;

                    /**
                     * 获取<p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li></ul>
                     * @return SyncStatus <p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li></ul>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li></ul>
                     * @param _syncStatus <p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li></ul>
                     * 
                     */
                    void SetSyncStatus(const std::string& _syncStatus);

                    /**
                     * 判断参数 SyncStatus 是否已赋值
                     * @return SyncStatus 是否已赋值
                     * 
                     */
                    bool SyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li><li>Consumer： 消费者</li><li>SecretKey： 密钥</li></ul>
                     * @return SourceType <p>资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li><li>Consumer： 消费者</li><li>SecretKey： 密钥</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li><li>Consumer： 消费者</li><li>SecretKey： 密钥</li></ul>
                     * @param _sourceType <p>资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li><li>Consumer： 消费者</li><li>SecretKey： 密钥</li></ul>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>同步版本</p>
                     * @return SyncedVersion <p>同步版本</p>
                     * 
                     */
                    std::string GetSyncedVersion() const;

                    /**
                     * 设置<p>同步版本</p>
                     * @param _syncedVersion <p>同步版本</p>
                     * 
                     */
                    void SetSyncedVersion(const std::string& _syncedVersion);

                    /**
                     * 判断参数 SyncedVersion 是否已赋值
                     * @return SyncedVersion 是否已赋值
                     * 
                     */
                    bool SyncedVersionHasBeenSet() const;

                    /**
                     * 获取<p>消费者展示名称；目录同步对象可与登录名不同。</p>
                     * @return DisplayName <p>消费者展示名称；目录同步对象可与登录名不同。</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>消费者展示名称；目录同步对象可与登录名不同。</p>
                     * @param _displayName <p>消费者展示名称；目录同步对象可与登录名不同。</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>消费者登录名称。</p>
                     * @return UserName <p>消费者登录名称。</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>消费者登录名称。</p>
                     * @param _userName <p>消费者登录名称。</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>目录消费者状态：active / disabled / soft_deleted。保留存量接口原始值，不转换为 AIGW 枚举。</p>
                     * @return Status <p>目录消费者状态：active / disabled / soft_deleted。保留存量接口原始值，不转换为 AIGW 枚举。</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>目录消费者状态：active / disabled / soft_deleted。保留存量接口原始值，不转换为 AIGW 枚举。</p>
                     * @param _status <p>目录消费者状态：active / disabled / soft_deleted。保留存量接口原始值，不转换为 AIGW 枚举。</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>消费者来源：manual / sync；保留目录隔离和同步对象只读规则。</p>
                     * @return Origin <p>消费者来源：manual / sync；保留目录隔离和同步对象只读规则。</p>
                     * 
                     */
                    std::string GetOrigin() const;

                    /**
                     * 设置<p>消费者来源：manual / sync；保留目录隔离和同步对象只读规则。</p>
                     * @param _origin <p>消费者来源：manual / sync；保留目录隔离和同步对象只读规则。</p>
                     * 
                     */
                    void SetOrigin(const std::string& _origin);

                    /**
                     * 判断参数 Origin 是否已赋值
                     * @return Origin 是否已赋值
                     * 
                     */
                    bool OriginHasBeenSet() const;

                    /**
                     * 获取<p>产生该消费者的同步源 ID；手工消费者可为空。</p>
                     * @return SyncSourceId <p>产生该消费者的同步源 ID；手工消费者可为空。</p>
                     * 
                     */
                    std::string GetSyncSourceId() const;

                    /**
                     * 设置<p>产生该消费者的同步源 ID；手工消费者可为空。</p>
                     * @param _syncSourceId <p>产生该消费者的同步源 ID；手工消费者可为空。</p>
                     * 
                     */
                    void SetSyncSourceId(const std::string& _syncSourceId);

                    /**
                     * 判断参数 SyncSourceId 是否已赋值
                     * @return SyncSourceId 是否已赋值
                     * 
                     */
                    bool SyncSourceIdHasBeenSet() const;

                    /**
                     * 获取<p>对象在外部目录中的稳定标识；手工消费者可为空。</p>
                     * @return ExternalId <p>对象在外部目录中的稳定标识；手工消费者可为空。</p>
                     * 
                     */
                    std::string GetExternalId() const;

                    /**
                     * 设置<p>对象在外部目录中的稳定标识；手工消费者可为空。</p>
                     * @param _externalId <p>对象在外部目录中的稳定标识；手工消费者可为空。</p>
                     * 
                     */
                    void SetExternalId(const std::string& _externalId);

                    /**
                     * 判断参数 ExternalId 是否已赋值
                     * @return ExternalId 是否已赋值
                     * 
                     */
                    bool ExternalIdHasBeenSet() const;

                    /**
                     * 获取<p>模型可用范围</p>
                     * @return ModelScope <p>模型可用范围</p>
                     * 
                     */
                    AIGWModelScope GetModelScope() const;

                    /**
                     * 设置<p>模型可用范围</p>
                     * @param _modelScope <p>模型可用范围</p>
                     * 
                     */
                    void SetModelScope(const AIGWModelScope& _modelScope);

                    /**
                     * 判断参数 ModelScope 是否已赋值
                     * @return ModelScope 是否已赋值
                     * 
                     */
                    bool ModelScopeHasBeenSet() const;

                    /**
                     * 获取<p>生效的模型 + 供应商明细</p>
                     * @return EffectiveAllowedModels <p>生效的模型 + 供应商明细</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetEffectiveAllowedModels() const;

                    /**
                     * 设置<p>生效的模型 + 供应商明细</p>
                     * @param _effectiveAllowedModels <p>生效的模型 + 供应商明细</p>
                     * 
                     */
                    void SetEffectiveAllowedModels(const std::vector<AIGWAllowedModel>& _effectiveAllowedModels);

                    /**
                     * 判断参数 EffectiveAllowedModels 是否已赋值
                     * @return EffectiveAllowedModels 是否已赋值
                     * 
                     */
                    bool EffectiveAllowedModelsHasBeenSet() const;

                    /**
                     * 获取<p>从消费者组继承的模型范围</p>
                     * @return ConsumerInheritModelScope <p>从消费者组继承的模型范围</p>
                     * 
                     */
                    AIGWConsumerModelScope GetConsumerInheritModelScope() const;

                    /**
                     * 设置<p>从消费者组继承的模型范围</p>
                     * @param _consumerInheritModelScope <p>从消费者组继承的模型范围</p>
                     * 
                     */
                    void SetConsumerInheritModelScope(const AIGWConsumerModelScope& _consumerInheritModelScope);

                    /**
                     * 判断参数 ConsumerInheritModelScope 是否已赋值
                     * @return ConsumerInheritModelScope 是否已赋值
                     * 
                     */
                    bool ConsumerInheritModelScopeHasBeenSet() const;

                private:

                    /**
                     * <p>消费者 ID。</p>
                     */
                    std::string m_consumerId;
                    bool m_consumerIdHasBeenSet;

                    /**
                     * <p>名字</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间 yyyy-MM-dd hh:mm:ss</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>消费者优先级</p><p>枚举值：</p><ul><li>High： 高优</li><li>Medium： 中优</li><li>Low： 低优</li></ul>
                     */
                    std::string m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>消费者分组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CNAPIGwConsumerGroup> m_consumerGroups;
                    bool m_consumerGroupsHasBeenSet;

                    /**
                     * <p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li></ul>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li><li>Consumer： 消费者</li><li>SecretKey： 密钥</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>同步版本</p>
                     */
                    std::string m_syncedVersion;
                    bool m_syncedVersionHasBeenSet;

                    /**
                     * <p>消费者展示名称；目录同步对象可与登录名不同。</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>消费者登录名称。</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>目录消费者状态：active / disabled / soft_deleted。保留存量接口原始值，不转换为 AIGW 枚举。</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>消费者来源：manual / sync；保留目录隔离和同步对象只读规则。</p>
                     */
                    std::string m_origin;
                    bool m_originHasBeenSet;

                    /**
                     * <p>产生该消费者的同步源 ID；手工消费者可为空。</p>
                     */
                    std::string m_syncSourceId;
                    bool m_syncSourceIdHasBeenSet;

                    /**
                     * <p>对象在外部目录中的稳定标识；手工消费者可为空。</p>
                     */
                    std::string m_externalId;
                    bool m_externalIdHasBeenSet;

                    /**
                     * <p>模型可用范围</p>
                     */
                    AIGWModelScope m_modelScope;
                    bool m_modelScopeHasBeenSet;

                    /**
                     * <p>生效的模型 + 供应商明细</p>
                     */
                    std::vector<AIGWAllowedModel> m_effectiveAllowedModels;
                    bool m_effectiveAllowedModelsHasBeenSet;

                    /**
                     * <p>从消费者组继承的模型范围</p>
                     */
                    AIGWConsumerModelScope m_consumerInheritModelScope;
                    bool m_consumerInheritModelScopeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCONSUMER_H_
