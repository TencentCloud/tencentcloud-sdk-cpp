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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_DELETERABBITMQPROMETHEUSENDPOINTREQUEST_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_DELETERABBITMQPROMETHEUSENDPOINTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tdmq
    {
        namespace V20200217
        {
            namespace Model
            {
                /**
                * DeleteRabbitMQPrometheusEndpoint请求参数结构体
                */
                class DeleteRabbitMQPrometheusEndpointRequest : public AbstractModel
                {
                public:
                    DeleteRabbitMQPrometheusEndpointRequest();
                    ~DeleteRabbitMQPrometheusEndpointRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>RabbitMQ 实例 ID，形如 amqp-xxxxxxxx</p>
                     * @return InstanceId <p>RabbitMQ 实例 ID，形如 amqp-xxxxxxxx</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>RabbitMQ 实例 ID，形如 amqp-xxxxxxxx</p>
                     * @param _instanceId <p>RabbitMQ 实例 ID，形如 amqp-xxxxxxxx</p>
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
                     * 获取<p>私有网络 VPC ID</p>
                     * @return VpcId <p>私有网络 VPC ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>私有网络 VPC ID</p>
                     * @param _vpcId <p>私有网络 VPC ID</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>子网 ID</p>
                     * @return SubnetId <p>子网 ID</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网 ID</p>
                     * @param _subnetId <p>子网 ID</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>接入点端点地址，格式为 &lt;IP&gt;:&lt;Port&gt;，例如 10.0.0.1:15692</p>
                     * @return VpcEndpoint <p>接入点端点地址，格式为 &lt;IP&gt;:&lt;Port&gt;，例如 10.0.0.1:15692</p>
                     * 
                     */
                    std::string GetVpcEndpoint() const;

                    /**
                     * 设置<p>接入点端点地址，格式为 &lt;IP&gt;:&lt;Port&gt;，例如 10.0.0.1:15692</p>
                     * @param _vpcEndpoint <p>接入点端点地址，格式为 &lt;IP&gt;:&lt;Port&gt;，例如 10.0.0.1:15692</p>
                     * 
                     */
                    void SetVpcEndpoint(const std::string& _vpcEndpoint);

                    /**
                     * 判断参数 VpcEndpoint 是否已赋值
                     * @return VpcEndpoint 是否已赋值
                     * 
                     */
                    bool VpcEndpointHasBeenSet() const;

                private:

                    /**
                     * <p>RabbitMQ 实例 ID，形如 amqp-xxxxxxxx</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>私有网络 VPC ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>子网 ID</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>接入点端点地址，格式为 &lt;IP&gt;:&lt;Port&gt;，例如 10.0.0.1:15692</p>
                     */
                    std::string m_vpcEndpoint;
                    bool m_vpcEndpointHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_DELETERABBITMQPROMETHEUSENDPOINTREQUEST_H_
