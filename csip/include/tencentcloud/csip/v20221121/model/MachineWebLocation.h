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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBLOCATION_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBLOCATION_H_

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
                * 主机资产指纹-Web站点
                */
                class MachineWebLocation : public AbstractModel
                {
                public:
                    MachineWebLocation();
                    ~MachineWebLocation() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>启动命令</p>
                     * @return Command <p>启动命令</p>
                     * 
                     */
                    std::string GetCommand() const;

                    /**
                     * 设置<p>启动命令</p>
                     * @param _command <p>启动命令</p>
                     * 
                     */
                    void SetCommand(const std::string& _command);

                    /**
                     * 判断参数 Command 是否已赋值
                     * @return Command 是否已赋值
                     * 
                     */
                    bool CommandHasBeenSet() const;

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
                     * 获取<p>绑定IP</p>
                     * @return Ip <p>绑定IP</p>
                     * 
                     */
                    std::string GetIp() const;

                    /**
                     * 设置<p>绑定IP</p>
                     * @param _ip <p>绑定IP</p>
                     * 
                     */
                    void SetIp(const std::string& _ip);

                    /**
                     * 判断参数 Ip 是否已赋值
                     * @return Ip 是否已赋值
                     * 
                     */
                    bool IpHasBeenSet() const;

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
                     * 获取<p>主目录</p>
                     * @return MainPath <p>主目录</p>
                     * 
                     */
                    std::string GetMainPath() const;

                    /**
                     * 设置<p>主目录</p>
                     * @param _mainPath <p>主目录</p>
                     * 
                     */
                    void SetMainPath(const std::string& _mainPath);

                    /**
                     * 判断参数 MainPath 是否已赋值
                     * @return MainPath 是否已赋值
                     * 
                     */
                    bool MainPathHasBeenSet() const;

                    /**
                     * 获取<p>主目录所有者</p>
                     * @return MainPathOwner <p>主目录所有者</p>
                     * 
                     */
                    std::string GetMainPathOwner() const;

                    /**
                     * 设置<p>主目录所有者</p>
                     * @param _mainPathOwner <p>主目录所有者</p>
                     * 
                     */
                    void SetMainPathOwner(const std::string& _mainPathOwner);

                    /**
                     * 判断参数 MainPathOwner 是否已赋值
                     * @return MainPathOwner 是否已赋值
                     * 
                     */
                    bool MainPathOwnerHasBeenSet() const;

                    /**
                     * 获取<p>域名</p>
                     * @return Name <p>域名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>域名</p>
                     * @param _name <p>域名</p>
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
                     * 获取<p>路径数</p>
                     * @return PathCount <p>路径数</p>
                     * 
                     */
                    int64_t GetPathCount() const;

                    /**
                     * 设置<p>路径数</p>
                     * @param _pathCount <p>路径数</p>
                     * 
                     */
                    void SetPathCount(const int64_t& _pathCount);

                    /**
                     * 判断参数 PathCount 是否已赋值
                     * @return PathCount 是否已赋值
                     * 
                     */
                    bool PathCountHasBeenSet() const;

                    /**
                     * 获取<p>拥有者权限</p>
                     * @return Permission <p>拥有者权限</p>
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置<p>拥有者权限</p>
                     * @param _permission <p>拥有者权限</p>
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

                    /**
                     * 获取<p>端口</p>
                     * @return Port <p>端口</p>
                     * 
                     */
                    std::string GetPort() const;

                    /**
                     * 设置<p>端口</p>
                     * @param _port <p>端口</p>
                     * 
                     */
                    void SetPort(const std::string& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>协议</p>
                     * @return Proto <p>协议</p>
                     * 
                     */
                    std::string GetProto() const;

                    /**
                     * 设置<p>协议</p>
                     * @param _proto <p>协议</p>
                     * 
                     */
                    void SetProto(const std::string& _proto);

                    /**
                     * 判断参数 Proto 是否已赋值
                     * @return Proto 是否已赋值
                     * 
                     */
                    bool ProtoHasBeenSet() const;

                    /**
                     * 获取<p>安全模块状态，取值：0-未启用，1-启用，999-空（仅nginx）</p>
                     * @return SafeStatus <p>安全模块状态，取值：0-未启用，1-启用，999-空（仅nginx）</p>
                     * 
                     */
                    int64_t GetSafeStatus() const;

                    /**
                     * 设置<p>安全模块状态，取值：0-未启用，1-启用，999-空（仅nginx）</p>
                     * @param _safeStatus <p>安全模块状态，取值：0-未启用，1-启用，999-空（仅nginx）</p>
                     * 
                     */
                    void SetSafeStatus(const int64_t& _safeStatus);

                    /**
                     * 判断参数 SafeStatus 是否已赋值
                     * @return SafeStatus 是否已赋值
                     * 
                     */
                    bool SafeStatusHasBeenSet() const;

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
                     * 获取<p>运行用户</p>
                     * @return User <p>运行用户</p>
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>运行用户</p>
                     * @param _user <p>运行用户</p>
                     * 
                     */
                    void SetUser(const std::string& _user);

                    /**
                     * 判断参数 User 是否已赋值
                     * @return User 是否已赋值
                     * 
                     */
                    bool UserHasBeenSet() const;

                    /**
                     * 获取<p>Web站点ID</p>
                     * @return WebId <p>Web站点ID</p>
                     * 
                     */
                    std::string GetWebId() const;

                    /**
                     * 设置<p>Web站点ID</p>
                     * @param _webId <p>Web站点ID</p>
                     * 
                     */
                    void SetWebId(const std::string& _webId);

                    /**
                     * 判断参数 WebId 是否已赋值
                     * @return WebId 是否已赋值
                     * 
                     */
                    bool WebIdHasBeenSet() const;

                private:

                    /**
                     * <p>启动命令</p>
                     */
                    std::string m_command;
                    bool m_commandHasBeenSet;

                    /**
                     * <p>首次采集时间（Unix时间戳）</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>绑定IP</p>
                     */
                    std::string m_ip;
                    bool m_ipHasBeenSet;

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
                     * <p>主目录</p>
                     */
                    std::string m_mainPath;
                    bool m_mainPathHasBeenSet;

                    /**
                     * <p>主目录所有者</p>
                     */
                    std::string m_mainPathOwner;
                    bool m_mainPathOwnerHasBeenSet;

                    /**
                     * <p>域名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>路径数</p>
                     */
                    int64_t m_pathCount;
                    bool m_pathCountHasBeenSet;

                    /**
                     * <p>拥有者权限</p>
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * <p>端口</p>
                     */
                    std::string m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>协议</p>
                     */
                    std::string m_proto;
                    bool m_protoHasBeenSet;

                    /**
                     * <p>安全模块状态，取值：0-未启用，1-启用，999-空（仅nginx）</p>
                     */
                    int64_t m_safeStatus;
                    bool m_safeStatusHasBeenSet;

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
                     * <p>运行用户</p>
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>Web站点ID</p>
                     */
                    std::string m_webId;
                    bool m_webIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEWEBLOCATION_H_
