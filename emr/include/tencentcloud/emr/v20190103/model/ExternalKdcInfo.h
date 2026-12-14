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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALKDCINFO_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALKDCINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/ServiceCredential.h>
#include <tencentcloud/emr/v20190103/model/ExternalHdfsInfo.h>
#include <tencentcloud/emr/v20190103/model/ExternalZkInfo.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 外部KDC信息
                */
                class ExternalKdcInfo : public AbstractModel
                {
                public:
                    ExternalKdcInfo();
                    ~ExternalKdcInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>realm域名</p>
                     * @return RealmName <p>realm域名</p>
                     * 
                     */
                    std::string GetRealmName() const;

                    /**
                     * 设置<p>realm域名</p>
                     * @param _realmName <p>realm域名</p>
                     * 
                     */
                    void SetRealmName(const std::string& _realmName);

                    /**
                     * 判断参数 RealmName 是否已赋值
                     * @return RealmName 是否已赋值
                     * 
                     */
                    bool RealmNameHasBeenSet() const;

                    /**
                     * 获取<p>kdc地址</p>
                     * @return KdcHosts <p>kdc地址</p>
                     * 
                     */
                    std::vector<std::string> GetKdcHosts() const;

                    /**
                     * 设置<p>kdc地址</p>
                     * @param _kdcHosts <p>kdc地址</p>
                     * 
                     */
                    void SetKdcHosts(const std::vector<std::string>& _kdcHosts);

                    /**
                     * 判断参数 KdcHosts 是否已赋值
                     * @return KdcHosts 是否已赋值
                     * 
                     */
                    bool KdcHostsHasBeenSet() const;

                    /**
                     * 获取<p>凭据模式</p>
                     * @return CredentialMode <p>凭据模式</p>
                     * 
                     */
                    std::string GetCredentialMode() const;

                    /**
                     * 设置<p>凭据模式</p>
                     * @param _credentialMode <p>凭据模式</p>
                     * 
                     */
                    void SetCredentialMode(const std::string& _credentialMode);

                    /**
                     * 判断参数 CredentialMode 是否已赋值
                     * @return CredentialMode 是否已赋值
                     * 
                     */
                    bool CredentialModeHasBeenSet() const;

                    /**
                     * 获取<p>KAdmin地址</p>
                     * @return KAdminHosts <p>KAdmin地址</p>
                     * 
                     */
                    std::vector<std::string> GetKAdminHosts() const;

                    /**
                     * 设置<p>KAdmin地址</p>
                     * @param _kAdminHosts <p>KAdmin地址</p>
                     * 
                     */
                    void SetKAdminHosts(const std::vector<std::string>& _kAdminHosts);

                    /**
                     * 判断参数 KAdminHosts 是否已赋值
                     * @return KAdminHosts 是否已赋值
                     * 
                     */
                    bool KAdminHostsHasBeenSet() const;

                    /**
                     * 获取<p>KAdmin的principal</p>
                     * @return KAdminPrincipal <p>KAdmin的principal</p>
                     * 
                     */
                    std::string GetKAdminPrincipal() const;

                    /**
                     * 设置<p>KAdmin的principal</p>
                     * @param _kAdminPrincipal <p>KAdmin的principal</p>
                     * 
                     */
                    void SetKAdminPrincipal(const std::string& _kAdminPrincipal);

                    /**
                     * 判断参数 KAdminPrincipal 是否已赋值
                     * @return KAdminPrincipal 是否已赋值
                     * 
                     */
                    bool KAdminPrincipalHasBeenSet() const;

                    /**
                     * 获取<p>KAdmin密码</p>
                     * @return KAdminPassword <p>KAdmin密码</p>
                     * 
                     */
                    std::string GetKAdminPassword() const;

                    /**
                     * 设置<p>KAdmin密码</p>
                     * @param _kAdminPassword <p>KAdmin密码</p>
                     * 
                     */
                    void SetKAdminPassword(const std::string& _kAdminPassword);

                    /**
                     * 判断参数 KAdminPassword 是否已赋值
                     * @return KAdminPassword 是否已赋值
                     * 
                     */
                    bool KAdminPasswordHasBeenSet() const;

                    /**
                     * 获取<p>凭据</p>
                     * @return ServiceCredentials <p>凭据</p>
                     * 
                     */
                    std::vector<ServiceCredential> GetServiceCredentials() const;

                    /**
                     * 设置<p>凭据</p>
                     * @param _serviceCredentials <p>凭据</p>
                     * 
                     */
                    void SetServiceCredentials(const std::vector<ServiceCredential>& _serviceCredentials);

                    /**
                     * 判断参数 ServiceCredentials 是否已赋值
                     * @return ServiceCredentials 是否已赋值
                     * 
                     */
                    bool ServiceCredentialsHasBeenSet() const;

                    /**
                     * 获取<p>依赖HDFS服务</p>
                     * @return DependServicesHDFS <p>依赖HDFS服务</p>
                     * 
                     */
                    ExternalHdfsInfo GetDependServicesHDFS() const;

                    /**
                     * 设置<p>依赖HDFS服务</p>
                     * @param _dependServicesHDFS <p>依赖HDFS服务</p>
                     * 
                     */
                    void SetDependServicesHDFS(const ExternalHdfsInfo& _dependServicesHDFS);

                    /**
                     * 判断参数 DependServicesHDFS 是否已赋值
                     * @return DependServicesHDFS 是否已赋值
                     * 
                     */
                    bool DependServicesHDFSHasBeenSet() const;

                    /**
                     * 获取<p>依赖zookeeper服务</p>
                     * @return DependServicesZooKeeper <p>依赖zookeeper服务</p>
                     * 
                     */
                    ExternalZkInfo GetDependServicesZooKeeper() const;

                    /**
                     * 设置<p>依赖zookeeper服务</p>
                     * @param _dependServicesZooKeeper <p>依赖zookeeper服务</p>
                     * 
                     */
                    void SetDependServicesZooKeeper(const ExternalZkInfo& _dependServicesZooKeeper);

                    /**
                     * 判断参数 DependServicesZooKeeper 是否已赋值
                     * @return DependServicesZooKeeper 是否已赋值
                     * 
                     */
                    bool DependServicesZooKeeperHasBeenSet() const;

                private:

                    /**
                     * <p>realm域名</p>
                     */
                    std::string m_realmName;
                    bool m_realmNameHasBeenSet;

                    /**
                     * <p>kdc地址</p>
                     */
                    std::vector<std::string> m_kdcHosts;
                    bool m_kdcHostsHasBeenSet;

                    /**
                     * <p>凭据模式</p>
                     */
                    std::string m_credentialMode;
                    bool m_credentialModeHasBeenSet;

                    /**
                     * <p>KAdmin地址</p>
                     */
                    std::vector<std::string> m_kAdminHosts;
                    bool m_kAdminHostsHasBeenSet;

                    /**
                     * <p>KAdmin的principal</p>
                     */
                    std::string m_kAdminPrincipal;
                    bool m_kAdminPrincipalHasBeenSet;

                    /**
                     * <p>KAdmin密码</p>
                     */
                    std::string m_kAdminPassword;
                    bool m_kAdminPasswordHasBeenSet;

                    /**
                     * <p>凭据</p>
                     */
                    std::vector<ServiceCredential> m_serviceCredentials;
                    bool m_serviceCredentialsHasBeenSet;

                    /**
                     * <p>依赖HDFS服务</p>
                     */
                    ExternalHdfsInfo m_dependServicesHDFS;
                    bool m_dependServicesHDFSHasBeenSet;

                    /**
                     * <p>依赖zookeeper服务</p>
                     */
                    ExternalZkInfo m_dependServicesZooKeeper;
                    bool m_dependServicesZooKeeperHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALKDCINFO_H_
