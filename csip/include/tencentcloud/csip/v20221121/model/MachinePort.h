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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPORT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPORT_H_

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
                * 主机资产指纹-端口
                */
                class MachinePort : public AbstractModel
                {
                public:
                    MachinePort();
                    ~MachinePort() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>绑定IP</p>
                     * @return BindIp <p>绑定IP</p>
                     * 
                     */
                    std::string GetBindIp() const;

                    /**
                     * 设置<p>绑定IP</p>
                     * @param _bindIp <p>绑定IP</p>
                     * 
                     */
                    void SetBindIp(const std::string& _bindIp);

                    /**
                     * 判断参数 BindIp 是否已赋值
                     * @return BindIp 是否已赋值
                     * 
                     */
                    bool BindIpHasBeenSet() const;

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
                     * 获取<p>所属分组</p>
                     * @return GroupName <p>所属分组</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>所属分组</p>
                     * @param _groupName <p>所属分组</p>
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
                     * 获取<p>进程MD5</p>
                     * @return Md5 <p>进程MD5</p>
                     * 
                     */
                    std::string GetMd5() const;

                    /**
                     * 设置<p>进程MD5</p>
                     * @param _md5 <p>进程MD5</p>
                     * 
                     */
                    void SetMd5(const std::string& _md5);

                    /**
                     * 判断参数 Md5 是否已赋值
                     * @return Md5 是否已赋值
                     * 
                     */
                    bool Md5HasBeenSet() const;

                    /**
                     * 获取<p>启动参数</p>
                     * @return Param <p>启动参数</p>
                     * 
                     */
                    std::string GetParam() const;

                    /**
                     * 设置<p>启动参数</p>
                     * @param _param <p>启动参数</p>
                     * 
                     */
                    void SetParam(const std::string& _param);

                    /**
                     * 判断参数 Param 是否已赋值
                     * @return Param 是否已赋值
                     * 
                     */
                    bool ParamHasBeenSet() const;

                    /**
                     * 获取<p>父进程名</p>
                     * @return ParentProcessName <p>父进程名</p>
                     * 
                     */
                    std::string GetParentProcessName() const;

                    /**
                     * 设置<p>父进程名</p>
                     * @param _parentProcessName <p>父进程名</p>
                     * 
                     */
                    void SetParentProcessName(const std::string& _parentProcessName);

                    /**
                     * 判断参数 ParentProcessName 是否已赋值
                     * @return ParentProcessName 是否已赋值
                     * 
                     */
                    bool ParentProcessNameHasBeenSet() const;

                    /**
                     * 获取<p>进程ID</p>
                     * @return Pid <p>进程ID</p>
                     * 
                     */
                    std::string GetPid() const;

                    /**
                     * 设置<p>进程ID</p>
                     * @param _pid <p>进程ID</p>
                     * 
                     */
                    void SetPid(const std::string& _pid);

                    /**
                     * 判断参数 Pid 是否已赋值
                     * @return Pid 是否已赋值
                     * 
                     */
                    bool PidHasBeenSet() const;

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
                     * 获取<p>父进程PID</p>
                     * @return Ppid <p>父进程PID</p>
                     * 
                     */
                    std::string GetPpid() const;

                    /**
                     * 设置<p>父进程PID</p>
                     * @param _ppid <p>父进程PID</p>
                     * 
                     */
                    void SetPpid(const std::string& _ppid);

                    /**
                     * 判断参数 Ppid 是否已赋值
                     * @return Ppid 是否已赋值
                     * 
                     */
                    bool PpidHasBeenSet() const;

                    /**
                     * 获取<p>进程名称</p>
                     * @return ProcessName <p>进程名称</p>
                     * 
                     */
                    std::string GetProcessName() const;

                    /**
                     * 设置<p>进程名称</p>
                     * @param _processName <p>进程名称</p>
                     * 
                     */
                    void SetProcessName(const std::string& _processName);

                    /**
                     * 判断参数 ProcessName 是否已赋值
                     * @return ProcessName 是否已赋值
                     * 
                     */
                    bool ProcessNameHasBeenSet() const;

                    /**
                     * 获取<p>进程路径</p>
                     * @return ProcessPath <p>进程路径</p>
                     * 
                     */
                    std::string GetProcessPath() const;

                    /**
                     * 设置<p>进程路径</p>
                     * @param _processPath <p>进程路径</p>
                     * 
                     */
                    void SetProcessPath(const std::string& _processPath);

                    /**
                     * 判断参数 ProcessPath 是否已赋值
                     * @return ProcessPath 是否已赋值
                     * 
                     */
                    bool ProcessPathHasBeenSet() const;

                    /**
                     * 获取<p>进程版本</p>
                     * @return ProcessVersion <p>进程版本</p>
                     * 
                     */
                    std::string GetProcessVersion() const;

                    /**
                     * 设置<p>进程版本</p>
                     * @param _processVersion <p>进程版本</p>
                     * 
                     */
                    void SetProcessVersion(const std::string& _processVersion);

                    /**
                     * 判断参数 ProcessVersion 是否已赋值
                     * @return ProcessVersion 是否已赋值
                     * 
                     */
                    bool ProcessVersionHasBeenSet() const;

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
                     * 获取<p>启动时间（Unix时间戳）</p>
                     * @return StartTime <p>启动时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>启动时间（Unix时间戳）</p>
                     * @param _startTime <p>启动时间（Unix时间戳）</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>TTY</p>
                     * @return Teletype <p>TTY</p>
                     * 
                     */
                    std::string GetTeletype() const;

                    /**
                     * 设置<p>TTY</p>
                     * @param _teletype <p>TTY</p>
                     * 
                     */
                    void SetTeletype(const std::string& _teletype);

                    /**
                     * 判断参数 Teletype 是否已赋值
                     * @return Teletype 是否已赋值
                     * 
                     */
                    bool TeletypeHasBeenSet() const;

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

                private:

                    /**
                     * <p>绑定IP</p>
                     */
                    std::string m_bindIp;
                    bool m_bindIpHasBeenSet;

                    /**
                     * <p>首次采集时间（Unix时间戳）</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>所属分组</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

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
                     * <p>进程MD5</p>
                     */
                    std::string m_md5;
                    bool m_md5HasBeenSet;

                    /**
                     * <p>启动参数</p>
                     */
                    std::string m_param;
                    bool m_paramHasBeenSet;

                    /**
                     * <p>父进程名</p>
                     */
                    std::string m_parentProcessName;
                    bool m_parentProcessNameHasBeenSet;

                    /**
                     * <p>进程ID</p>
                     */
                    std::string m_pid;
                    bool m_pidHasBeenSet;

                    /**
                     * <p>端口</p>
                     */
                    std::string m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>父进程PID</p>
                     */
                    std::string m_ppid;
                    bool m_ppidHasBeenSet;

                    /**
                     * <p>进程名称</p>
                     */
                    std::string m_processName;
                    bool m_processNameHasBeenSet;

                    /**
                     * <p>进程路径</p>
                     */
                    std::string m_processPath;
                    bool m_processPathHasBeenSet;

                    /**
                     * <p>进程版本</p>
                     */
                    std::string m_processVersion;
                    bool m_processVersionHasBeenSet;

                    /**
                     * <p>协议</p>
                     */
                    std::string m_proto;
                    bool m_protoHasBeenSet;

                    /**
                     * <p>启动时间（Unix时间戳）</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>TTY</p>
                     */
                    std::string m_teletype;
                    bool m_teletypeHasBeenSet;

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

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPORT_H_
