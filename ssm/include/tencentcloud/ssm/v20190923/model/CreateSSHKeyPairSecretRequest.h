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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_CREATESSHKEYPAIRSECRETREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_CREATESSHKEYPAIRSECRETREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ssm/v20190923/model/Tag.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * CreateSSHKeyPairSecret请求参数结构体
                */
                class CreateSSHKeyPairSecretRequest : public AbstractModel
                {
                public:
                    CreateSSHKeyPairSecretRequest();
                    ~CreateSSHKeyPairSecretRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>凭据名称，同一region内不可重复，最长128字节，使用字母、数字或者 - _ 的组合，第一个字符必须为字母或者数字。</p>
                     * @return SecretName <p>凭据名称，同一region内不可重复，最长128字节，使用字母、数字或者 - _ 的组合，第一个字符必须为字母或者数字。</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>凭据名称，同一region内不可重复，最长128字节，使用字母、数字或者 - _ 的组合，第一个字符必须为字母或者数字。</p>
                     * @param _secretName <p>凭据名称，同一region内不可重复，最长128字节，使用字母、数字或者 - _ 的组合，第一个字符必须为字母或者数字。</p>
                     * 
                     */
                    void SetSecretName(const std::string& _secretName);

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>密钥对创建后所属的项目ID。</p>
                     * @return ProjectId <p>密钥对创建后所属的项目ID。</p>
                     * 
                     */
                    int64_t GetProjectId() const;

                    /**
                     * 设置<p>密钥对创建后所属的项目ID。</p>
                     * @param _projectId <p>密钥对创建后所属的项目ID。</p>
                     * 
                     */
                    void SetProjectId(const int64_t& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>描述信息，用于详细描述用途等，最大支持2048字节。</p>
                     * @return Description <p>描述信息，用于详细描述用途等，最大支持2048字节。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述信息，用于详细描述用途等，最大支持2048字节。</p>
                     * @param _description <p>描述信息，用于详细描述用途等，最大支持2048字节。</p>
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
                     * 获取<p>指定对凭据进行加密的KMS CMK。<br>如果为空则表示使用Secrets Manager为您默认创建的CMK进行加密。<br>您也可以指定在同region 下自行创建的KMS CMK进行加密。</p>
                     * @return KmsKeyId <p>指定对凭据进行加密的KMS CMK。<br>如果为空则表示使用Secrets Manager为您默认创建的CMK进行加密。<br>您也可以指定在同region 下自行创建的KMS CMK进行加密。</p>
                     * 
                     */
                    std::string GetKmsKeyId() const;

                    /**
                     * 设置<p>指定对凭据进行加密的KMS CMK。<br>如果为空则表示使用Secrets Manager为您默认创建的CMK进行加密。<br>您也可以指定在同region 下自行创建的KMS CMK进行加密。</p>
                     * @param _kmsKeyId <p>指定对凭据进行加密的KMS CMK。<br>如果为空则表示使用Secrets Manager为您默认创建的CMK进行加密。<br>您也可以指定在同region 下自行创建的KMS CMK进行加密。</p>
                     * 
                     */
                    void SetKmsKeyId(const std::string& _kmsKeyId);

                    /**
                     * 判断参数 KmsKeyId 是否已赋值
                     * @return KmsKeyId 是否已赋值
                     * 
                     */
                    bool KmsKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>标签列表。</p>
                     * @return Tags <p>标签列表。</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>标签列表。</p>
                     * @param _tags <p>标签列表。</p>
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
                     * 获取<p>用户自定义输入的SSH密钥对的名称，可由数字，字母和下划线组成，只能以数字和字母开头，长度不超过25个字符。</p>
                     * @return SSHKeyName <p>用户自定义输入的SSH密钥对的名称，可由数字，字母和下划线组成，只能以数字和字母开头，长度不超过25个字符。</p>
                     * 
                     */
                    std::string GetSSHKeyName() const;

                    /**
                     * 设置<p>用户自定义输入的SSH密钥对的名称，可由数字，字母和下划线组成，只能以数字和字母开头，长度不超过25个字符。</p>
                     * @param _sSHKeyName <p>用户自定义输入的SSH密钥对的名称，可由数字，字母和下划线组成，只能以数字和字母开头，长度不超过25个字符。</p>
                     * 
                     */
                    void SetSSHKeyName(const std::string& _sSHKeyName);

                    /**
                     * 判断参数 SSHKeyName 是否已赋值
                     * @return SSHKeyName 是否已赋值
                     * 
                     */
                    bool SSHKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>KMS的独享集群的ID。当KmsKeyId为空,并且用户的KMS存在有效的HsmClusterId时有效。</p><p>取值参考：DescribeClusters</p><p>可通过云加密机服务的 DescribeClusters 接口查询集群列表获取。</p>
                     * @return KmsHsmClusterId <p>KMS的独享集群的ID。当KmsKeyId为空,并且用户的KMS存在有效的HsmClusterId时有效。</p><p>取值参考：DescribeClusters</p><p>可通过云加密机服务的 DescribeClusters 接口查询集群列表获取。</p>
                     * 
                     */
                    std::string GetKmsHsmClusterId() const;

                    /**
                     * 设置<p>KMS的独享集群的ID。当KmsKeyId为空,并且用户的KMS存在有效的HsmClusterId时有效。</p><p>取值参考：DescribeClusters</p><p>可通过云加密机服务的 DescribeClusters 接口查询集群列表获取。</p>
                     * @param _kmsHsmClusterId <p>KMS的独享集群的ID。当KmsKeyId为空,并且用户的KMS存在有效的HsmClusterId时有效。</p><p>取值参考：DescribeClusters</p><p>可通过云加密机服务的 DescribeClusters 接口查询集群列表获取。</p>
                     * 
                     */
                    void SetKmsHsmClusterId(const std::string& _kmsHsmClusterId);

                    /**
                     * 判断参数 KmsHsmClusterId 是否已赋值
                     * @return KmsHsmClusterId 是否已赋值
                     * 
                     */
                    bool KmsHsmClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>凭据加密类型</p><p>枚举值：</p><ul><li>0： KMS 密钥</li><li>1： 软件密钥</li></ul><p>默认值：0</p>
                     * @return EncryptType <p>凭据加密类型</p><p>枚举值：</p><ul><li>0： KMS 密钥</li><li>1： 软件密钥</li></ul><p>默认值：0</p>
                     * 
                     */
                    uint64_t GetEncryptType() const;

                    /**
                     * 设置<p>凭据加密类型</p><p>枚举值：</p><ul><li>0： KMS 密钥</li><li>1： 软件密钥</li></ul><p>默认值：0</p>
                     * @param _encryptType <p>凭据加密类型</p><p>枚举值：</p><ul><li>0： KMS 密钥</li><li>1： 软件密钥</li></ul><p>默认值：0</p>
                     * 
                     */
                    void SetEncryptType(const uint64_t& _encryptType);

                    /**
                     * 判断参数 EncryptType 是否已赋值
                     * @return EncryptType 是否已赋值
                     * 
                     */
                    bool EncryptTypeHasBeenSet() const;

                    /**
                     * 获取<p>创建凭据的目标腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，在当前账号下创建；为其他账号创建时，需满足相应的账号关系、角色和权限要求。</p>
                     * @return OwnerUin <p>创建凭据的目标腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，在当前账号下创建；为其他账号创建时，需满足相应的账号关系、角色和权限要求。</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>创建凭据的目标腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，在当前账号下创建；为其他账号创建时，需满足相应的账号关系、角色和权限要求。</p>
                     * @param _ownerUin <p>创建凭据的目标腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，在当前账号下创建；为其他账号创建时，需满足相应的账号关系、角色和权限要求。</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                private:

                    /**
                     * <p>凭据名称，同一region内不可重复，最长128字节，使用字母、数字或者 - _ 的组合，第一个字符必须为字母或者数字。</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>密钥对创建后所属的项目ID。</p>
                     */
                    int64_t m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>描述信息，用于详细描述用途等，最大支持2048字节。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>指定对凭据进行加密的KMS CMK。<br>如果为空则表示使用Secrets Manager为您默认创建的CMK进行加密。<br>您也可以指定在同region 下自行创建的KMS CMK进行加密。</p>
                     */
                    std::string m_kmsKeyId;
                    bool m_kmsKeyIdHasBeenSet;

                    /**
                     * <p>标签列表。</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>用户自定义输入的SSH密钥对的名称，可由数字，字母和下划线组成，只能以数字和字母开头，长度不超过25个字符。</p>
                     */
                    std::string m_sSHKeyName;
                    bool m_sSHKeyNameHasBeenSet;

                    /**
                     * <p>KMS的独享集群的ID。当KmsKeyId为空,并且用户的KMS存在有效的HsmClusterId时有效。</p><p>取值参考：DescribeClusters</p><p>可通过云加密机服务的 DescribeClusters 接口查询集群列表获取。</p>
                     */
                    std::string m_kmsHsmClusterId;
                    bool m_kmsHsmClusterIdHasBeenSet;

                    /**
                     * <p>凭据加密类型</p><p>枚举值：</p><ul><li>0： KMS 密钥</li><li>1： 软件密钥</li></ul><p>默认值：0</p>
                     */
                    uint64_t m_encryptType;
                    bool m_encryptTypeHasBeenSet;

                    /**
                     * <p>创建凭据的目标腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，在当前账号下创建；为其他账号创建时，需满足相应的账号关系、角色和权限要求。</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_CREATESSHKEYPAIRSECRETREQUEST_H_
