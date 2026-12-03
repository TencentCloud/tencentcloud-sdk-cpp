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

#ifndef TENCENTCLOUD_MQTT_V20240516_MODEL_DEACTIVATEDEVICECERTIFICATEREQUEST_H_
#define TENCENTCLOUD_MQTT_V20240516_MODEL_DEACTIVATEDEVICECERTIFICATEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mqtt
    {
        namespace V20240516
        {
            namespace Model
            {
                /**
                * DeactivateDeviceCertificate请求参数结构体
                */
                class DeactivateDeviceCertificateRequest : public AbstractModel
                {
                public:
                    DeactivateDeviceCertificateRequest();
                    ~DeactivateDeviceCertificateRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>腾讯云MQTT实例ID，从 <a href="https://cloud.tencent.com/document/api/1778/111029">DescribeInstanceList</a>接口或控制台获得。</p>
                     * @return InstanceId <p>腾讯云MQTT实例ID，从 <a href="https://cloud.tencent.com/document/api/1778/111029">DescribeInstanceList</a>接口或控制台获得。</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>腾讯云MQTT实例ID，从 <a href="https://cloud.tencent.com/document/api/1778/111029">DescribeInstanceList</a>接口或控制台获得。</p>
                     * @param _instanceId <p>腾讯云MQTT实例ID，从 <a href="https://cloud.tencent.com/document/api/1778/111029">DescribeInstanceList</a>接口或控制台获得。</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>设备证书的ID号，可以从 <a href="https://cloud.tencent.com/document/api/1778/116206">DescribeDeviceCertificates</a>接口、控制台、设备证书文件中获得。</p>
                     * @return DeviceCertificateSn <p>设备证书的ID号，可以从 <a href="https://cloud.tencent.com/document/api/1778/116206">DescribeDeviceCertificates</a>接口、控制台、设备证书文件中获得。</p>
                     * 
                     */
                    std::string GetDeviceCertificateSn() const;

                    /**
                     * 设置<p>设备证书的ID号，可以从 <a href="https://cloud.tencent.com/document/api/1778/116206">DescribeDeviceCertificates</a>接口、控制台、设备证书文件中获得。</p>
                     * @param _deviceCertificateSn <p>设备证书的ID号，可以从 <a href="https://cloud.tencent.com/document/api/1778/116206">DescribeDeviceCertificates</a>接口、控制台、设备证书文件中获得。</p>
                     * 
                     */
                    void SetDeviceCertificateSn(const std::string& _deviceCertificateSn);

                    /**
                     * 判断参数 DeviceCertificateSn 是否已赋值
                     * @return DeviceCertificateSn 是否已赋值
                     * 
                     */
                    bool DeviceCertificateSnHasBeenSet() const;

                private:

                    /**
                     * <p>腾讯云MQTT实例ID，从 <a href="https://cloud.tencent.com/document/api/1778/111029">DescribeInstanceList</a>接口或控制台获得。</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>设备证书的ID号，可以从 <a href="https://cloud.tencent.com/document/api/1778/116206">DescribeDeviceCertificates</a>接口、控制台、设备证书文件中获得。</p>
                     */
                    std::string m_deviceCertificateSn;
                    bool m_deviceCertificateSnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MQTT_V20240516_MODEL_DEACTIVATEDEVICECERTIFICATEREQUEST_H_
