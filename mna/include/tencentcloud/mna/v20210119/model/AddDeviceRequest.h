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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_ADDDEVICEREQUEST_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_ADDDEVICEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * AddDevice请求参数结构体
                */
                class AddDeviceRequest : public AbstractModel
                {
                public:
                    AddDeviceRequest();
                    ~AddDeviceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>新建设备的名称</p>
                     * @return DeviceName <p>新建设备的名称</p>
                     * 
                     */
                    std::string GetDeviceName() const;

                    /**
                     * 设置<p>新建设备的名称</p>
                     * @param _deviceName <p>新建设备的名称</p>
                     * 
                     */
                    void SetDeviceName(const std::string& _deviceName);

                    /**
                     * 判断参数 DeviceName 是否已赋值
                     * @return DeviceName 是否已赋值
                     * 
                     */
                    bool DeviceNameHasBeenSet() const;

                    /**
                     * 获取<p>新建设备的备注</p>
                     * @return Remark <p>新建设备的备注</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>新建设备的备注</p>
                     * @param _remark <p>新建设备的备注</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>新建设备的base64密钥字符串，非必选，如果不填写则由系统自动生成</p>
                     * @return DataKey <p>新建设备的base64密钥字符串，非必选，如果不填写则由系统自动生成</p>
                     * 
                     */
                    std::string GetDataKey() const;

                    /**
                     * 设置<p>新建设备的base64密钥字符串，非必选，如果不填写则由系统自动生成</p>
                     * @param _dataKey <p>新建设备的base64密钥字符串，非必选，如果不填写则由系统自动生成</p>
                     * 
                     */
                    void SetDataKey(const std::string& _dataKey);

                    /**
                     * 判断参数 DataKey 是否已赋值
                     * @return DataKey 是否已赋值
                     * 
                     */
                    bool DataKeyHasBeenSet() const;

                    /**
                     * 获取<p>是否设置预置密钥。<br>true：设置预置密钥；<br>false：不设置预置密钥。</p>
                     * @return Encrypted <p>是否设置预置密钥。<br>true：设置预置密钥；<br>false：不设置预置密钥。</p>
                     * 
                     */
                    bool GetEncrypted() const;

                    /**
                     * 设置<p>是否设置预置密钥。<br>true：设置预置密钥；<br>false：不设置预置密钥。</p>
                     * @param _encrypted <p>是否设置预置密钥。<br>true：设置预置密钥；<br>false：不设置预置密钥。</p>
                     * 
                     */
                    void SetEncrypted(const bool& _encrypted);

                    /**
                     * 判断参数 Encrypted 是否已赋值
                     * @return Encrypted 是否已赋值
                     * 
                     */
                    bool EncryptedHasBeenSet() const;

                    /**
                     * 获取<p>接入环境。0：公有云网关；1：自有网关；2：公有云网关和自有网关。不填默认公有云网关。<br>具体含义：<br>公有云网关：即该设备只能接入公有云网关（就近接入）<br>自有网关：即该设备只能接入已经注册上线的自有网关（就近接入或固定ip接入）<br>公有云网关和自有网关：即该设备同时可以接入公有云网关和已经注册上线的自有网关（就近接入或固定ip接入）</p>
                     * @return AccessScope <p>接入环境。0：公有云网关；1：自有网关；2：公有云网关和自有网关。不填默认公有云网关。<br>具体含义：<br>公有云网关：即该设备只能接入公有云网关（就近接入）<br>自有网关：即该设备只能接入已经注册上线的自有网关（就近接入或固定ip接入）<br>公有云网关和自有网关：即该设备同时可以接入公有云网关和已经注册上线的自有网关（就近接入或固定ip接入）</p>
                     * 
                     */
                    int64_t GetAccessScope() const;

                    /**
                     * 设置<p>接入环境。0：公有云网关；1：自有网关；2：公有云网关和自有网关。不填默认公有云网关。<br>具体含义：<br>公有云网关：即该设备只能接入公有云网关（就近接入）<br>自有网关：即该设备只能接入已经注册上线的自有网关（就近接入或固定ip接入）<br>公有云网关和自有网关：即该设备同时可以接入公有云网关和已经注册上线的自有网关（就近接入或固定ip接入）</p>
                     * @param _accessScope <p>接入环境。0：公有云网关；1：自有网关；2：公有云网关和自有网关。不填默认公有云网关。<br>具体含义：<br>公有云网关：即该设备只能接入公有云网关（就近接入）<br>自有网关：即该设备只能接入已经注册上线的自有网关（就近接入或固定ip接入）<br>公有云网关和自有网关：即该设备同时可以接入公有云网关和已经注册上线的自有网关（就近接入或固定ip接入）</p>
                     * 
                     */
                    void SetAccessScope(const int64_t& _accessScope);

                    /**
                     * 判断参数 AccessScope 是否已赋值
                     * @return AccessScope 是否已赋值
                     * 
                     */
                    bool AccessScopeHasBeenSet() const;

                    /**
                     * 获取<p>license付费方式：<br>0，月度授权<br>1，永久授权<br>若不传则默认为月度授权，永久授权设备需要调用OrderPerLicense接口支付授权费，否则设备无法使用</p>
                     * @return LicensePayMode <p>license付费方式：<br>0，月度授权<br>1，永久授权<br>若不传则默认为月度授权，永久授权设备需要调用OrderPerLicense接口支付授权费，否则设备无法使用</p>
                     * 
                     */
                    int64_t GetLicensePayMode() const;

                    /**
                     * 设置<p>license付费方式：<br>0，月度授权<br>1，永久授权<br>若不传则默认为月度授权，永久授权设备需要调用OrderPerLicense接口支付授权费，否则设备无法使用</p>
                     * @param _licensePayMode <p>license付费方式：<br>0，月度授权<br>1，永久授权<br>若不传则默认为月度授权，永久授权设备需要调用OrderPerLicense接口支付授权费，否则设备无法使用</p>
                     * 
                     */
                    void SetLicensePayMode(const int64_t& _licensePayMode);

                    /**
                     * 判断参数 LicensePayMode 是否已赋值
                     * @return LicensePayMode 是否已赋值
                     * 
                     */
                    bool LicensePayModeHasBeenSet() const;

                    /**
                     * 获取<p>设备分组名称，非必选，预留参数，需要分组时传入GroupId</p>
                     * @return GroupName <p>设备分组名称，非必选，预留参数，需要分组时传入GroupId</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>设备分组名称，非必选，预留参数，需要分组时传入GroupId</p>
                     * @param _groupName <p>设备分组名称，非必选，预留参数，需要分组时传入GroupId</p>
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取<p>设备分组ID，非必选，如果不填写则默认设备无分组</p>
                     * @return GroupId <p>设备分组ID，非必选，如果不填写则默认设备无分组</p>
                     * 
                     */
                    std::string GetGroupId() const;

                    /**
                     * 设置<p>设备分组ID，非必选，如果不填写则默认设备无分组</p>
                     * @param _groupId <p>设备分组ID，非必选，如果不填写则默认设备无分组</p>
                     * 
                     */
                    void SetGroupId(const std::string& _groupId);

                    /**
                     * 判断参数 GroupId 是否已赋值
                     * @return GroupId 是否已赋值
                     * 
                     */
                    bool GroupIdHasBeenSet() const;

                    /**
                     * 获取<p>设备无流量包处理方式，0: 按量付费，1: 截断加速</p>
                     * @return FlowTrunc <p>设备无流量包处理方式，0: 按量付费，1: 截断加速</p>
                     * 
                     */
                    int64_t GetFlowTrunc() const;

                    /**
                     * 设置<p>设备无流量包处理方式，0: 按量付费，1: 截断加速</p>
                     * @param _flowTrunc <p>设备无流量包处理方式，0: 按量付费，1: 截断加速</p>
                     * 
                     */
                    void SetFlowTrunc(const int64_t& _flowTrunc);

                    /**
                     * 判断参数 FlowTrunc 是否已赋值
                     * @return FlowTrunc 是否已赋值
                     * 
                     */
                    bool FlowTruncHasBeenSet() const;

                private:

                    /**
                     * <p>新建设备的名称</p>
                     */
                    std::string m_deviceName;
                    bool m_deviceNameHasBeenSet;

                    /**
                     * <p>新建设备的备注</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>新建设备的base64密钥字符串，非必选，如果不填写则由系统自动生成</p>
                     */
                    std::string m_dataKey;
                    bool m_dataKeyHasBeenSet;

                    /**
                     * <p>是否设置预置密钥。<br>true：设置预置密钥；<br>false：不设置预置密钥。</p>
                     */
                    bool m_encrypted;
                    bool m_encryptedHasBeenSet;

                    /**
                     * <p>接入环境。0：公有云网关；1：自有网关；2：公有云网关和自有网关。不填默认公有云网关。<br>具体含义：<br>公有云网关：即该设备只能接入公有云网关（就近接入）<br>自有网关：即该设备只能接入已经注册上线的自有网关（就近接入或固定ip接入）<br>公有云网关和自有网关：即该设备同时可以接入公有云网关和已经注册上线的自有网关（就近接入或固定ip接入）</p>
                     */
                    int64_t m_accessScope;
                    bool m_accessScopeHasBeenSet;

                    /**
                     * <p>license付费方式：<br>0，月度授权<br>1，永久授权<br>若不传则默认为月度授权，永久授权设备需要调用OrderPerLicense接口支付授权费，否则设备无法使用</p>
                     */
                    int64_t m_licensePayMode;
                    bool m_licensePayModeHasBeenSet;

                    /**
                     * <p>设备分组名称，非必选，预留参数，需要分组时传入GroupId</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * <p>设备分组ID，非必选，如果不填写则默认设备无分组</p>
                     */
                    std::string m_groupId;
                    bool m_groupIdHasBeenSet;

                    /**
                     * <p>设备无流量包处理方式，0: 按量付费，1: 截断加速</p>
                     */
                    int64_t m_flowTrunc;
                    bool m_flowTruncHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_ADDDEVICEREQUEST_H_
