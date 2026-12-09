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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_STARTSANDBOXINSTANCEREQUEST_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_STARTSANDBOXINSTANCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/MountOption.h>
#include <tencentcloud/ags/v20250920/model/CustomConfiguration.h>
#include <tencentcloud/ags/v20250920/model/MetadataVar.h>
#include <tencentcloud/ags/v20250920/model/StorageMount.h>
#include <tencentcloud/ags/v20250920/model/ComputerConfiguration.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * StartSandboxInstance请求参数结构体
                */
                class StartSandboxInstanceRequest : public AbstractModel
                {
                public:
                    StartSandboxInstanceRequest();
                    ~StartSandboxInstanceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>沙箱工具 ID，与 ToolName 至少有一个要填</p>
                     * @return ToolId <p>沙箱工具 ID，与 ToolName 至少有一个要填</p>
                     * 
                     */
                    std::string GetToolId() const;

                    /**
                     * 设置<p>沙箱工具 ID，与 ToolName 至少有一个要填</p>
                     * @param _toolId <p>沙箱工具 ID，与 ToolName 至少有一个要填</p>
                     * 
                     */
                    void SetToolId(const std::string& _toolId);

                    /**
                     * 判断参数 ToolId 是否已赋值
                     * @return ToolId 是否已赋值
                     * 
                     */
                    bool ToolIdHasBeenSet() const;

                    /**
                     * 获取<p>沙箱工具名称，与 ToolId 至少有一个要填</p>
                     * @return ToolName <p>沙箱工具名称，与 ToolId 至少有一个要填</p>
                     * 
                     */
                    std::string GetToolName() const;

                    /**
                     * 设置<p>沙箱工具名称，与 ToolId 至少有一个要填</p>
                     * @param _toolName <p>沙箱工具名称，与 ToolId 至少有一个要填</p>
                     * 
                     */
                    void SetToolName(const std::string& _toolName);

                    /**
                     * 判断参数 ToolName 是否已赋值
                     * @return ToolName 是否已赋值
                     * 
                     */
                    bool ToolNameHasBeenSet() const;

                    /**
                     * 获取<p>待克隆的源沙箱 ID</p>
                     * @return SourceInstanceId <p>待克隆的源沙箱 ID</p>
                     * 
                     */
                    std::string GetSourceInstanceId() const;

                    /**
                     * 设置<p>待克隆的源沙箱 ID</p>
                     * @param _sourceInstanceId <p>待克隆的源沙箱 ID</p>
                     * 
                     */
                    void SetSourceInstanceId(const std::string& _sourceInstanceId);

                    /**
                     * 判断参数 SourceInstanceId 是否已赋值
                     * @return SourceInstanceId 是否已赋值
                     * 
                     */
                    bool SourceInstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>待启动的沙箱快照 ID</p>
                     * @return SnapshotId <p>待启动的沙箱快照 ID</p>
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置<p>待启动的沙箱快照 ID</p>
                     * @param _snapshotId <p>待启动的沙箱快照 ID</p>
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取<p>超时时间，超过这个时间就自动回收实例。支持格式：5m、300s、1h 等，默认 5m。最小 30s，最大 24h</p>
                     * @return Timeout <p>超时时间，超过这个时间就自动回收实例。支持格式：5m、300s、1h 等，默认 5m。最小 30s，最大 24h</p>
                     * 
                     */
                    std::string GetTimeout() const;

                    /**
                     * 设置<p>超时时间，超过这个时间就自动回收实例。支持格式：5m、300s、1h 等，默认 5m。最小 30s，最大 24h</p>
                     * @param _timeout <p>超时时间，超过这个时间就自动回收实例。支持格式：5m、300s、1h 等，默认 5m。最小 30s，最大 24h</p>
                     * 
                     */
                    void SetTimeout(const std::string& _timeout);

                    /**
                     * 判断参数 Timeout 是否已赋值
                     * @return Timeout 是否已赋值
                     * 
                     */
                    bool TimeoutHasBeenSet() const;

                    /**
                     * 获取<p>幂等性 Token，长度不超过 64 字符</p>
                     * @return ClientToken <p>幂等性 Token，长度不超过 64 字符</p>
                     * 
                     */
                    std::string GetClientToken() const;

                    /**
                     * 设置<p>幂等性 Token，长度不超过 64 字符</p>
                     * @param _clientToken <p>幂等性 Token，长度不超过 64 字符</p>
                     * 
                     */
                    void SetClientToken(const std::string& _clientToken);

                    /**
                     * 判断参数 ClientToken 是否已赋值
                     * @return ClientToken 是否已赋值
                     * 
                     */
                    bool ClientTokenHasBeenSet() const;

                    /**
                     * 获取<p>沙箱实例存储挂载配置</p>
                     * @return MountOptions <p>沙箱实例存储挂载配置</p>
                     * 
                     */
                    std::vector<MountOption> GetMountOptions() const;

                    /**
                     * 设置<p>沙箱实例存储挂载配置</p>
                     * @param _mountOptions <p>沙箱实例存储挂载配置</p>
                     * 
                     */
                    void SetMountOptions(const std::vector<MountOption>& _mountOptions);

                    /**
                     * 判断参数 MountOptions 是否已赋值
                     * @return MountOptions 是否已赋值
                     * 
                     */
                    bool MountOptionsHasBeenSet() const;

                    /**
                     * 获取<p>沙箱实例自定义配置</p>
                     * @return CustomConfiguration <p>沙箱实例自定义配置</p>
                     * 
                     */
                    CustomConfiguration GetCustomConfiguration() const;

                    /**
                     * 设置<p>沙箱实例自定义配置</p>
                     * @param _customConfiguration <p>沙箱实例自定义配置</p>
                     * 
                     */
                    void SetCustomConfiguration(const CustomConfiguration& _customConfiguration);

                    /**
                     * 判断参数 CustomConfiguration 是否已赋值
                     * @return CustomConfiguration 是否已赋值
                     * 
                     */
                    bool CustomConfigurationHasBeenSet() const;

                    /**
                     * 获取<p>沙箱访问认证模式</p><p>枚举值：</p><ul><li>DEFAULT： 默认，即TOKEN认证</li><li>TOKEN： Token认证，即所有端口访问都需携带Token</li><li>NONE： 免认证，即所有端口访问无需携带Token</li><li>PUBLIC： 公开模式，即ENVD管理端口（49983）访问需携带Token，其他端口无需携带Token</li></ul><p>默认值：DEFAULT</p>
                     * @return AuthMode <p>沙箱访问认证模式</p><p>枚举值：</p><ul><li>DEFAULT： 默认，即TOKEN认证</li><li>TOKEN： Token认证，即所有端口访问都需携带Token</li><li>NONE： 免认证，即所有端口访问无需携带Token</li><li>PUBLIC： 公开模式，即ENVD管理端口（49983）访问需携带Token，其他端口无需携带Token</li></ul><p>默认值：DEFAULT</p>
                     * 
                     */
                    std::string GetAuthMode() const;

                    /**
                     * 设置<p>沙箱访问认证模式</p><p>枚举值：</p><ul><li>DEFAULT： 默认，即TOKEN认证</li><li>TOKEN： Token认证，即所有端口访问都需携带Token</li><li>NONE： 免认证，即所有端口访问无需携带Token</li><li>PUBLIC： 公开模式，即ENVD管理端口（49983）访问需携带Token，其他端口无需携带Token</li></ul><p>默认值：DEFAULT</p>
                     * @param _authMode <p>沙箱访问认证模式</p><p>枚举值：</p><ul><li>DEFAULT： 默认，即TOKEN认证</li><li>TOKEN： Token认证，即所有端口访问都需携带Token</li><li>NONE： 免认证，即所有端口访问无需携带Token</li><li>PUBLIC： 公开模式，即ENVD管理端口（49983）访问需携带Token，其他端口无需携带Token</li></ul><p>默认值：DEFAULT</p>
                     * 
                     */
                    void SetAuthMode(const std::string& _authMode);

                    /**
                     * 判断参数 AuthMode 是否已赋值
                     * @return AuthMode 是否已赋值
                     * 
                     */
                    bool AuthModeHasBeenSet() const;

                    /**
                     * 获取<p>沙箱元数据</p>
                     * @return Metadata <p>沙箱元数据</p>
                     * 
                     */
                    std::vector<MetadataVar> GetMetadata() const;

                    /**
                     * 设置<p>沙箱元数据</p>
                     * @param _metadata <p>沙箱元数据</p>
                     * 
                     */
                    void SetMetadata(const std::vector<MetadataVar>& _metadata);

                    /**
                     * 判断参数 Metadata 是否已赋值
                     * @return Metadata 是否已赋值
                     * 
                     */
                    bool MetadataHasBeenSet() const;

                    /**
                     * 获取<p>启动沙箱实例时追加挂载规则，仅支持 volume、cfs、cos、image</p>
                     * @return StorageMounts <p>启动沙箱实例时追加挂载规则，仅支持 volume、cfs、cos、image</p>
                     * 
                     */
                    std::vector<StorageMount> GetStorageMounts() const;

                    /**
                     * 设置<p>启动沙箱实例时追加挂载规则，仅支持 volume、cfs、cos、image</p>
                     * @param _storageMounts <p>启动沙箱实例时追加挂载规则，仅支持 volume、cfs、cos、image</p>
                     * 
                     */
                    void SetStorageMounts(const std::vector<StorageMount>& _storageMounts);

                    /**
                     * 判断参数 StorageMounts 是否已赋值
                     * @return StorageMounts 是否已赋值
                     * 
                     */
                    bool StorageMountsHasBeenSet() const;

                    /**
                     * 获取<p>实例启动模式。DEFAULT：使用原有同步创建流程，为默认值；WAIT_UNTIL_HEALTHY：使用持久化后台创建流程，受理后可能返回 STARTING，需查询实例状态确认最终结果，当前仅支持WAA沙箱和GPU沙箱。</p>
                     * @return StartMode <p>实例启动模式。DEFAULT：使用原有同步创建流程，为默认值；WAIT_UNTIL_HEALTHY：使用持久化后台创建流程，受理后可能返回 STARTING，需查询实例状态确认最终结果，当前仅支持WAA沙箱和GPU沙箱。</p>
                     * 
                     */
                    std::string GetStartMode() const;

                    /**
                     * 设置<p>实例启动模式。DEFAULT：使用原有同步创建流程，为默认值；WAIT_UNTIL_HEALTHY：使用持久化后台创建流程，受理后可能返回 STARTING，需查询实例状态确认最终结果，当前仅支持WAA沙箱和GPU沙箱。</p>
                     * @param _startMode <p>实例启动模式。DEFAULT：使用原有同步创建流程，为默认值；WAIT_UNTIL_HEALTHY：使用持久化后台创建流程，受理后可能返回 STARTING，需查询实例状态确认最终结果，当前仅支持WAA沙箱和GPU沙箱。</p>
                     * 
                     */
                    void SetStartMode(const std::string& _startMode);

                    /**
                     * 判断参数 StartMode 是否已赋值
                     * @return StartMode 是否已赋值
                     * 
                     */
                    bool StartModeHasBeenSet() const;

                    /**
                     * 获取<p>桌面电脑环境类沙箱配置</p>
                     * @return ComputerConfiguration <p>桌面电脑环境类沙箱配置</p>
                     * 
                     */
                    ComputerConfiguration GetComputerConfiguration() const;

                    /**
                     * 设置<p>桌面电脑环境类沙箱配置</p>
                     * @param _computerConfiguration <p>桌面电脑环境类沙箱配置</p>
                     * 
                     */
                    void SetComputerConfiguration(const ComputerConfiguration& _computerConfiguration);

                    /**
                     * 判断参数 ComputerConfiguration 是否已赋值
                     * @return ComputerConfiguration 是否已赋值
                     * 
                     */
                    bool ComputerConfigurationHasBeenSet() const;

                private:

                    /**
                     * <p>沙箱工具 ID，与 ToolName 至少有一个要填</p>
                     */
                    std::string m_toolId;
                    bool m_toolIdHasBeenSet;

                    /**
                     * <p>沙箱工具名称，与 ToolId 至少有一个要填</p>
                     */
                    std::string m_toolName;
                    bool m_toolNameHasBeenSet;

                    /**
                     * <p>待克隆的源沙箱 ID</p>
                     */
                    std::string m_sourceInstanceId;
                    bool m_sourceInstanceIdHasBeenSet;

                    /**
                     * <p>待启动的沙箱快照 ID</p>
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * <p>超时时间，超过这个时间就自动回收实例。支持格式：5m、300s、1h 等，默认 5m。最小 30s，最大 24h</p>
                     */
                    std::string m_timeout;
                    bool m_timeoutHasBeenSet;

                    /**
                     * <p>幂等性 Token，长度不超过 64 字符</p>
                     */
                    std::string m_clientToken;
                    bool m_clientTokenHasBeenSet;

                    /**
                     * <p>沙箱实例存储挂载配置</p>
                     */
                    std::vector<MountOption> m_mountOptions;
                    bool m_mountOptionsHasBeenSet;

                    /**
                     * <p>沙箱实例自定义配置</p>
                     */
                    CustomConfiguration m_customConfiguration;
                    bool m_customConfigurationHasBeenSet;

                    /**
                     * <p>沙箱访问认证模式</p><p>枚举值：</p><ul><li>DEFAULT： 默认，即TOKEN认证</li><li>TOKEN： Token认证，即所有端口访问都需携带Token</li><li>NONE： 免认证，即所有端口访问无需携带Token</li><li>PUBLIC： 公开模式，即ENVD管理端口（49983）访问需携带Token，其他端口无需携带Token</li></ul><p>默认值：DEFAULT</p>
                     */
                    std::string m_authMode;
                    bool m_authModeHasBeenSet;

                    /**
                     * <p>沙箱元数据</p>
                     */
                    std::vector<MetadataVar> m_metadata;
                    bool m_metadataHasBeenSet;

                    /**
                     * <p>启动沙箱实例时追加挂载规则，仅支持 volume、cfs、cos、image</p>
                     */
                    std::vector<StorageMount> m_storageMounts;
                    bool m_storageMountsHasBeenSet;

                    /**
                     * <p>实例启动模式。DEFAULT：使用原有同步创建流程，为默认值；WAIT_UNTIL_HEALTHY：使用持久化后台创建流程，受理后可能返回 STARTING，需查询实例状态确认最终结果，当前仅支持WAA沙箱和GPU沙箱。</p>
                     */
                    std::string m_startMode;
                    bool m_startModeHasBeenSet;

                    /**
                     * <p>桌面电脑环境类沙箱配置</p>
                     */
                    ComputerConfiguration m_computerConfiguration;
                    bool m_computerConfigurationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_STARTSANDBOXINSTANCEREQUEST_H_
