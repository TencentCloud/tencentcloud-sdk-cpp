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

#ifndef TENCENTCLOUD_IOA_V20220601_MODEL_MODIFYVIRTUALDEVICEGROUPSREQUEST_H_
#define TENCENTCLOUD_IOA_V20220601_MODEL_MODIFYVIRTUALDEVICEGROUPSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ioa/v20220601/model/ModifyVirtualDeviceGroupsReqItem.h>


namespace TencentCloud
{
    namespace Ioa
    {
        namespace V20220601
        {
            namespace Model
            {
                /**
                * ModifyVirtualDeviceGroups请求参数结构体
                */
                class ModifyVirtualDeviceGroupsRequest : public AbstractModel
                {
                public:
                    ModifyVirtualDeviceGroupsRequest();
                    ~ModifyVirtualDeviceGroupsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取必填，操作的设备列表数据
                     * @return DeviceList 必填，操作的设备列表数据
                     * 
                     */
                    std::vector<ModifyVirtualDeviceGroupsReqItem> GetDeviceList() const;

                    /**
                     * 设置必填，操作的设备列表数据
                     * @param _deviceList 必填，操作的设备列表数据
                     * 
                     */
                    void SetDeviceList(const std::vector<ModifyVirtualDeviceGroupsReqItem>& _deviceList);

                    /**
                     * 判断参数 DeviceList 是否已赋值
                     * @return DeviceList 是否已赋值
                     * 
                     */
                    bool DeviceListHasBeenSet() const;

                    /**
                     * 获取<p>管理域ID，用于表示管理员当前所处的管辖范围。若企业未进行管理域的划分，可直接传入根域&quot;1&quot;，此时表示针对当前企业的全部设备和账号进行接口CRUD。若企业配置了管理域划分，可结合当前管理员有权限管辖的域，传入对应的域 ID，域 ID 对应数值在页面「系统通用设置」-「管理员及权限」-「管理域列表」-“域ID”列</p>
                     * @return DomainInstanceId <p>管理域ID，用于表示管理员当前所处的管辖范围。若企业未进行管理域的划分，可直接传入根域&quot;1&quot;，此时表示针对当前企业的全部设备和账号进行接口CRUD。若企业配置了管理域划分，可结合当前管理员有权限管辖的域，传入对应的域 ID，域 ID 对应数值在页面「系统通用设置」-「管理员及权限」-「管理域列表」-“域ID”列</p>
                     * 
                     */
                    std::string GetDomainInstanceId() const;

                    /**
                     * 设置<p>管理域ID，用于表示管理员当前所处的管辖范围。若企业未进行管理域的划分，可直接传入根域&quot;1&quot;，此时表示针对当前企业的全部设备和账号进行接口CRUD。若企业配置了管理域划分，可结合当前管理员有权限管辖的域，传入对应的域 ID，域 ID 对应数值在页面「系统通用设置」-「管理员及权限」-「管理域列表」-“域ID”列</p>
                     * @param _domainInstanceId <p>管理域ID，用于表示管理员当前所处的管辖范围。若企业未进行管理域的划分，可直接传入根域&quot;1&quot;，此时表示针对当前企业的全部设备和账号进行接口CRUD。若企业配置了管理域划分，可结合当前管理员有权限管辖的域，传入对应的域 ID，域 ID 对应数值在页面「系统通用设置」-「管理员及权限」-「管理域列表」-“域ID”列</p>
                     * 
                     */
                    void SetDomainInstanceId(const std::string& _domainInstanceId);

                    /**
                     * 判断参数 DomainInstanceId 是否已赋值
                     * @return DomainInstanceId 是否已赋值
                     * 
                     */
                    bool DomainInstanceIdHasBeenSet() const;

                    /**
                     * 获取添加到的终端自定义分组id。和DeviceVirtualGroupIds互斥，必填其一，优先使用本参数
                     * @return DeviceVirtualGroupId 添加到的终端自定义分组id。和DeviceVirtualGroupIds互斥，必填其一，优先使用本参数
                     * 
                     */
                    int64_t GetDeviceVirtualGroupId() const;

