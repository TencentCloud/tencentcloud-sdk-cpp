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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_ADDNODERESOURCECONFIGREQUEST_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_ADDNODERESOURCECONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/Resource.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * AddNodeResourceConfig请求参数结构体
                */
                class AddNodeResourceConfigRequest : public AbstractModel
                {
                public:
                    AddNodeResourceConfigRequest();
                    ~AddNodeResourceConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>集群实例Id</p>
                     * @return InstanceId <p>集群实例Id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>集群实例Id</p>
                     * @param _instanceId <p>集群实例Id</p>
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
                     * 获取<p>节点类型 CORE TASK ROUTER</p>
                     * @return ResourceType <p>节点类型 CORE TASK ROUTER</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>节点类型 CORE TASK ROUTER</p>
                     * @param _resourceType <p>节点类型 CORE TASK ROUTER</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源详情</p>
                     * @return ResourceConfig <p>资源详情</p>
                     * 
                     */
                    Resource GetResourceConfig() const;

                    /**
                     * 设置<p>资源详情</p>
                     * @param _resourceConfig <p>资源详情</p>
                     * 
                     */
                    void SetResourceConfig(const Resource& _resourceConfig);

                    /**
                     * 判断参数 ResourceConfig 是否已赋值
                     * @return ResourceConfig 是否已赋值
                     * 
                     */
                    bool ResourceConfigHasBeenSet() const;

                    /**
                     * 获取<p>付费模式</p>
                     * @return PayMode <p>付费模式</p>
                     * 
                     */
                    int64_t GetPayMode() const;

                    /**
                     * 设置<p>付费模式</p>
                     * @param _payMode <p>付费模式</p>
                     * 
                     */
                    void SetPayMode(const int64_t& _payMode);

                    /**
                     * 判断参数 PayMode 是否已赋值
                     * @return PayMode 是否已赋值
                     * 
                     */
                    bool PayModeHasBeenSet() const;

                    /**
                     * 获取<p>是否默认配置,DEFAULT,BACKUP,不填默认不是默认配置</p>
                     * @return IsDefault <p>是否默认配置,DEFAULT,BACKUP,不填默认不是默认配置</p>
                     * 
                     */
                    std::string GetIsDefault() const;

                    /**
                     * 设置<p>是否默认配置,DEFAULT,BACKUP,不填默认不是默认配置</p>
                     * @param _isDefault <p>是否默认配置,DEFAULT,BACKUP,不填默认不是默认配置</p>
                     * 
                     */
                    void SetIsDefault(const std::string& _isDefault);

                    /**
                     * 判断参数 IsDefault 是否已赋值
                     * @return IsDefault 是否已赋值
                     * 
                     */
                    bool IsDefaultHasBeenSet() const;

                    /**
                     * 获取<p>地域ID</p>
                     * @return ZoneId <p>地域ID</p>
                     * 
                     */
                    int64_t GetZoneId() const;

                    /**
                     * 设置<p>地域ID</p>
                     * @param _zoneId <p>地域ID</p>
                     * 
                     */
                    void SetZoneId(const int64_t& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>添加多个规格时，第1个规格详情在ResourceConfig参数，第2-n个在MultipleResourceConfig参数</p>
                     * @return MultipleResourceConfig <p>添加多个规格时，第1个规格详情在ResourceConfig参数，第2-n个在MultipleResourceConfig参数</p>
                     * 
                     */
                    std::vector<Resource> GetMultipleResourceConfig() const;

                    /**
                     * 设置<p>添加多个规格时，第1个规格详情在ResourceConfig参数，第2-n个在MultipleResourceConfig参数</p>
                     * @param _multipleResourceConfig <p>添加多个规格时，第1个规格详情在ResourceConfig参数，第2-n个在MultipleResourceConfig参数</p>
                     * 
                     */
                    void SetMultipleResourceConfig(const std::vector<Resource>& _multipleResourceConfig);

                    /**
                     * 判断参数 MultipleResourceConfig 是否已赋值
                     * @return MultipleResourceConfig 是否已赋值
                     * 
                     */
                    bool MultipleResourceConfigHasBeenSet() const;

                    /**
                     * 获取<p>类型为ComputeResource和EMR以及默认，默认为EMR</p>
                     * @return ResourceBaseType <p>类型为ComputeResource和EMR以及默认，默认为EMR</p>
                     * 
                     */
                    std::string GetResourceBaseType() const;

                    /**
                     * 设置<p>类型为ComputeResource和EMR以及默认，默认为EMR</p>
                     * @param _resourceBaseType <p>类型为ComputeResource和EMR以及默认，默认为EMR</p>
                     * 
                     */
                    void SetResourceBaseType(const std::string& _resourceBaseType);

                    /**
                     * 判断参数 ResourceBaseType 是否已赋值
                     * @return ResourceBaseType 是否已赋值
                     * 
                     */
                    bool ResourceBaseTypeHasBeenSet() const;

                    /**
                     * 获取<p>计算资源id</p>
                     * @return ComputeResourceId <p>计算资源id</p>
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置<p>计算资源id</p>
                     * @param _computeResourceId <p>计算资源id</p>
                     * 
                     */
                    void SetComputeResourceId(const std::string& _computeResourceId);

                    /**
                     * 判断参数 ComputeResourceId 是否已赋值
                     * @return ComputeResourceId 是否已赋值
                     * 
                     */
                    bool ComputeResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>硬件类型</p>
                     * @return HardwareResourceType <p>硬件类型</p>
                     * 
                     */
                    std::string GetHardwareResourceType() const;

                    /**
                     * 设置<p>硬件类型</p>
                     * @param _hardwareResourceType <p>硬件类型</p>
                     * 
                     */
                    void SetHardwareResourceType(const std::string& _hardwareResourceType);

                    /**
                     * 判断参数 HardwareResourceType 是否已赋值
                     * @return HardwareResourceType 是否已赋值
                     * 
                     */
                    bool HardwareResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>EMR资源节点类型</p><p>枚举值：</p><ul><li>common： 普通节点</li><li>native： 原生节点</li></ul>
                     * @return NodeType <p>EMR资源节点类型</p><p>枚举值：</p><ul><li>common： 普通节点</li><li>native： 原生节点</li></ul>
                     * 
                     */
                    std::string GetNodeType() const;

                    /**
                     * 设置<p>EMR资源节点类型</p><p>枚举值：</p><ul><li>common： 普通节点</li><li>native： 原生节点</li></ul>
                     * @param _nodeType <p>EMR资源节点类型</p><p>枚举值：</p><ul><li>common： 普通节点</li><li>native： 原生节点</li></ul>
                     * 
                     */
                    void SetNodeType(const std::string& _nodeType);

                    /**
                     * 判断参数 NodeType 是否已赋值
                     * @return NodeType 是否已赋值
                     * 
                     */
                    bool NodeTypeHasBeenSet() const;

                private:

                    /**
                     * <p>集群实例Id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>节点类型 CORE TASK ROUTER</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>资源详情</p>
                     */
                    Resource m_resourceConfig;
                    bool m_resourceConfigHasBeenSet;

                    /**
                     * <p>付费模式</p>
                     */
                    int64_t m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * <p>是否默认配置,DEFAULT,BACKUP,不填默认不是默认配置</p>
                     */
                    std::string m_isDefault;
                    bool m_isDefaultHasBeenSet;

                    /**
                     * <p>地域ID</p>
                     */
                    int64_t m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>添加多个规格时，第1个规格详情在ResourceConfig参数，第2-n个在MultipleResourceConfig参数</p>
                     */
                    std::vector<Resource> m_multipleResourceConfig;
                    bool m_multipleResourceConfigHasBeenSet;

                    /**
                     * <p>类型为ComputeResource和EMR以及默认，默认为EMR</p>
                     */
                    std::string m_resourceBaseType;
                    bool m_resourceBaseTypeHasBeenSet;

                    /**
                     * <p>计算资源id</p>
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                    /**
                     * <p>硬件类型</p>
                     */
                    std::string m_hardwareResourceType;
                    bool m_hardwareResourceTypeHasBeenSet;

                    /**
                     * <p>EMR资源节点类型</p><p>枚举值：</p><ul><li>common： 普通节点</li><li>native： 原生节点</li></ul>
                     */
                    std::string m_nodeType;
                    bool m_nodeTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_ADDNODERESOURCECONFIGREQUEST_H_
