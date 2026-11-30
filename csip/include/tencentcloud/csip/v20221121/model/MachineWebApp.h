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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBAPP_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBAPP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineBaseInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机资产指纹-Web应用
                */
                class MachineWebApp : public AbstractModel
                {
                public:
                    MachineWebApp();
                    ~MachineWebApp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>应用描述</p>
                     * @return Desc <p>应用描述</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>应用描述</p>
                     * @param _desc <p>应用描述</p>
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

                    /**
                     * 获取<p>域名</p>
                     * @return Domain <p>域名</p>
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置<p>域名</p>
                     * @param _domain <p>域名</p>
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                    /**
                     * 获取<p>首次采集时间（Unix时间戳）</p>
                     * @return FirstTime <p>首次采集时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetFirstTime() const;

                    /**
                     * 设置<p>首次采集时间（Unix时间戳）</p>
                     * @param _firstTime <p>首次采集时间（Unix时间戳）</p>
                     * 
                     */
                    void SetFirstTime(const int64_t& _firstTime);

                    /**
                     * 判断参数 FirstTime 是否已赋值
                     * @return FirstTime 是否已赋值
                     * 
                     */
                    bool FirstTimeHasBeenSet() const;

                    /**
                     * 获取<p>是否新增</p>
                     * @return IsNew <p>是否新增</p>
                     * 
                     */
                    int64_t GetIsNew() const;

                    /**
                     * 设置<p>是否新增</p>
                     * @param _isNew <p>是否新增</p>
                     * 
                     */
                    void SetIsNew(const int64_t& _isNew);

                    /**
                     * 判断参数 IsNew 是否已赋值
                     * @return IsNew 是否已赋值
                     * 
                     */
                    bool IsNewHasBeenSet() const;

                    /**
                     * 获取<p>主机基本信息</p>
                     * @return MachineInfo <p>主机基本信息</p>
                     * 
                     */
                    MachineBaseInfo GetMachineInfo() const;

                    /**
                     * 设置<p>主机基本信息</p>
                     * @param _machineInfo <p>主机基本信息</p>
                     * 
                     */
                    void SetMachineInfo(const MachineBaseInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

                    /**
                     * 获取<p>名称</p>
                     * @return Name <p>名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>名称</p>
                     * @param _name <p>名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>插件数</p>
                     * @return PluginCount <p>插件数</p>
                     * 
                     */
                    int64_t GetPluginCount() const;

                    /**
                     * 设置<p>插件数</p>
                     * @param _pluginCount <p>插件数</p>
                     * 
                     */
                    void SetPluginCount(const int64_t& _pluginCount);

                    /**
                     * 判断参数 PluginCount 是否已赋值
                     * @return PluginCount 是否已赋值
                     * 
                     */
                    bool PluginCountHasBeenSet() const;

                    /**
                     * 获取<p>根路径</p>
                     * @return RootPath <p>根路径</p>
                     * 
                     */
                    std::string GetRootPath() const;

                    /**
                     * 设置<p>根路径</p>
                     * @param _rootPath <p>根路径</p>
                     * 
                     */
                    void SetRootPath(const std::string& _rootPath);

                    /**
                     * 判断参数 RootPath 是否已赋值
                     * @return RootPath 是否已赋值
                     * 
                     */
                    bool RootPathHasBeenSet() const;

                    /**
                     * 获取<p>服务类型</p>
                     * @return ServiceType <p>服务类型</p>
                     * 
                     */
                    std::string GetServiceType() const;

                    /**
                     * 设置<p>服务类型</p>
                     * @param _serviceType <p>服务类型</p>
                     * 
                     */
                    void SetServiceType(const std::string& _serviceType);

                    /**
                     * 判断参数 ServiceType 是否已赋值
                     * @return ServiceType 是否已赋值
                     * 
                     */
                    bool ServiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>数据更新时间（Unix时间戳）</p>
                     * @return UpdateTime <p>数据更新时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>数据更新时间（Unix时间戳）</p>
                     * @param _updateTime <p>数据更新时间（Unix时间戳）</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>版本</p>
                     * @return Version <p>版本</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>版本</p>
                     * @param _version <p>版本</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>虚拟路径</p>
                     * @return VirtualPath <p>虚拟路径</p>
                     * 
                     */
                    std::string GetVirtualPath() const;

                    /**
                     * 设置<p>虚拟路径</p>
                     * @param _virtualPath <p>虚拟路径</p>
                     * 
                     */
                    void SetVirtualPath(const std::string& _virtualPath);

                    /**
                     * 判断参数 VirtualPath 是否已赋值
                     * @return VirtualPath 是否已赋值
                     * 
                     */
                    bool VirtualPathHasBeenSet() const;

                private:

                    /**
                     * <p>应用描述</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

                    /**
                     * <p>域名</p>
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                    /**
                     * <p>首次采集时间（Unix时间戳）</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>是否新增</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>主机基本信息</p>
                     */
                    MachineBaseInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                    /**
                     * <p>名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>插件数</p>
                     */
                    int64_t m_pluginCount;
                    bool m_pluginCountHasBeenSet;

                    /**
                     * <p>根路径</p>
                     */
                    std::string m_rootPath;
                    bool m_rootPathHasBeenSet;

                    /**
                     * <p>服务类型</p>
                     */
                    std::string m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>数据更新时间（Unix时间戳）</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>版本</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>虚拟路径</p>
                     */
                    std::string m_virtualPath;
                    bool m_virtualPathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBAPP_H_
