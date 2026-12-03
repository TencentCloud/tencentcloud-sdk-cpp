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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_MODELSERVICEAPIINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_MODELSERVICEAPIINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测在线服务API调用信息
                */
                class ModelServiceAPIInfo : public AbstractModel
                {
                public:
                    ModelServiceAPIInfo();
                    ~ModelServiceAPIInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取服务组ID
                     * @return ServiceGroupId 服务组ID
                     * 
                     */
                    std::string GetServiceGroupId() const;

                    /**
                     * 设置服务组ID
                     * @param _serviceGroupId 服务组ID
                     * 
                     */
                    void SetServiceGroupId(const std::string& _serviceGroupId);

                    /**
                     * 判断参数 ServiceGroupId 是否已赋值
                     * @return ServiceGroupId 是否已赋值
                     * 
                     */
                    bool ServiceGroupIdHasBeenSet() const;

                    /**
                     * 获取服务组名称
                     * @return ServiceGroupName 服务组名称
                     * 
                     */
                    std::string GetServiceGroupName() const;

                    /**
                     * 设置服务组名称
                     * @param _serviceGroupName 服务组名称
                     * 
                     */
                    void SetServiceGroupName(const std::string& _serviceGroupName);

                    /**
                     * 判断参数 ServiceGroupName 是否已赋值
                     * @return ServiceGroupName 是否已赋值
                     * 
                     */
                    bool ServiceGroupNameHasBeenSet() const;

                    /**
                     * 获取服务ID
                     * @return ServiceId 服务ID
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置服务ID
                     * @param _serviceId 服务ID
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                    /**
                     * 获取服务版本
                     * @return ServiceVersion 服务版本
                     * 
                     */
                    std::string GetServiceVersion() const;

                    /**
                     * 设置服务版本
                     * @param _serviceVersion 服务版本
                     * 
                     */
                    void SetServiceVersion(const std::string& _serviceVersion);

                    /**
                     * 判断参数 ServiceVersion 是否已赋值
                     * @return ServiceVersion 是否已赋值
                     * 
                     */
                    bool ServiceVersionHasBeenSet() const;

                    /**
                     * 获取URL前缀
                     * @return URLPrefix URL前缀
                     * 
                     */
                    std::string GetURLPrefix() const;

                    /**
                     * 设置URL前缀
                     * @param _uRLPrefix URL前缀
                     * 
                     */
                    void SetURLPrefix(const std::string& _uRLPrefix);

                    /**
                     * 判断参数 URLPrefix 是否已赋值
                     * @return URLPrefix 是否已赋值
                     * 
                     */
                    bool URLPrefixHasBeenSet() const;

                    /**
                     * 获取路径后缀
                     * @return PathSuffix 路径后缀
                     * 
                     */
                    std::string GetPathSuffix() const;

                    /**
                     * 设置路径后缀
                     * @param _pathSuffix 路径后缀
                     * 
                     */
                    void SetPathSuffix(const std::string& _pathSuffix);

                    /**
                     * 判断参数 PathSuffix 是否已赋值
                     * @return PathSuffix 是否已赋值
                     * 
                     */
                    bool PathSuffixHasBeenSet() const;

                    /**
                     * 获取鉴权Token
                     * @return AuthToken 鉴权Token
                     * 
                     */
                    std::string GetAuthToken() const;

                    /**
                     * 设置鉴权Token
                     * @param _authToken 鉴权Token
                     * 
                     */
                    void SetAuthToken(const std::string& _authToken);

                    /**
                     * 判断参数 AuthToken 是否已赋值
                     * @return AuthToken 是否已赋值
                     * 
                     */
                    bool AuthTokenHasBeenSet() const;

                private:

                    /**
                     * 服务组ID
                     */
                    std::string m_serviceGroupId;
                    bool m_serviceGroupIdHasBeenSet;

                    /**
                     * 服务组名称
                     */
                    std::string m_serviceGroupName;
                    bool m_serviceGroupNameHasBeenSet;

                    /**
                     * 服务ID
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * 服务版本
                     */
                    std::string m_serviceVersion;
                    bool m_serviceVersionHasBeenSet;

                    /**
                     * URL前缀
                     */
                    std::string m_uRLPrefix;
                    bool m_uRLPrefixHasBeenSet;

                    /**
                     * 路径后缀
                     */
                    std::string m_pathSuffix;
                    bool m_pathSuffixHasBeenSet;

                    /**
                     * 鉴权Token
                     */
                    std::string m_authToken;
                    bool m_authTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_MODELSERVICEAPIINFO_H_
