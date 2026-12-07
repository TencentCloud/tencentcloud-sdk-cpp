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

#ifndef TENCENTCLOUD_CVM_V20170312_MODEL_IMPORTCHCHOST_H_
#define TENCENTCLOUD_CVM_V20170312_MODEL_IMPORTCHCHOST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cvm
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * 导入 CHC 物理服务器信息
                */
                class ImportChcHost : public AbstractModel
                {
                public:
                    ImportChcHost();
                    ~ImportChcHost() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>服务器设备序列号</p>
                     * @return SerialNumber <p>服务器设备序列号</p>
                     * 
                     */
                    std::string GetSerialNumber() const;

                    /**
                     * 设置<p>服务器设备序列号</p>
                     * @param _serialNumber <p>服务器设备序列号</p>
                     * 
                     */
                    void SetSerialNumber(const std::string& _serialNumber);

                    /**
                     * 判断参数 SerialNumber 是否已赋值
                     * @return SerialNumber 是否已赋值
                     * 
                     */
                    bool SerialNumberHasBeenSet() const;

                    /**
                     * 获取<p>服务器核心数</p>
                     * @return Cpu <p>服务器核心数</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>服务器核心数</p>
                     * @param _cpu <p>服务器核心数</p>
                     * 
                     */
                    void SetCpu(const int64_t& _cpu);

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>服务器内存大小</p><p>单位：GB</p>
                     * @return Memory <p>服务器内存大小</p><p>单位：GB</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>服务器内存大小</p><p>单位：GB</p>
                     * @param _memory <p>服务器内存大小</p><p>单位：GB</p>
                     * 
                     */
                    void SetMemory(const int64_t& _memory);

                    /**
                     * 判断参数 Memory 是否已赋值
                     * @return Memory 是否已赋值
                     * 
                     */
                    bool MemoryHasBeenSet() const;

                    /**
                     * 获取<p>服务器硬盘描述</p>
                     * @return Disk <p>服务器硬盘描述</p>
                     * 
                     */
                    std::string GetDisk() const;

                    /**
                     * 设置<p>服务器硬盘描述</p>
                     * @param _disk <p>服务器硬盘描述</p>
                     * 
                     */
                    void SetDisk(const std::string& _disk);

                    /**
                     * 判断参数 Disk 是否已赋值
                     * @return Disk 是否已赋值
                     * 
                     */
                    bool DiskHasBeenSet() const;

                    /**
                     * 获取<p>服务器网卡带宽</p><p>枚举值：</p><ul><li>1G： 1Gbps</li><li>10G： 10Gbps</li><li>25G： 25Gbps</li><li>50G： 50Gbps</li><li>100G： 100Gbps</li><li>200G： 200Gbps</li></ul>
                     * @return NetworkCardBandwidth <p>服务器网卡带宽</p><p>枚举值：</p><ul><li>1G： 1Gbps</li><li>10G： 10Gbps</li><li>25G： 25Gbps</li><li>50G： 50Gbps</li><li>100G： 100Gbps</li><li>200G： 200Gbps</li></ul>
                     * 
                     */
                    std::string GetNetworkCardBandwidth() const;

                    /**
                     * 设置<p>服务器网卡带宽</p><p>枚举值：</p><ul><li>1G： 1Gbps</li><li>10G： 10Gbps</li><li>25G： 25Gbps</li><li>50G： 50Gbps</li><li>100G： 100Gbps</li><li>200G： 200Gbps</li></ul>
                     * @param _networkCardBandwidth <p>服务器网卡带宽</p><p>枚举值：</p><ul><li>1G： 1Gbps</li><li>10G： 10Gbps</li><li>25G： 25Gbps</li><li>50G： 50Gbps</li><li>100G： 100Gbps</li><li>200G： 200Gbps</li></ul>
                     * 
                     */
                    void SetNetworkCardBandwidth(const std::string& _networkCardBandwidth);

                    /**
                     * 判断参数 NetworkCardBandwidth 是否已赋值
                     * @return NetworkCardBandwidth 是否已赋值
                     * 
                     */
                    bool NetworkCardBandwidthHasBeenSet() const;

                    /**
                     * 获取<p>服务器硬件架构</p><p>枚举值：</p><ul><li>X86： x86 架构</li><li>ARM： ARM 架构</li></ul>
                     * @return Architecture <p>服务器硬件架构</p><p>枚举值：</p><ul><li>X86： x86 架构</li><li>ARM： ARM 架构</li></ul>
                     * 
                     */
                    std::string GetArchitecture() const;

                    /**
                     * 设置<p>服务器硬件架构</p><p>枚举值：</p><ul><li>X86： x86 架构</li><li>ARM： ARM 架构</li></ul>
                     * @param _architecture <p>服务器硬件架构</p><p>枚举值：</p><ul><li>X86： x86 架构</li><li>ARM： ARM 架构</li></ul>
                     * 
                     */
                    void SetArchitecture(const std::string& _architecture);

                    /**
                     * 判断参数 Architecture 是否已赋值
                     * @return Architecture 是否已赋值
                     * 
                     */
                    bool ArchitectureHasBeenSet() const;

                    /**
                     * 获取<p>服务器启动模式</p><p>枚举值：</p><ul><li>LEGACY： Legacy BIOS 启动方式</li><li>UEFI： UEFI 启动方式</li></ul><p>如 BIOS 中修改了启动模式，请调用 ModifyChcAttribute 接口进行修改</p>
                     * @return BootMode <p>服务器启动模式</p><p>枚举值：</p><ul><li>LEGACY： Legacy BIOS 启动方式</li><li>UEFI： UEFI 启动方式</li></ul><p>如 BIOS 中修改了启动模式，请调用 ModifyChcAttribute 接口进行修改</p>
                     * 
                     */
                    std::string GetBootMode() const;

                    /**
                     * 设置<p>服务器启动模式</p><p>枚举值：</p><ul><li>LEGACY： Legacy BIOS 启动方式</li><li>UEFI： UEFI 启动方式</li></ul><p>如 BIOS 中修改了启动模式，请调用 ModifyChcAttribute 接口进行修改</p>
                     * @param _bootMode <p>服务器启动模式</p><p>枚举值：</p><ul><li>LEGACY： Legacy BIOS 启动方式</li><li>UEFI： UEFI 启动方式</li></ul><p>如 BIOS 中修改了启动模式，请调用 ModifyChcAttribute 接口进行修改</p>
                     * 
                     */
                    void SetBootMode(const std::string& _bootMode);

                    /**
                     * 判断参数 BootMode 是否已赋值
                     * @return BootMode 是否已赋值
                     * 
                     */
                    bool BootModeHasBeenSet() const;

                    /**
                     * 获取<p>服务器设备型号</p>
                     * @return DeviceType <p>服务器设备型号</p>
                     * 
                     */
                    std::string GetDeviceType() const;

                    /**
                     * 设置<p>服务器设备型号</p>
                     * @param _deviceType <p>服务器设备型号</p>
                     * 
                     */
                    void SetDeviceType(const std::string& _deviceType);

                    /**
                     * 判断参数 DeviceType 是否已赋值
                     * @return DeviceType 是否已赋值
                     * 
                     */
                    bool DeviceTypeHasBeenSet() const;

                    /**
                     * 获取<p>服务器带外账号</p><p>无带外时传空字符串</p>
                     * @return BmcUser <p>服务器带外账号</p><p>无带外时传空字符串</p>
                     * 
                     */
                    std::string GetBmcUser() const;

                    /**
                     * 设置<p>服务器带外账号</p><p>无带外时传空字符串</p>
                     * @param _bmcUser <p>服务器带外账号</p><p>无带外时传空字符串</p>
                     * 
                     */
                    void SetBmcUser(const std::string& _bmcUser);

                    /**
                     * 判断参数 BmcUser 是否已赋值
                     * @return BmcUser 是否已赋值
                     * 
                     */
                    bool BmcUserHasBeenSet() const;

                    /**
                     * 获取<p>服务器带外密码</p><p>无带外时传空字符串</p>
                     * @return Password <p>服务器带外密码</p><p>无带外时传空字符串</p>
                     * 
                     */
                    std::string GetPassword() const;

                    /**
                     * 设置<p>服务器带外密码</p><p>无带外时传空字符串</p>
                     * @param _password <p>服务器带外密码</p><p>无带外时传空字符串</p>
                     * 
                     */
                    void SetPassword(const std::string& _password);

                    /**
                     * 判断参数 Password 是否已赋值
                     * @return Password 是否已赋值
                     * 
                     */
                    bool PasswordHasBeenSet() const;

                private:

                    /**
                     * <p>服务器设备序列号</p>
                     */
                    std::string m_serialNumber;
                    bool m_serialNumberHasBeenSet;

                    /**
                     * <p>服务器核心数</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>服务器内存大小</p><p>单位：GB</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>服务器硬盘描述</p>
                     */
                    std::string m_disk;
                    bool m_diskHasBeenSet;

                    /**
                     * <p>服务器网卡带宽</p><p>枚举值：</p><ul><li>1G： 1Gbps</li><li>10G： 10Gbps</li><li>25G： 25Gbps</li><li>50G： 50Gbps</li><li>100G： 100Gbps</li><li>200G： 200Gbps</li></ul>
                     */
                    std::string m_networkCardBandwidth;
                    bool m_networkCardBandwidthHasBeenSet;

                    /**
                     * <p>服务器硬件架构</p><p>枚举值：</p><ul><li>X86： x86 架构</li><li>ARM： ARM 架构</li></ul>
                     */
                    std::string m_architecture;
                    bool m_architectureHasBeenSet;

                    /**
                     * <p>服务器启动模式</p><p>枚举值：</p><ul><li>LEGACY： Legacy BIOS 启动方式</li><li>UEFI： UEFI 启动方式</li></ul><p>如 BIOS 中修改了启动模式，请调用 ModifyChcAttribute 接口进行修改</p>
                     */
                    std::string m_bootMode;
                    bool m_bootModeHasBeenSet;

                    /**
                     * <p>服务器设备型号</p>
                     */
                    std::string m_deviceType;
                    bool m_deviceTypeHasBeenSet;

                    /**
                     * <p>服务器带外账号</p><p>无带外时传空字符串</p>
                     */
                    std::string m_bmcUser;
                    bool m_bmcUserHasBeenSet;

                    /**
                     * <p>服务器带外密码</p><p>无带外时传空字符串</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CVM_V20170312_MODEL_IMPORTCHCHOST_H_