                    /**
                     * 设置添加到的终端自定义分组id。和DeviceVirtualGroupIds互斥，必填其一，优先使用本参数
                     * @param _deviceVirtualGroupId 添加到的终端自定义分组id。和DeviceVirtualGroupIds互斥，必填其一，优先使用本参数
                     * 
                     */
                    void SetDeviceVirtualGroupId(const int64_t& _deviceVirtualGroupId);

                    /**
                     * 判断参数 DeviceVirtualGroupId 是否已赋值
                     * @return DeviceVirtualGroupId 是否已赋值
                     * 
                     */
                    bool DeviceVirtualGroupIdHasBeenSet() const;

                    /**
                     * 获取要添加的终端自定义分组id列表
                     * @return DeviceVirtualGroupIds 要添加的终端自定义分组id列表
                     * 
                     */
                    std::vector<int64_t> GetDeviceVirtualGroupIds() const;

                    /**
                     * 设置要添加的终端自定义分组id列表
                     * @param _deviceVirtualGroupIds 要添加的终端自定义分组id列表
                     * 
                     */
                    void SetDeviceVirtualGroupIds(const std::vector<int64_t>& _deviceVirtualGroupIds);

                    /**
                     * 判断参数 DeviceVirtualGroupIds 是否已赋值
                     * @return DeviceVirtualGroupIds 是否已赋值
                     * 
                     */
                    bool DeviceVirtualGroupIdsHasBeenSet() const;

                    /**
                     * 获取系统类型（0: win，1：linux，2: mac，4：android，5：ios，-1：全系统（SaaS一体化版本） ； 不传默认为0）(只支持32位)
                     * @return OsType 系统类型（0: win，1：linux，2: mac，4：android，5：ios，-1：全系统（SaaS一体化版本） ； 不传默认为0）(只支持32位)
                     * 
                     */
                    int64_t GetOsType() const;

                    /**
                     * 设置系统类型（0: win，1：linux，2: mac，4：android，5：ios，-1：全系统（SaaS一体化版本） ； 不传默认为0）(只支持32位)
                     * @param _osType 系统类型（0: win，1：linux，2: mac，4：android，5：ios，-1：全系统（SaaS一体化版本） ； 不传默认为0）(只支持32位)
                     * 
                     */
                    void SetOsType(const int64_t& _osType);

                    /**
                     * 判断参数 OsType 是否已赋值
                     * @return OsType 是否已赋值
                     * 
                     */
                    bool OsTypeHasBeenSet() const;

                private:

                    /**
                     * 必填，操作的设备列表数据
                     */
                    std::vector<ModifyVirtualDeviceGroupsReqItem> m_deviceList;
                    bool m_deviceListHasBeenSet;

                    /**
                     * <p>管理域ID，用于表示管理员当前所处的管辖范围。若企业未进行管理域的划分，可直接传入根域&quot;1&quot;，此时表示针对当前企业的全部设备和账号进行接口CRUD。若企业配置了管理域划分，可结合当前管理员有权限管辖的域，传入对应的域 ID，域 ID 对应数值在页面「系统通用设置」-「管理员及权限」-「管理域列表」-“域ID”列</p>
                     */
                    std::string m_domainInstanceId;
                    bool m_domainInstanceIdHasBeenSet;

                    /**
                     * 添加到的终端自定义分组id。和DeviceVirtualGroupIds互斥，必填其一，优先使用本参数
                     */
                    int64_t m_deviceVirtualGroupId;
                    bool m_deviceVirtualGroupIdHasBeenSet;

                    /**
                     * 要添加的终端自定义分组id列表
                     */
                    std::vector<int64_t> m_deviceVirtualGroupIds;
                    bool m_deviceVirtualGroupIdsHasBeenSet;

                    /**
                     * 系统类型（0: win，1：linux，2: mac，4：android，5：ios，-1：全系统（SaaS一体化版本） ； 不传默认为0）(只支持32位)
                     */
                    int64_t m_osType;
                    bool m_osTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_IOA_V20220601_MODEL_MODIFYVIRTUALDEVICEGROUPSREQUEST_H_
