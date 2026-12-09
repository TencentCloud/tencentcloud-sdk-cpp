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

#ifndef TENCENTCLOUD_TSE_V20201207_MODEL_NETWORKACCESSCONTROL_H_
#define TENCENTCLOUD_TSE_V20201207_MODEL_NETWORKACCESSCONTROL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tse
    {
        namespace V20201207
        {
            namespace Model
            {
                /**
                * 网络访问策略
                */
                class NetworkAccessControl : public AbstractModel
                {
                public:
                    NetworkAccessControl();
                    ~NetworkAccessControl() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取访问模式：Whitelist|Blacklist
                     * @return Mode 访问模式：Whitelist|Blacklist
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置访问模式：Whitelist|Blacklist
                     * @param _mode 访问模式：Whitelist|Blacklist
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取白名单列表
                     * @return CidrWhiteList 白名单列表
                     * 
                     */
                    std::vector<std::string> GetCidrWhiteList() const;

                    /**
                     * 设置白名单列表
                     * @param _cidrWhiteList 白名单列表
                     * 
                     */
                    void SetCidrWhiteList(const std::vector<std::string>& _cidrWhiteList);

                    /**
                     * 判断参数 CidrWhiteList 是否已赋值
                     * @return CidrWhiteList 是否已赋值
                     * 
                     */
                    bool CidrWhiteListHasBeenSet() const;

                    /**
                     * 获取黑名单列表
                     * @return CidrBlackList 黑名单列表
                     * 
                     */
                    std::vector<std::string> GetCidrBlackList() const;

                    /**
                     * 设置黑名单列表
                     * @param _cidrBlackList 黑名单列表
                     * 
                     */
                    void SetCidrBlackList(const std::vector<std::string>& _cidrBlackList);

                    /**
                     * 判断参数 CidrBlackList 是否已赋值
                     * @return CidrBlackList 是否已赋值
                     * 
                     */
                    bool CidrBlackListHasBeenSet() const;

                    /**
                     * 获取访问策略来源：GlobalConfig / Custom。Describe 回填；Modify 入参不传默认 Custom。
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AccessControlSource 访问策略来源：GlobalConfig / Custom。Describe 回填；Modify 入参不传默认 Custom。
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAccessControlSource() const;

                    /**
                     * 设置访问策略来源：GlobalConfig / Custom。Describe 回填；Modify 入参不传默认 Custom。
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _accessControlSource 访问策略来源：GlobalConfig / Custom。Describe 回填；Modify 入参不传默认 Custom。
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAccessControlSource(const std::string& _accessControlSource);

                    /**
                     * 判断参数 AccessControlSource 是否已赋值
                     * @return AccessControlSource 是否已赋值
                     * 
                     */
                    bool AccessControlSourceHasBeenSet() const;

                    /**
                     * 获取全局配置ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GlobalConfigId 全局配置ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGlobalConfigId() const;

                    /**
                     * 设置全局配置ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _globalConfigId 全局配置ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGlobalConfigId(const std::string& _globalConfigId);

                    /**
                     * 判断参数 GlobalConfigId 是否已赋值
                     * @return GlobalConfigId 是否已赋值
                     * 
                     */
                    bool GlobalConfigIdHasBeenSet() const;

                    /**
                     * 获取引用配置名（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConfigName 引用配置名（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConfigName() const;

                    /**
                     * 设置引用配置名（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _configName 引用配置名（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfigName(const std::string& _configName);

                    /**
                     * 判断参数 ConfigName 是否已赋值
                     * @return ConfigName 是否已赋值
                     * 
                     */
                    bool ConfigNameHasBeenSet() const;

                    /**
                     * 获取引用配置的 Type（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConfigType 引用配置的 Type（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConfigType() const;

                    /**
                     * 设置引用配置的 Type（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _configType 引用配置的 Type（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfigType(const std::string& _configType);

                    /**
                     * 判断参数 ConfigType 是否已赋值
                     * @return ConfigType 是否已赋值
                     * 
                     */
                    bool ConfigTypeHasBeenSet() const;

                    /**
                     * 获取同步状态：pushing / synced / failed（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SyncStatus 同步状态：pushing / synced / failed（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置同步状态：pushing / synced / failed（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _syncStatus 同步状态：pushing / synced / failed（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取同步失败原因（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SyncMessage 同步失败原因（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSyncMessage() const;

                    /**
                     * 设置同步失败原因（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _syncMessage 同步失败原因（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSyncMessage(const std::string& _syncMessage);

                    /**
                     * 判断参数 SyncMessage 是否已赋值
                     * @return SyncMessage 是否已赋值
                     * 
                     */
                    bool SyncMessageHasBeenSet() const;

                private:

                    /**
                     * 访问模式：Whitelist|Blacklist
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * 白名单列表
                     */
                    std::vector<std::string> m_cidrWhiteList;
                    bool m_cidrWhiteListHasBeenSet;

                    /**
                     * 黑名单列表
                     */
                    std::vector<std::string> m_cidrBlackList;
                    bool m_cidrBlackListHasBeenSet;

                    /**
                     * 访问策略来源：GlobalConfig / Custom。Describe 回填；Modify 入参不传默认 Custom。
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_accessControlSource;
                    bool m_accessControlSourceHasBeenSet;

                    /**
                     * 全局配置ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_globalConfigId;
                    bool m_globalConfigIdHasBeenSet;

                    /**
                     * 引用配置名（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_configName;
                    bool m_configNameHasBeenSet;

                    /**
                     * 引用配置的 Type（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_configType;
                    bool m_configTypeHasBeenSet;

                    /**
                     * 同步状态：pushing / synced / failed（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * 同步失败原因（Describe 回填）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_syncMessage;
                    bool m_syncMessageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TSE_V20201207_MODEL_NETWORKACCESSCONTROL_H_
