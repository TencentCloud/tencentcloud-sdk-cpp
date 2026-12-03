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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_CREATEVOLUMETEMPLATEREQUEST_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_CREATEVOLUMETEMPLATEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/StorageSpec.h>
#include <tencentcloud/ags/v20250920/model/Tag.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * CreateVolumeTemplate请求参数结构体
                */
                class CreateVolumeTemplateRequest : public AbstractModel
                {
                public:
                    CreateVolumeTemplateRequest();
                    ~CreateVolumeTemplateRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>volume 模板名称</p>
                     * @return VolumeTemplateName <p>volume 模板名称</p>
                     * 
                     */
                    std::string GetVolumeTemplateName() const;

                    /**
                     * 设置<p>volume 模板名称</p>
                     * @param _volumeTemplateName <p>volume 模板名称</p>
                     * 
                     */
                    void SetVolumeTemplateName(const std::string& _volumeTemplateName);

                    /**
                     * 判断参数 VolumeTemplateName 是否已赋值
                     * @return VolumeTemplateName 是否已赋值
                     * 
                     */
                    bool VolumeTemplateNameHasBeenSet() const;

                    /**
                     * 获取<p>访问模式：ReadWriteOnce、ReadWriteMany 或 ReadOnlyMany</p><p>枚举值：</p><ul><li>ReadWriteOnce： 单实例独占读写</li><li>ReadWriteMany： 多实例共享读写</li><li>ReadOnlyMany： 多实例共享只读</li></ul>
                     * @return AccessMode <p>访问模式：ReadWriteOnce、ReadWriteMany 或 ReadOnlyMany</p><p>枚举值：</p><ul><li>ReadWriteOnce： 单实例独占读写</li><li>ReadWriteMany： 多实例共享读写</li><li>ReadOnlyMany： 多实例共享只读</li></ul>
                     * 
                     */
                    std::string GetAccessMode() const;

                    /**
                     * 设置<p>访问模式：ReadWriteOnce、ReadWriteMany 或 ReadOnlyMany</p><p>枚举值：</p><ul><li>ReadWriteOnce： 单实例独占读写</li><li>ReadWriteMany： 多实例共享读写</li><li>ReadOnlyMany： 多实例共享只读</li></ul>
                     * @param _accessMode <p>访问模式：ReadWriteOnce、ReadWriteMany 或 ReadOnlyMany</p><p>枚举值：</p><ul><li>ReadWriteOnce： 单实例独占读写</li><li>ReadWriteMany： 多实例共享读写</li><li>ReadOnlyMany： 多实例共享只读</li></ul>
                     * 
                     */
                    void SetAccessMode(const std::string& _accessMode);

                    /**
                     * 判断参数 AccessMode 是否已赋值
                     * @return AccessMode 是否已赋值
                     * 
                     */
                    bool AccessModeHasBeenSet() const;

                    /**
                     * 获取<p>回收策略：Retain 或 Delete</p><p>枚举值：</p><ul><li>Retain： 派生出的 Volume 在被沙箱使用后会保留</li><li>Delete： 派生出的 Volume 在沙箱删除后会跟随删除</li></ul>
                     * @return ReclaimPolicy <p>回收策略：Retain 或 Delete</p><p>枚举值：</p><ul><li>Retain： 派生出的 Volume 在被沙箱使用后会保留</li><li>Delete： 派生出的 Volume 在沙箱删除后会跟随删除</li></ul>
                     * 
                     */
                    std::string GetReclaimPolicy() const;

                    /**
                     * 设置<p>回收策略：Retain 或 Delete</p><p>枚举值：</p><ul><li>Retain： 派生出的 Volume 在被沙箱使用后会保留</li><li>Delete： 派生出的 Volume 在沙箱删除后会跟随删除</li></ul>
                     * @param _reclaimPolicy <p>回收策略：Retain 或 Delete</p><p>枚举值：</p><ul><li>Retain： 派生出的 Volume 在被沙箱使用后会保留</li><li>Delete： 派生出的 Volume 在沙箱删除后会跟随删除</li></ul>
                     * 
                     */
                    void SetReclaimPolicy(const std::string& _reclaimPolicy);

                    /**
                     * 判断参数 ReclaimPolicy 是否已赋值
                     * @return ReclaimPolicy 是否已赋值
                     * 
                     */
                    bool ReclaimPolicyHasBeenSet() const;

                    /**
                     * 获取<p>模板存储规格；内部类型字段与 StorageType 一致</p>
                     * @return StorageSpec <p>模板存储规格；内部类型字段与 StorageType 一致</p>
                     * 
                     */
                    StorageSpec GetStorageSpec() const;

                    /**
                     * 设置<p>模板存储规格；内部类型字段与 StorageType 一致</p>
                     * @param _storageSpec <p>模板存储规格；内部类型字段与 StorageType 一致</p>
                     * 
                     */
                    void SetStorageSpec(const StorageSpec& _storageSpec);

                    /**
                     * 判断参数 StorageSpec 是否已赋值
                     * @return StorageSpec 是否已赋值
                     * 
                     */
                    bool StorageSpecHasBeenSet() const;

                    /**
                     * 获取<p>存储类型，例如 Cos、Cfs、AgentBucket、AgentCBS；StorageSpec 或 Storage 中对应类型的字段必须与该值一致</p>
                     * @return StorageType <p>存储类型，例如 Cos、Cfs、AgentBucket、AgentCBS；StorageSpec 或 Storage 中对应类型的字段必须与该值一致</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置<p>存储类型，例如 Cos、Cfs、AgentBucket、AgentCBS；StorageSpec 或 Storage 中对应类型的字段必须与该值一致</p>
                     * @param _storageType <p>存储类型，例如 Cos、Cfs、AgentBucket、AgentCBS；StorageSpec 或 Storage 中对应类型的字段必须与该值一致</p>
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
                     * 获取<p>派生 Volume 名称模板，可包含 ${reuse_key}</p>
                     * @return VolumeNamePattern <p>派生 Volume 名称模板，可包含 ${reuse_key}</p>
                     * 
                     */
                    std::string GetVolumeNamePattern() const;

                    /**
                     * 设置<p>派生 Volume 名称模板，可包含 ${reuse_key}</p>
                     * @param _volumeNamePattern <p>派生 Volume 名称模板，可包含 ${reuse_key}</p>
                     * 
                     */
                    void SetVolumeNamePattern(const std::string& _volumeNamePattern);

                    /**
                     * 判断参数 VolumeNamePattern 是否已赋值
                     * @return VolumeNamePattern 是否已赋值
                     * 
                     */
                    bool VolumeNamePatternHasBeenSet() const;

                    /**
                     * 获取<p>预留容量字段，COS/CFS 不生效</p>
                     * @return DefaultCapacity <p>预留容量字段，COS/CFS 不生效</p>
                     * 
                     */
                    std::string GetDefaultCapacity() const;

                    /**
                     * 设置<p>预留容量字段，COS/CFS 不生效</p>
                     * @param _defaultCapacity <p>预留容量字段，COS/CFS 不生效</p>
                     * 
                     */
                    void SetDefaultCapacity(const std::string& _defaultCapacity);

                    /**
                     * 判断参数 DefaultCapacity 是否已赋值
                     * @return DefaultCapacity 是否已赋值
                     * 
                     */
                    bool DefaultCapacityHasBeenSet() const;

                    /**
                     * 获取<p>访问底层存储使用的角色 ARN</p>
                     * @return StorageRoleArn <p>访问底层存储使用的角色 ARN</p>
                     * 
                     */
                    std::string GetStorageRoleArn() const;

                    /**
                     * 设置<p>访问底层存储使用的角色 ARN</p>
                     * @param _storageRoleArn <p>访问底层存储使用的角色 ARN</p>
                     * 
                     */
                    void SetStorageRoleArn(const std::string& _storageRoleArn);

                    /**
                     * 判断参数 StorageRoleArn 是否已赋值
                     * @return StorageRoleArn 是否已赋值
                     * 
                     */
                    bool StorageRoleArnHasBeenSet() const;

                    /**
                     * 获取<p>资源标签</p>
                     * @return Tags <p>资源标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>资源标签</p>
                     * @param _tags <p>资源标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>幂等 Token，最长 64 字符</p>
                     * @return ClientToken <p>幂等 Token，最长 64 字符</p>
                     * 
                     */
                    std::string GetClientToken() const;

                    /**
                     * 设置<p>幂等 Token，最长 64 字符</p>
                     * @param _clientToken <p>幂等 Token，最长 64 字符</p>
                     * 
                     */
                    void SetClientToken(const std::string& _clientToken);

                    /**
                     * 判断参数 ClientToken 是否已赋值
                     * @return ClientToken 是否已赋值
                     * 
                     */
                    bool ClientTokenHasBeenSet() const;

                private:

                    /**
                     * <p>volume 模板名称</p>
                     */
                    std::string m_volumeTemplateName;
                    bool m_volumeTemplateNameHasBeenSet;

                    /**
                     * <p>访问模式：ReadWriteOnce、ReadWriteMany 或 ReadOnlyMany</p><p>枚举值：</p><ul><li>ReadWriteOnce： 单实例独占读写</li><li>ReadWriteMany： 多实例共享读写</li><li>ReadOnlyMany： 多实例共享只读</li></ul>
                     */
                    std::string m_accessMode;
                    bool m_accessModeHasBeenSet;

                    /**
                     * <p>回收策略：Retain 或 Delete</p><p>枚举值：</p><ul><li>Retain： 派生出的 Volume 在被沙箱使用后会保留</li><li>Delete： 派生出的 Volume 在沙箱删除后会跟随删除</li></ul>
                     */
                    std::string m_reclaimPolicy;
                    bool m_reclaimPolicyHasBeenSet;

                    /**
                     * <p>模板存储规格；内部类型字段与 StorageType 一致</p>
                     */
                    StorageSpec m_storageSpec;
                    bool m_storageSpecHasBeenSet;

                    /**
                     * <p>存储类型，例如 Cos、Cfs、AgentBucket、AgentCBS；StorageSpec 或 Storage 中对应类型的字段必须与该值一致</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>派生 Volume 名称模板，可包含 ${reuse_key}</p>
                     */
                    std::string m_volumeNamePattern;
                    bool m_volumeNamePatternHasBeenSet;

                    /**
                     * <p>预留容量字段，COS/CFS 不生效</p>
                     */
                    std::string m_defaultCapacity;
                    bool m_defaultCapacityHasBeenSet;

                    /**
                     * <p>访问底层存储使用的角色 ARN</p>
                     */
                    std::string m_storageRoleArn;
                    bool m_storageRoleArnHasBeenSet;

                    /**
                     * <p>资源标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>幂等 Token，最长 64 字符</p>
                     */
                    std::string m_clientToken;
                    bool m_clientTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_CREATEVOLUMETEMPLATEREQUEST_H_
