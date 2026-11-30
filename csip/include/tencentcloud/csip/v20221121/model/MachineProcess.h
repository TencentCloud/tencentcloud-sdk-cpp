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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPROCESS_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPROCESS_H_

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
                * 主机资产指纹-进程
                */
                class MachineProcess : public AbstractModel
                {
                public:
                    MachineProcess();
                    ~MachineProcess() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>进程说明</p>
                     * @return Desc <p>进程说明</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>进程说明</p>
                     * @param _desc <p>进程说明</p>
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
                     * 获取<p>数字签名，取值：0-无，1-有</p>
                     * @return HasSign <p>数字签名，取值：0-无，1-有</p>
                     * 
                     */
                    int64_t GetHasSign() const;

                    /**
                     * 设置<p>数字签名，取值：0-无，1-有</p>
                     * @param _hasSign <p>数字签名，取值：0-无，1-有</p>
                     * 
                     */
                    void SetHasSign(const int64_t& _hasSign);

                    /**
                     * 判断参数 HasSign 是否已赋值
                     * @return HasSign 是否已赋值
                     * 
                     */
                    bool HasSignHasBeenSet() const;

                    /**
                     * 获取<p>是否包安装，取值：0-否，1-是</p>
                     * @return InstallByPackage <p>是否包安装，取值：0-否，1-是</p>
                     * 
                     */
                    int64_t GetInstallByPackage() const;

                    /**
                     * 设置<p>是否包安装，取值：0-否，1-是</p>
                     * @param _installByPackage <p>是否包安装，取值：0-否，1-是</p>
                     * 
                     */
                    void SetInstallByPackage(const int64_t& _installByPackage);

                    /**
                     * 判断参数 InstallByPackage 是否已赋值
                     * @return InstallByPackage 是否已赋值
                     * 
                     */
                    bool InstallByPackageHasBeenSet() const;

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
                     * 获取<p>软件包名</p>
                     * @return PackageName <p>软件包名</p>
                     * 
                     */
                    std::string GetPackageName() const;

                    /**
                     * 设置<p>软件包名</p>
                     * @param _packageName <p>软件包名</p>
                     * 
                     */
                    void SetPackageName(const std::string& _packageName);

                    /**
                     * 判断参数 PackageName 是否已赋值
                     * @return PackageName 是否已赋值
                     * 
                     */
                    bool PackageNameHasBeenSet() const;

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
                     * 获取<p>路径</p>
                     * @return Path <p>路径</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>路径</p>
                     * @param _path <p>路径</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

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
                     * @return Tty <p>TTY</p>
                     * 
                     */
                    std::string GetTty() const;

                    /**
                     * 设置<p>TTY</p>
                     * @param _tty <p>TTY</p>
                     * 
                     */
                    void SetTty(const std::string& _tty);

                    /**
                     * 判断参数 Tty 是否已赋值
                     * @return Tty 是否已赋值
                     * 
                     */
                    bool TtyHasBeenSet() const;

                    /**
                     * 获取<p>进程状态</p>
                     * @return Type <p>进程状态</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>进程状态</p>
                     * @param _type <p>进程状态</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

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
                     * 获取<p>用户</p>
                     * @return User <p>用户</p>
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>用户</p>
                     * @param _user <p>用户</p>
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

                private:

                    /**
                     * <p>进程说明</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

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
                     * <p>数字签名，取值：0-无，1-有</p>
                     */
                    int64_t m_hasSign;
                    bool m_hasSignHasBeenSet;

                    /**
                     * <p>是否包安装，取值：0-否，1-是</p>
                     */
                    int64_t m_installByPackage;
                    bool m_installByPackageHasBeenSet;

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
                     * <p>名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>软件包名</p>
                     */
                    std::string m_packageName;
                    bool m_packageNameHasBeenSet;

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
                     * <p>路径</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>进程ID</p>
                     */
                    std::string m_pid;
                    bool m_pidHasBeenSet;

                    /**
                     * <p>父进程PID</p>
                     */
                    std::string m_ppid;
                    bool m_ppidHasBeenSet;

                    /**
                     * <p>启动时间（Unix时间戳）</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>TTY</p>
                     */
                    std::string m_tty;
                    bool m_ttyHasBeenSet;

                    /**
                     * <p>进程状态</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>数据更新时间（Unix时间戳）</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>用户</p>
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>版本</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEPROCESS_H_
