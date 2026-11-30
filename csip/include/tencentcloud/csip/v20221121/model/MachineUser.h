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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEUSER_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEUSER_H_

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
                * 主机资产指纹-账号
                */
                class MachineUser : public AbstractModel
                {
                public:
                    MachineUser();
                    ~MachineUser() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>GID</p>
                     * @return Gid <p>GID</p>
                     * 
                     */
                    std::string GetGid() const;

                    /**
                     * 设置<p>GID</p>
                     * @param _gid <p>GID</p>
                     * 
                     */
                    void SetGid(const std::string& _gid);

                    /**
                     * 判断参数 Gid 是否已赋值
                     * @return Gid 是否已赋值
                     * 
                     */
                    bool GidHasBeenSet() const;

                    /**
                     * 获取<p>Home目录</p>
                     * @return HomePath <p>Home目录</p>
                     * 
                     */
                    std::string GetHomePath() const;

                    /**
                     * 设置<p>Home目录</p>
                     * @param _homePath <p>Home目录</p>
                     * 
                     */
                    void SetHomePath(const std::string& _homePath);

                    /**
                     * 判断参数 HomePath 是否已赋值
                     * @return HomePath 是否已赋值
                     * 
                     */
                    bool HomePathHasBeenSet() const;

                    /**
                     * 获取<p>是否域账号</p>
                     * @return IsDomain <p>是否域账号</p>
                     * 
                     */
                    int64_t GetIsDomain() const;

                    /**
                     * 设置<p>是否域账号</p>
                     * @param _isDomain <p>是否域账号</p>
                     * 
                     */
                    void SetIsDomain(const int64_t& _isDomain);

                    /**
                     * 判断参数 IsDomain 是否已赋值
                     * @return IsDomain 是否已赋值
                     * 
                     */
                    bool IsDomainHasBeenSet() const;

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
                     * 获取<p>是否root</p>
                     * @return IsRoot <p>是否root</p>
                     * 
                     */
                    int64_t GetIsRoot() const;

                    /**
                     * 设置<p>是否root</p>
                     * @param _isRoot <p>是否root</p>
                     * 
                     */
                    void SetIsRoot(const int64_t& _isRoot);

                    /**
                     * 判断参数 IsRoot 是否已赋值
                     * @return IsRoot 是否已赋值
                     * 
                     */
                    bool IsRootHasBeenSet() const;

                    /**
                     * 获取<p>是否允许SSH远程登录</p>
                     * @return IsSshLogin <p>是否允许SSH远程登录</p>
                     * 
                     */
                    int64_t GetIsSshLogin() const;

                    /**
                     * 设置<p>是否允许SSH远程登录</p>
                     * @param _isSshLogin <p>是否允许SSH远程登录</p>
                     * 
                     */
                    void SetIsSshLogin(const int64_t& _isSshLogin);

                    /**
                     * 判断参数 IsSshLogin 是否已赋值
                     * @return IsSshLogin 是否已赋值
                     * 
                     */
                    bool IsSshLoginHasBeenSet() const;

                    /**
                     * 获取<p>是否有sudo权限</p>
                     * @return IsSudo <p>是否有sudo权限</p>
                     * 
                     */
                    int64_t GetIsSudo() const;

                    /**
                     * 设置<p>是否有sudo权限</p>
                     * @param _isSudo <p>是否有sudo权限</p>
                     * 
                     */
                    void SetIsSudo(const int64_t& _isSudo);

                    /**
                     * 判断参数 IsSudo 是否已赋值
                     * @return IsSudo 是否已赋值
                     * 
                     */
                    bool IsSudoHasBeenSet() const;

                    /**
                     * 获取<p>最近登录时间（Unix时间戳）</p>
                     * @return LastLoginTime <p>最近登录时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetLastLoginTime() const;

                    /**
                     * 设置<p>最近登录时间（Unix时间戳）</p>
                     * @param _lastLoginTime <p>最近登录时间（Unix时间戳）</p>
                     * 
                     */
                    void SetLastLoginTime(const int64_t& _lastLoginTime);

                    /**
                     * 判断参数 LastLoginTime 是否已赋值
                     * @return LastLoginTime 是否已赋值
                     * 
                     */
                    bool LastLoginTimeHasBeenSet() const;

                    /**
                     * 获取<p>登录方式</p>
                     * @return LoginType <p>登录方式</p>
                     * 
                     */
                    std::string GetLoginType() const;

                    /**
                     * 设置<p>登录方式</p>
                     * @param _loginType <p>登录方式</p>
                     * 
                     */
                    void SetLoginType(const std::string& _loginType);

                    /**
                     * 判断参数 LoginType 是否已赋值
                     * @return LoginType 是否已赋值
                     * 
                     */
                    bool LoginTypeHasBeenSet() const;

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
                     * 获取<p>密码修改时间</p>
                     * @return PasswordChangeTime <p>密码修改时间</p>
                     * 
                     */
                    std::string GetPasswordChangeTime() const;

                    /**
                     * 设置<p>密码修改时间</p>
                     * @param _passwordChangeTime <p>密码修改时间</p>
                     * 
                     */
                    void SetPasswordChangeTime(const std::string& _passwordChangeTime);

                    /**
                     * 判断参数 PasswordChangeTime 是否已赋值
                     * @return PasswordChangeTime 是否已赋值
                     * 
                     */
                    bool PasswordChangeTimeHasBeenSet() const;

                    /**
                     * 获取<p>密码到期时间</p>
                     * @return PasswordDueTime <p>密码到期时间</p>
                     * 
                     */
                    std::string GetPasswordDueTime() const;

                    /**
                     * 设置<p>密码到期时间</p>
                     * @param _passwordDueTime <p>密码到期时间</p>
                     * 
                     */
                    void SetPasswordDueTime(const std::string& _passwordDueTime);

                    /**
                     * 判断参数 PasswordDueTime 是否已赋值
                     * @return PasswordDueTime 是否已赋值
                     * 
                     */
                    bool PasswordDueTimeHasBeenSet() const;

                    /**
                     * 获取<p>密码锁定时间（天）</p>
                     * @return PasswordLockDays <p>密码锁定时间（天）</p>
                     * 
                     */
                    int64_t GetPasswordLockDays() const;

                    /**
                     * 设置<p>密码锁定时间（天）</p>
                     * @param _passwordLockDays <p>密码锁定时间（天）</p>
                     * 
                     */
                    void SetPasswordLockDays(const int64_t& _passwordLockDays);

                    /**
                     * 判断参数 PasswordLockDays 是否已赋值
                     * @return PasswordLockDays 是否已赋值
                     * 
                     */
                    bool PasswordLockDaysHasBeenSet() const;

                    /**
                     * 获取<p>密码状态</p>
                     * @return PasswordStatus <p>密码状态</p>
                     * 
                     */
                    int64_t GetPasswordStatus() const;

                    /**
                     * 设置<p>密码状态</p>
                     * @param _passwordStatus <p>密码状态</p>
                     * 
                     */
                    void SetPasswordStatus(const int64_t& _passwordStatus);

                    /**
                     * 判断参数 PasswordStatus 是否已赋值
                     * @return PasswordStatus 是否已赋值
                     * 
                     */
                    bool PasswordStatusHasBeenSet() const;

                    /**
                     * 获取<p>默认shell路径</p>
                     * @return Shell <p>默认shell路径</p>
                     * 
                     */
                    std::string GetShell() const;

                    /**
                     * 设置<p>默认shell路径</p>
                     * @param _shell <p>默认shell路径</p>
                     * 
                     */
                    void SetShell(const std::string& _shell);

                    /**
                     * 判断参数 Shell 是否已赋值
                     * @return Shell 是否已赋值
                     * 
                     */
                    bool ShellHasBeenSet() const;

                    /**
                     * 获取<p>shell登录性</p>
                     * @return ShellLoginStatus <p>shell登录性</p>
                     * 
                     */
                    int64_t GetShellLoginStatus() const;

                    /**
                     * 设置<p>shell登录性</p>
                     * @param _shellLoginStatus <p>shell登录性</p>
                     * 
                     */
                    void SetShellLoginStatus(const int64_t& _shellLoginStatus);

                    /**
                     * 判断参数 ShellLoginStatus 是否已赋值
                     * @return ShellLoginStatus 是否已赋值
                     * 
                     */
                    bool ShellLoginStatusHasBeenSet() const;

                    /**
                     * 获取<p>状态</p>
                     * @return Status <p>状态</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>状态</p>
                     * @param _status <p>状态</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>UID</p>
                     * @return Uid <p>UID</p>
                     * 
                     */
                    std::string GetUid() const;

                    /**
                     * 设置<p>UID</p>
                     * @param _uid <p>UID</p>
                     * 
                     */
                    void SetUid(const std::string& _uid);

                    /**
                     * 判断参数 Uid 是否已赋值
                     * @return Uid 是否已赋值
                     * 
                     */
                    bool UidHasBeenSet() const;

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
                     * 获取<p>账号类型，取值：0-访客，1-标准，2-管理员</p>
                     * @return UserType <p>账号类型，取值：0-访客，1-标准，2-管理员</p>
                     * 
                     */
                    int64_t GetUserType() const;

                    /**
                     * 设置<p>账号类型，取值：0-访客，1-标准，2-管理员</p>
                     * @param _userType <p>账号类型，取值：0-访客，1-标准，2-管理员</p>
                     * 
                     */
                    void SetUserType(const int64_t& _userType);

                    /**
                     * 判断参数 UserType 是否已赋值
                     * @return UserType 是否已赋值
                     * 
                     */
                    bool UserTypeHasBeenSet() const;

                private:

                    /**
                     * <p>首次采集时间（Unix时间戳）</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>GID</p>
                     */
                    std::string m_gid;
                    bool m_gidHasBeenSet;

                    /**
                     * <p>Home目录</p>
                     */
                    std::string m_homePath;
                    bool m_homePathHasBeenSet;

                    /**
                     * <p>是否域账号</p>
                     */
                    int64_t m_isDomain;
                    bool m_isDomainHasBeenSet;

                    /**
                     * <p>是否新增</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>是否root</p>
                     */
                    int64_t m_isRoot;
                    bool m_isRootHasBeenSet;

                    /**
                     * <p>是否允许SSH远程登录</p>
                     */
                    int64_t m_isSshLogin;
                    bool m_isSshLoginHasBeenSet;

                    /**
                     * <p>是否有sudo权限</p>
                     */
                    int64_t m_isSudo;
                    bool m_isSudoHasBeenSet;

                    /**
                     * <p>最近登录时间（Unix时间戳）</p>
                     */
                    int64_t m_lastLoginTime;
                    bool m_lastLoginTimeHasBeenSet;

                    /**
                     * <p>登录方式</p>
                     */
                    std::string m_loginType;
                    bool m_loginTypeHasBeenSet;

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
                     * <p>密码修改时间</p>
                     */
                    std::string m_passwordChangeTime;
                    bool m_passwordChangeTimeHasBeenSet;

                    /**
                     * <p>密码到期时间</p>
                     */
                    std::string m_passwordDueTime;
                    bool m_passwordDueTimeHasBeenSet;

                    /**
                     * <p>密码锁定时间（天）</p>
                     */
                    int64_t m_passwordLockDays;
                    bool m_passwordLockDaysHasBeenSet;

                    /**
                     * <p>密码状态</p>
                     */
                    int64_t m_passwordStatus;
                    bool m_passwordStatusHasBeenSet;

                    /**
                     * <p>默认shell路径</p>
                     */
                    std::string m_shell;
                    bool m_shellHasBeenSet;

                    /**
                     * <p>shell登录性</p>
                     */
                    int64_t m_shellLoginStatus;
                    bool m_shellLoginStatusHasBeenSet;

                    /**
                     * <p>状态</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>UID</p>
                     */
                    std::string m_uid;
                    bool m_uidHasBeenSet;

                    /**
                     * <p>数据更新时间（Unix时间戳）</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>账号类型，取值：0-访客，1-标准，2-管理员</p>
                     */
                    int64_t m_userType;
                    bool m_userTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEUSER_H_
