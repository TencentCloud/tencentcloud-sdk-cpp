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

#ifndef TENCENTCLOUD_TRABBIT_V20230418_MODEL_RABBITMQSERVERLESSACCESSINFO_H_
#define TENCENTCLOUD_TRABBIT_V20230418_MODEL_RABBITMQSERVERLESSACCESSINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trabbit
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 公网访问信息
                */
                class RabbitMQServerlessAccessInfo : public AbstractModel
                {
                public:
                    RabbitMQServerlessAccessInfo();
                    ~RabbitMQServerlessAccessInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>公网域名</p>
                     * @return PublicAccessEndpoint <p>公网域名</p>
                     * 
                     */
                    std::string GetPublicAccessEndpoint() const;

                    /**
                     * 设置<p>公网域名</p>
                     * @param _publicAccessEndpoint <p>公网域名</p>
                     * 
                     */
                    void SetPublicAccessEndpoint(const std::string& _publicAccessEndpoint);

                    /**
                     * 判断参数 PublicAccessEndpoint 是否已赋值
                     * @return PublicAccessEndpoint 是否已赋值
                     * 
                     */
                    bool PublicAccessEndpointHasBeenSet() const;

                    /**
                     * 获取<p>公网状态</p>
                     * @return PublicDataStreamStatus <p>公网状态</p>
                     * 
                     */
                    std::string GetPublicDataStreamStatus() const;

                    /**
                     * 设置<p>公网状态</p>
                     * @param _publicDataStreamStatus <p>公网状态</p>
                     * 
                     */
                    void SetPublicDataStreamStatus(const std::string& _publicDataStreamStatus);

                    /**
                     * 判断参数 PublicDataStreamStatus 是否已赋值
                     * @return PublicDataStreamStatus 是否已赋值
                     * 
                     */
                    bool PublicDataStreamStatusHasBeenSet() const;

                    /**
                     * 获取<p>公网CLB实例ID</p>
                     * @return PublicClbId <p>公网CLB实例ID</p>
                     * 
                     */
                    std::string GetPublicClbId() const;

                    /**
                     * 设置<p>公网CLB实例ID</p>
                     * @param _publicClbId <p>公网CLB实例ID</p>
                     * 
                     */
                    void SetPublicClbId(const std::string& _publicClbId);

                    /**
                     * 判断参数 PublicClbId 是否已赋值
                     * @return PublicClbId 是否已赋值
                     * 
                     */
                    bool PublicClbIdHasBeenSet() const;

                    /**
                     * 获取<p>tls端口绑定的clb</p>
                     * @return TlsPublicClbId <p>tls端口绑定的clb</p>
                     * 
                     */
                    std::string GetTlsPublicClbId() const;

                    /**
                     * 设置<p>tls端口绑定的clb</p>
                     * @param _tlsPublicClbId <p>tls端口绑定的clb</p>
                     * 
                     */
                    void SetTlsPublicClbId(const std::string& _tlsPublicClbId);

                    /**
                     * 判断参数 TlsPublicClbId 是否已赋值
                     * @return TlsPublicClbId 是否已赋值
                     * 
                     */
                    bool TlsPublicClbIdHasBeenSet() const;

                    /**
                     * 获取<p>tls公网接入点</p>
                     * @return TlsPublicAccessEndpoint <p>tls公网接入点</p>
                     * 
                     */
                    std::string GetTlsPublicAccessEndpoint() const;

                    /**
                     * 设置<p>tls公网接入点</p>
                     * @param _tlsPublicAccessEndpoint <p>tls公网接入点</p>
                     * 
                     */
                    void SetTlsPublicAccessEndpoint(const std::string& _tlsPublicAccessEndpoint);

                    /**
                     * 判断参数 TlsPublicAccessEndpoint 是否已赋值
                     * @return TlsPublicAccessEndpoint 是否已赋值
                     * 
                     */
                    bool TlsPublicAccessEndpointHasBeenSet() const;

                    /**
                     * 获取<p>tls公网接入点状态</p>
                     * @return TlsPublicDataStreamStatus <p>tls公网接入点状态</p>
                     * 
                     */
                    std::string GetTlsPublicDataStreamStatus() const;

                    /**
                     * 设置<p>tls公网接入点状态</p>
                     * @param _tlsPublicDataStreamStatus <p>tls公网接入点状态</p>
                     * 
                     */
                    void SetTlsPublicDataStreamStatus(const std::string& _tlsPublicDataStreamStatus);

                    /**
                     * 判断参数 TlsPublicDataStreamStatus 是否已赋值
                     * @return TlsPublicDataStreamStatus 是否已赋值
                     * 
                     */
                    bool TlsPublicDataStreamStatusHasBeenSet() const;

                private:

                    /**
                     * <p>公网域名</p>
                     */
                    std::string m_publicAccessEndpoint;
                    bool m_publicAccessEndpointHasBeenSet;

                    /**
                     * <p>公网状态</p>
                     */
                    std::string m_publicDataStreamStatus;
                    bool m_publicDataStreamStatusHasBeenSet;

                    /**
                     * <p>公网CLB实例ID</p>
                     */
                    std::string m_publicClbId;
                    bool m_publicClbIdHasBeenSet;

                    /**
                     * <p>tls端口绑定的clb</p>
                     */
                    std::string m_tlsPublicClbId;
                    bool m_tlsPublicClbIdHasBeenSet;

                    /**
                     * <p>tls公网接入点</p>
                     */
                    std::string m_tlsPublicAccessEndpoint;
                    bool m_tlsPublicAccessEndpointHasBeenSet;

                    /**
                     * <p>tls公网接入点状态</p>
                     */
                    std::string m_tlsPublicDataStreamStatus;
                    bool m_tlsPublicDataStreamStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRABBIT_V20230418_MODEL_RABBITMQSERVERLESSACCESSINFO_H_
