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

#ifndef TENCENTCLOUD_GA2_V20250115_MODEL_ENDPOINTCONFIGURATIONINFO_H_
#define TENCENTCLOUD_GA2_V20250115_MODEL_ENDPOINTCONFIGURATIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ga2
    {
        namespace V20250115
        {
            namespace Model
            {
                /**
                * 终端节点配置
                */
                class EndpointConfigurationInfo : public AbstractModel
                {
                public:
                    EndpointConfigurationInfo();
                    ~EndpointConfigurationInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>终端节点服务类型。</p><p>枚举值：</p><ul><li>CustomDomain： 自定义域名。</li><li>CustomPublicIp： 自定义公网IP。</li><li>VpcPrivateIp： 自定义私网IP。</li><li>CVM： 云服务器。</li><li>ENI： 弹性网卡。</li><li>CLB： 负载均衡。</li><li>COS： 对象存储。</li></ul>
                     * @return EndpointType <p>终端节点服务类型。</p><p>枚举值：</p><ul><li>CustomDomain： 自定义域名。</li><li>CustomPublicIp： 自定义公网IP。</li><li>VpcPrivateIp： 自定义私网IP。</li><li>CVM： 云服务器。</li><li>ENI： 弹性网卡。</li><li>CLB： 负载均衡。</li><li>COS： 对象存储。</li></ul>
                     * 
                     */
                    std::string GetEndpointType() const;

                    /**
                     * 设置<p>终端节点服务类型。</p><p>枚举值：</p><ul><li>CustomDomain： 自定义域名。</li><li>CustomPublicIp： 自定义公网IP。</li><li>VpcPrivateIp： 自定义私网IP。</li><li>CVM： 云服务器。</li><li>ENI： 弹性网卡。</li><li>CLB： 负载均衡。</li><li>COS： 对象存储。</li></ul>
                     * @param _endpointType <p>终端节点服务类型。</p><p>枚举值：</p><ul><li>CustomDomain： 自定义域名。</li><li>CustomPublicIp： 自定义公网IP。</li><li>VpcPrivateIp： 自定义私网IP。</li><li>CVM： 云服务器。</li><li>ENI： 弹性网卡。</li><li>CLB： 负载均衡。</li><li>COS： 对象存储。</li></ul>
                     * 
                     */
                    void SetEndpointType(const std::string& _endpointType);

                    /**
                     * 判断参数 EndpointType 是否已赋值
                     * @return EndpointType 是否已赋值
                     * 
                     */
                    bool EndpointTypeHasBeenSet() const;

                    /**
                     * 获取<p>域名。</p>
                     * @return EndpointService <p>域名。</p>
                     * 
                     */
                    std::string GetEndpointService() const;

                    /**
                     * 设置<p>域名。</p>
                     * @param _endpointService <p>域名。</p>
                     * 
                     */
                    void SetEndpointService(const std::string& _endpointService);

                    /**
                     * 判断参数 EndpointService 是否已赋值
                     * @return EndpointService 是否已赋值
                     * 
                     */
                    bool EndpointServiceHasBeenSet() const;

                    /**
                     * 获取<p>权重。</p>
                     * @return Weight <p>权重。</p>
                     * 
                     */
                    uint64_t GetWeight() const;

                    /**
                     * 设置<p>权重。</p>
                     * @param _weight <p>权重。</p>
                     * 
                     */
                    void SetWeight(const uint64_t& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                    /**
                     * 获取<p>内网IP地址/域名</p>
                     * @return EndpointPrivateAddress <p>内网IP地址/域名</p>
                     * 
                     */
                    std::string GetEndpointPrivateAddress() const;

                    /**
                     * 设置<p>内网IP地址/域名</p>
                     * @param _endpointPrivateAddress <p>内网IP地址/域名</p>
                     * 
                     */
                    void SetEndpointPrivateAddress(const std::string& _endpointPrivateAddress);

                    /**
                     * 判断参数 EndpointPrivateAddress 是否已赋值
                     * @return EndpointPrivateAddress 是否已赋值
                     * 
                     */
                    bool EndpointPrivateAddressHasBeenSet() const;

                    /**
                     * 获取<p>VPC实例ID</p>
                     * @return VpcId <p>VPC实例ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC实例ID</p>
                     * @param _vpcId <p>VPC实例ID</p>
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
                     * 获取<p>VPC子网ID</p>
                     * @return SubnetId <p>VPC子网ID</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>VPC子网ID</p>
                     * @param _subnetId <p>VPC子网ID</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                private:

                    /**
                     * <p>终端节点服务类型。</p><p>枚举值：</p><ul><li>CustomDomain： 自定义域名。</li><li>CustomPublicIp： 自定义公网IP。</li><li>VpcPrivateIp： 自定义私网IP。</li><li>CVM： 云服务器。</li><li>ENI： 弹性网卡。</li><li>CLB： 负载均衡。</li><li>COS： 对象存储。</li></ul>
                     */
                    std::string m_endpointType;
                    bool m_endpointTypeHasBeenSet;

                    /**
                     * <p>域名。</p>
                     */
                    std::string m_endpointService;
                    bool m_endpointServiceHasBeenSet;

                    /**
                     * <p>权重。</p>
                     */
                    uint64_t m_weight;
                    bool m_weightHasBeenSet;

                    /**
                     * <p>内网IP地址/域名</p>
                     */
                    std::string m_endpointPrivateAddress;
                    bool m_endpointPrivateAddressHasBeenSet;

                    /**
                     * <p>VPC实例ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>VPC子网ID</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_GA2_V20250115_MODEL_ENDPOINTCONFIGURATIONINFO_H_
