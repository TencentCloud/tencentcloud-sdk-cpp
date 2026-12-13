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

#ifndef TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_MODIFYVSMATTRIBUTESREQUEST_H_
#define TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_MODIFYVSMATTRIBUTESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cloudhsm
    {
        namespace V20191112
        {
            namespace Model
            {
                /**
                * ModifyVsmAttributes请求参数结构体
                */
                class ModifyVsmAttributesRequest : public AbstractModel
                {
                public:
                    ModifyVsmAttributesRequest();
                    ~ModifyVsmAttributesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>资源Id</p>
                     * @return ResourceId <p>资源Id</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源Id</p>
                     * @param _resourceId <p>资源Id</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>UpdateResourceName-修改资源名称,<br>UpdateSgIds-修改安全组名称,<br>UpdateNetWork-修改网络,<br>Default-默认不修改</p>
                     * @return Type <p>UpdateResourceName-修改资源名称,<br>UpdateSgIds-修改安全组名称,<br>UpdateNetWork-修改网络,<br>Default-默认不修改</p>
                     * 
                     */
                    std::vector<std::string> GetType() const;

                    /**
                     * 设置<p>UpdateResourceName-修改资源名称,<br>UpdateSgIds-修改安全组名称,<br>UpdateNetWork-修改网络,<br>Default-默认不修改</p>
                     * @param _type <p>UpdateResourceName-修改资源名称,<br>UpdateSgIds-修改安全组名称,<br>UpdateNetWork-修改网络,<br>Default-默认不修改</p>
                     * 
                     */
                    void SetType(const std::vector<std::string>& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>资源名称</p>
                     * @return ResourceName <p>资源名称</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>资源名称</p>
                     * @param _resourceName <p>资源名称</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>安全组Id，可通过查询安全组列表接口或安全组控制台获取。</p>
                     * @return SgIds <p>安全组Id，可通过查询安全组列表接口或安全组控制台获取。</p>
                     * 
                     */
                    std::vector<std::string> GetSgIds() const;

                    /**
                     * 设置<p>安全组Id，可通过查询安全组列表接口或安全组控制台获取。</p>
                     * @param _sgIds <p>安全组Id，可通过查询安全组列表接口或安全组控制台获取。</p>
                     * 
                     */
                    void SetSgIds(const std::vector<std::string>& _sgIds);

                    /**
                     * 判断参数 SgIds 是否已赋值
                     * @return SgIds 是否已赋值
                     * 
                     */
                    bool SgIdsHasBeenSet() const;

                    /**
                     * 获取<p>VpcId，可通过查询私有网络列表接口获取或在VPC控制台查看。</p>
                     * @return VpcId <p>VpcId，可通过查询私有网络列表接口获取或在VPC控制台查看。</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VpcId，可通过查询私有网络列表接口获取或在VPC控制台查看。</p>
                     * @param _vpcId <p>VpcId，可通过查询私有网络列表接口获取或在VPC控制台查看。</p>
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
                     * 获取<p>子网Id，通过查询子网列表接口获取或在子网控制台查看。</p>
                     * @return SubnetId <p>子网Id，通过查询子网列表接口获取或在子网控制台查看。</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网Id，通过查询子网列表接口获取或在子网控制台查看。</p>
                     * @param _subnetId <p>子网Id，通过查询子网列表接口获取或在子网控制台查看。</p>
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
                     * 获取<p>告警开关，0表示关闭告警，1表示启用告警</p>
                     * @return AlarmStatus <p>告警开关，0表示关闭告警，1表示启用告警</p>
                     * 
                     */
                    int64_t GetAlarmStatus() const;

                    /**
                     * 设置<p>告警开关，0表示关闭告警，1表示启用告警</p>
                     * @param _alarmStatus <p>告警开关，0表示关闭告警，1表示启用告警</p>
                     * 
                     */
                    void SetAlarmStatus(const int64_t& _alarmStatus);

                    /**
                     * 判断参数 AlarmStatus 是否已赋值
                     * @return AlarmStatus 是否已赋值
                     * 
                     */
                    bool AlarmStatusHasBeenSet() const;

                private:

                    /**
                     * <p>资源Id</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>UpdateResourceName-修改资源名称,<br>UpdateSgIds-修改安全组名称,<br>UpdateNetWork-修改网络,<br>Default-默认不修改</p>
                     */
                    std::vector<std::string> m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>资源名称</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>安全组Id，可通过查询安全组列表接口或安全组控制台获取。</p>
                     */
                    std::vector<std::string> m_sgIds;
                    bool m_sgIdsHasBeenSet;

                    /**
                     * <p>VpcId，可通过查询私有网络列表接口获取或在VPC控制台查看。</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>子网Id，通过查询子网列表接口获取或在子网控制台查看。</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>告警开关，0表示关闭告警，1表示启用告警</p>
                     */
                    int64_t m_alarmStatus;
                    bool m_alarmStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_MODIFYVSMATTRIBUTESREQUEST_H_
