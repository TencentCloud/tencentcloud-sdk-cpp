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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_SERVICECREDENTIAL_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_SERVICECREDENTIAL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 组件在kdc相关配置信息
                */
                class ServiceCredential : public AbstractModel
                {
                public:
                    ServiceCredential();
                    ~ServiceCredential() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>服务</p>
                     * @return Service <p>服务</p>
                     * 
                     */
                    std::string GetService() const;

                    /**
                     * 设置<p>服务</p>
                     * @param _service <p>服务</p>
                     * 
                     */
                    void SetService(const std::string& _service);

                    /**
                     * 判断参数 Service 是否已赋值
                     * @return Service 是否已赋值
                     * 
                     */
                    bool ServiceHasBeenSet() const;

                    /**
                     * 获取<p>principal名称</p>
                     * @return Principal <p>principal名称</p>
                     * 
                     */
                    std::string GetPrincipal() const;

                    /**
                     * 设置<p>principal名称</p>
                     * @param _principal <p>principal名称</p>
                     * 
                     */
                    void SetPrincipal(const std::string& _principal);

                    /**
                     * 判断参数 Principal 是否已赋值
                     * @return Principal 是否已赋值
                     * 
                     */
                    bool PrincipalHasBeenSet() const;

                    /**
                     * 获取<p>keytab的下载地址</p>
                     * @return KeyTabUrl <p>keytab的下载地址</p>
                     * 
                     */
                    std::string GetKeyTabUrl() const;

                    /**
                     * 设置<p>keytab的下载地址</p>
                     * @param _keyTabUrl <p>keytab的下载地址</p>
                     * 
                     */
                    void SetKeyTabUrl(const std::string& _keyTabUrl);

                    /**
                     * 判断参数 KeyTabUrl 是否已赋值
                     * @return KeyTabUrl 是否已赋值
                     * 
                     */
                    bool KeyTabUrlHasBeenSet() const;

                    /**
                     * 获取<p>下载文件的md5</p>
                     * @return KeyTabMd5 <p>下载文件的md5</p>
                     * 
                     */
                    std::string GetKeyTabMd5() const;

                    /**
                     * 设置<p>下载文件的md5</p>
                     * @param _keyTabMd5 <p>下载文件的md5</p>
                     * 
                     */
                    void SetKeyTabMd5(const std::string& _keyTabMd5);

                    /**
                     * 判断参数 KeyTabMd5 是否已赋值
                     * @return KeyTabMd5 是否已赋值
                     * 
                     */
                    bool KeyTabMd5HasBeenSet() const;

                    /**
                     * 获取<p>服务的principal</p>
                     * @return HttpPrincipal <p>服务的principal</p>
                     * 
                     */
                    std::string GetHttpPrincipal() const;

                    /**
                     * 设置<p>服务的principal</p>
                     * @param _httpPrincipal <p>服务的principal</p>
                     * 
                     */
                    void SetHttpPrincipal(const std::string& _httpPrincipal);

                    /**
                     * 判断参数 HttpPrincipal 是否已赋值
                     * @return HttpPrincipal 是否已赋值
                     * 
                     */
                    bool HttpPrincipalHasBeenSet() const;

                private:

                    /**
                     * <p>服务</p>
                     */
                    std::string m_service;
                    bool m_serviceHasBeenSet;

                    /**
                     * <p>principal名称</p>
                     */
                    std::string m_principal;
                    bool m_principalHasBeenSet;

                    /**
                     * <p>keytab的下载地址</p>
                     */
                    std::string m_keyTabUrl;
                    bool m_keyTabUrlHasBeenSet;

                    /**
                     * <p>下载文件的md5</p>
                     */
                    std::string m_keyTabMd5;
                    bool m_keyTabMd5HasBeenSet;

                    /**
                     * <p>服务的principal</p>
                     */
                    std::string m_httpPrincipal;
                    bool m_httpPrincipalHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_SERVICECREDENTIAL_H_
