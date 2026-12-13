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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_ROUTERNETWORKCONNECTCONFIG_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_ROUTERNETWORKCONNECTCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 路由任务源/目标的网络连接配置
                */
                class RouterNetworkConnectConfig : public AbstractModel
                {
                public:
                    RouterNetworkConnectConfig();
                    ~RouterNetworkConnectConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>网络连接方式。<br>VPC：私有网络<br>PUBLIC：公网<br>VGW：专线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NetworkConnectType <p>网络连接方式。<br>VPC：私有网络<br>PUBLIC：公网<br>VGW：专线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNetworkConnectType() const;

                    /**
                     * 设置<p>网络连接方式。<br>VPC：私有网络<br>PUBLIC：公网<br>VGW：专线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _networkConnectType <p>网络连接方式。<br>VPC：私有网络<br>PUBLIC：公网<br>VGW：专线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNetworkConnectType(const std::string& _networkConnectType);

                    /**
                     * 判断参数 NetworkConnectType 是否已赋值
                     * @return NetworkConnectType 是否已赋值
                     * 
                     */
                    bool NetworkConnectTypeHasBeenSet() const;

                    /**
                     * 获取<p>VPC ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VpcId <p>VPC ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _vpcId <p>VPC ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>子网 ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubnetId <p>子网 ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网 ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _subnetId <p>子网 ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>专线类型，网络连接方式为专线时必填。<br>CCN：云联网<br>DCG：专线网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VgwType <p>专线类型，网络连接方式为专线时必填。<br>CCN：云联网<br>DCG：专线网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVgwType() const;

                    /**
                     * 设置<p>专线类型，网络连接方式为专线时必填。<br>CCN：云联网<br>DCG：专线网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _vgwType <p>专线类型，网络连接方式为专线时必填。<br>CCN：云联网<br>DCG：专线网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVgwType(const std::string& _vgwType);

                    /**
                     * 判断参数 VgwType 是否已赋值
                     * @return VgwType 是否已赋值
                     * 
                     */
                    bool VgwTypeHasBeenSet() const;

                    /**
                     * 获取<p>云联网 ID 或专线网关 ID，网络连接方式为专线时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExtraNetworkId <p>云联网 ID 或专线网关 ID，网络连接方式为专线时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExtraNetworkId() const;

                    /**
                     * 设置<p>云联网 ID 或专线网关 ID，网络连接方式为专线时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _extraNetworkId <p>云联网 ID 或专线网关 ID，网络连接方式为专线时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExtraNetworkId(const std::string& _extraNetworkId);

                    /**
                     * 判断参数 ExtraNetworkId 是否已赋值
                     * @return ExtraNetworkId 是否已赋值
                     * 
                     */
                    bool ExtraNetworkIdHasBeenSet() const;

                private:

                    /**
                     * <p>网络连接方式。<br>VPC：私有网络<br>PUBLIC：公网<br>VGW：专线</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_networkConnectType;
                    bool m_networkConnectTypeHasBeenSet;

                    /**
                     * <p>VPC ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>子网 ID，网络连接方式为 VPC 时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>专线类型，网络连接方式为专线时必填。<br>CCN：云联网<br>DCG：专线网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_vgwType;
                    bool m_vgwTypeHasBeenSet;

                    /**
                     * <p>云联网 ID 或专线网关 ID，网络连接方式为专线时必填</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_extraNetworkId;
                    bool m_extraNetworkIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_ROUTERNETWORKCONNECTCONFIG_H_
