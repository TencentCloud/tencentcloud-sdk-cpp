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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_ACL_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_ACL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/bh/v20230418/model/User.h>
#include <tencentcloud/bh/v20230418/model/Group.h>
#include <tencentcloud/bh/v20230418/model/Device.h>
#include <tencentcloud/bh/v20230418/model/CmdTemplate.h>
#include <tencentcloud/bh/v20230418/model/Department.h>
#include <tencentcloud/bh/v20230418/model/ACTemplate.h>
#include <tencentcloud/bh/v20230418/model/AppAsset.h>


namespace TencentCloud
{
    namespace Bh
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 访问权限
                */
                class Acl : public AbstractModel
                {
                public:
                    Acl();
                    ~Acl() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>访问权限ID</p>
                     * @return Id <p>访问权限ID</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>访问权限ID</p>
                     * @param _id <p>访问权限ID</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>访问权限名称</p>
                     * @return Name <p>访问权限名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>访问权限名称</p>
                     * @param _name <p>访问权限名称</p>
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
                     * 获取<p>是否开启磁盘映射</p>
                     * @return AllowDiskRedirect <p>是否开启磁盘映射</p>
                     * 
                     */
                    bool GetAllowDiskRedirect() const;

                    /**
                     * 设置<p>是否开启磁盘映射</p>
                     * @param _allowDiskRedirect <p>是否开启磁盘映射</p>
                     * 
                     */
                    void SetAllowDiskRedirect(const bool& _allowDiskRedirect);

                    /**
                     * 判断参数 AllowDiskRedirect 是否已赋值
                     * @return AllowDiskRedirect 是否已赋值
                     * 
                     */
                    bool AllowDiskRedirectHasBeenSet() const;

                    /**
                     * 获取<p>是否开启剪贴板文件上行</p>
                     * @return AllowClipFileUp <p>是否开启剪贴板文件上行</p>
                     * 
                     */
                    bool GetAllowClipFileUp() const;

                    /**
                     * 设置<p>是否开启剪贴板文件上行</p>
                     * @param _allowClipFileUp <p>是否开启剪贴板文件上行</p>
                     * 
                     */
                    void SetAllowClipFileUp(const bool& _allowClipFileUp);

                    /**
                     * 判断参数 AllowClipFileUp 是否已赋值
                     * @return AllowClipFileUp 是否已赋值
                     * 
                     */
                    bool AllowClipFileUpHasBeenSet() const;

                    /**
                     * 获取<p>是否开启剪贴板文件下行</p>
                     * @return AllowClipFileDown <p>是否开启剪贴板文件下行</p>
                     * 
                     */
                    bool GetAllowClipFileDown() const;

                    /**
                     * 设置<p>是否开启剪贴板文件下行</p>
                     * @param _allowClipFileDown <p>是否开启剪贴板文件下行</p>
                     * 
                     */
                    void SetAllowClipFileDown(const bool& _allowClipFileDown);

                    /**
                     * 判断参数 AllowClipFileDown 是否已赋值
                     * @return AllowClipFileDown 是否已赋值
                     * 
                     */
                    bool AllowClipFileDownHasBeenSet() const;

                    /**
                     * 获取<p>是否开启剪贴板文本（目前含图片）上行</p>
                     * @return AllowClipTextUp <p>是否开启剪贴板文本（目前含图片）上行</p>
                     * 
                     */
                    bool GetAllowClipTextUp() const;

                    /**
                     * 设置<p>是否开启剪贴板文本（目前含图片）上行</p>
                     * @param _allowClipTextUp <p>是否开启剪贴板文本（目前含图片）上行</p>
                     * 
                     */
                    void SetAllowClipTextUp(const bool& _allowClipTextUp);

                    /**
                     * 判断参数 AllowClipTextUp 是否已赋值
                     * @return AllowClipTextUp 是否已赋值
                     * 
                     */
                    bool AllowClipTextUpHasBeenSet() const;

                    /**
                     * 获取<p>是否开启剪贴板文本（目前含图片）下行</p>
                     * @return AllowClipTextDown <p>是否开启剪贴板文本（目前含图片）下行</p>
                     * 
                     */
                    bool GetAllowClipTextDown() const;

                    /**
                     * 设置<p>是否开启剪贴板文本（目前含图片）下行</p>
                     * @param _allowClipTextDown <p>是否开启剪贴板文本（目前含图片）下行</p>
                     * 
                     */
                    void SetAllowClipTextDown(const bool& _allowClipTextDown);

                    /**
                     * 判断参数 AllowClipTextDown 是否已赋值
                     * @return AllowClipTextDown 是否已赋值
                     * 
                     */
                    bool AllowClipTextDownHasBeenSet() const;

                    /**
                     * 获取<p>是否开启文件传输上传</p>
                     * @return AllowFileUp <p>是否开启文件传输上传</p>
                     * 
                     */
                    bool GetAllowFileUp() const;

                    /**
                     * 设置<p>是否开启文件传输上传</p>
                     * @param _allowFileUp <p>是否开启文件传输上传</p>
                     * 
                     */
                    void SetAllowFileUp(const bool& _allowFileUp);

                    /**
                     * 判断参数 AllowFileUp 是否已赋值
                     * @return AllowFileUp 是否已赋值
                     * 
                     */
                    bool AllowFileUpHasBeenSet() const;

                    /**
                     * 获取<p>文件传输上传大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * @return MaxFileUpSize <p>文件传输上传大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * 
                     */
                    uint64_t GetMaxFileUpSize() const;

                    /**
                     * 设置<p>文件传输上传大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * @param _maxFileUpSize <p>文件传输上传大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * 
                     */
                    void SetMaxFileUpSize(const uint64_t& _maxFileUpSize);

                    /**
                     * 判断参数 MaxFileUpSize 是否已赋值
                     * @return MaxFileUpSize 是否已赋值
                     * 
                     */
                    bool MaxFileUpSizeHasBeenSet() const;

                    /**
                     * 获取<p>是否开启文件传输下载</p>
                     * @return AllowFileDown <p>是否开启文件传输下载</p>
                     * 
                     */
                    bool GetAllowFileDown() const;

                    /**
                     * 设置<p>是否开启文件传输下载</p>
                     * @param _allowFileDown <p>是否开启文件传输下载</p>
                     * 
                     */
                    void SetAllowFileDown(const bool& _allowFileDown);

                    /**
                     * 判断参数 AllowFileDown 是否已赋值
                     * @return AllowFileDown 是否已赋值
                     * 
                     */
                    bool AllowFileDownHasBeenSet() const;

                    /**
                     * 获取<p>文件传输下载大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * @return MaxFileDownSize <p>文件传输下载大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * 
                     */
                    uint64_t GetMaxFileDownSize() const;

                    /**
                     * 设置<p>文件传输下载大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * @param _maxFileDownSize <p>文件传输下载大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     * 
                     */
                    void SetMaxFileDownSize(const uint64_t& _maxFileDownSize);

                    /**
                     * 判断参数 MaxFileDownSize 是否已赋值
                     * @return MaxFileDownSize 是否已赋值
                     * 
                     */
                    bool MaxFileDownSizeHasBeenSet() const;

                    /**
                     * 获取<p>是否允许任意账号登录</p>
                     * @return AllowAnyAccount <p>是否允许任意账号登录</p>
                     * 
                     */
                    bool GetAllowAnyAccount() const;

                    /**
                     * 设置<p>是否允许任意账号登录</p>
                     * @param _allowAnyAccount <p>是否允许任意账号登录</p>
                     * 
                     */
                    void SetAllowAnyAccount(const bool& _allowAnyAccount);

                    /**
                     * 判断参数 AllowAnyAccount 是否已赋值
                     * @return AllowAnyAccount 是否已赋值
                     * 
                     */
                    bool AllowAnyAccountHasBeenSet() const;

                    /**
                     * 获取<p>关联的用户列表</p>
                     * @return UserSet <p>关联的用户列表</p>
                     * 
                     */
                    std::vector<User> GetUserSet() const;

                    /**
                     * 设置<p>关联的用户列表</p>
                     * @param _userSet <p>关联的用户列表</p>
                     * 
                     */
                    void SetUserSet(const std::vector<User>& _userSet);

                    /**
                     * 判断参数 UserSet 是否已赋值
                     * @return UserSet 是否已赋值
                     * 
                     */
                    bool UserSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的用户组列表</p>
                     * @return UserGroupSet <p>关联的用户组列表</p>
                     * 
                     */
                    std::vector<Group> GetUserGroupSet() const;

                    /**
                     * 设置<p>关联的用户组列表</p>
                     * @param _userGroupSet <p>关联的用户组列表</p>
                     * 
                     */
                    void SetUserGroupSet(const std::vector<Group>& _userGroupSet);

                    /**
                     * 判断参数 UserGroupSet 是否已赋值
                     * @return UserGroupSet 是否已赋值
                     * 
                     */
                    bool UserGroupSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的资产列表</p>
                     * @return DeviceSet <p>关联的资产列表</p>
                     * 
                     */
                    std::vector<Device> GetDeviceSet() const;

                    /**
                     * 设置<p>关联的资产列表</p>
                     * @param _deviceSet <p>关联的资产列表</p>
                     * 
                     */
                    void SetDeviceSet(const std::vector<Device>& _deviceSet);

                    /**
                     * 判断参数 DeviceSet 是否已赋值
                     * @return DeviceSet 是否已赋值
                     * 
                     */
                    bool DeviceSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的资产组列表</p>
                     * @return DeviceGroupSet <p>关联的资产组列表</p>
                     * 
                     */
                    std::vector<Group> GetDeviceGroupSet() const;

                    /**
                     * 设置<p>关联的资产组列表</p>
                     * @param _deviceGroupSet <p>关联的资产组列表</p>
                     * 
                     */
                    void SetDeviceGroupSet(const std::vector<Group>& _deviceGroupSet);

                    /**
                     * 判断参数 DeviceGroupSet 是否已赋值
                     * @return DeviceGroupSet 是否已赋值
                     * 
                     */
                    bool DeviceGroupSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的账号列表</p>
                     * @return AccountSet <p>关联的账号列表</p>
                     * 
                     */
                    std::vector<std::string> GetAccountSet() const;

                    /**
                     * 设置<p>关联的账号列表</p>
                     * @param _accountSet <p>关联的账号列表</p>
                     * 
                     */
                    void SetAccountSet(const std::vector<std::string>& _accountSet);

                    /**
                     * 判断参数 AccountSet 是否已赋值
                     * @return AccountSet 是否已赋值
                     * 
                     */
                    bool AccountSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的高危命令模板列表</p>
                     * @return CmdTemplateSet <p>关联的高危命令模板列表</p>
                     * 
                     */
                    std::vector<CmdTemplate> GetCmdTemplateSet() const;

                    /**
                     * 设置<p>关联的高危命令模板列表</p>
                     * @param _cmdTemplateSet <p>关联的高危命令模板列表</p>
                     * 
                     */
                    void SetCmdTemplateSet(const std::vector<CmdTemplate>& _cmdTemplateSet);

                    /**
                     * 判断参数 CmdTemplateSet 是否已赋值
                     * @return CmdTemplateSet 是否已赋值
                     * 
                     */
                    bool CmdTemplateSetHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 RDP 磁盘映射文件上传</p>
                     * @return AllowDiskFileUp <p>是否开启 RDP 磁盘映射文件上传</p>
                     * 
                     */
                    bool GetAllowDiskFileUp() const;

                    /**
                     * 设置<p>是否开启 RDP 磁盘映射文件上传</p>
                     * @param _allowDiskFileUp <p>是否开启 RDP 磁盘映射文件上传</p>
                     * 
                     */
                    void SetAllowDiskFileUp(const bool& _allowDiskFileUp);

                    /**
                     * 判断参数 AllowDiskFileUp 是否已赋值
                     * @return AllowDiskFileUp 是否已赋值
                     * 
                     */
                    bool AllowDiskFileUpHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 RDP 磁盘映射文件下载</p>
                     * @return AllowDiskFileDown <p>是否开启 RDP 磁盘映射文件下载</p>
                     * 
                     */
                    bool GetAllowDiskFileDown() const;

                    /**
                     * 设置<p>是否开启 RDP 磁盘映射文件下载</p>
                     * @param _allowDiskFileDown <p>是否开启 RDP 磁盘映射文件下载</p>
                     * 
                     */
                    void SetAllowDiskFileDown(const bool& _allowDiskFileDown);

                    /**
                     * 判断参数 AllowDiskFileDown 是否已赋值
                     * @return AllowDiskFileDown 是否已赋值
                     * 
                     */
                    bool AllowDiskFileDownHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 rz sz 文件上传</p>
                     * @return AllowShellFileUp <p>是否开启 rz sz 文件上传</p>
                     * 
                     */
                    bool GetAllowShellFileUp() const;

                    /**
                     * 设置<p>是否开启 rz sz 文件上传</p>
                     * @param _allowShellFileUp <p>是否开启 rz sz 文件上传</p>
                     * 
                     */
                    void SetAllowShellFileUp(const bool& _allowShellFileUp);

                    /**
                     * 判断参数 AllowShellFileUp 是否已赋值
                     * @return AllowShellFileUp 是否已赋值
                     * 
                     */
                    bool AllowShellFileUpHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 rz sz 文件下载</p>
                     * @return AllowShellFileDown <p>是否开启 rz sz 文件下载</p>
                     * 
                     */
                    bool GetAllowShellFileDown() const;

                    /**
                     * 设置<p>是否开启 rz sz 文件下载</p>
                     * @param _allowShellFileDown <p>是否开启 rz sz 文件下载</p>
                     * 
                     */
                    void SetAllowShellFileDown(const bool& _allowShellFileDown);

                    /**
                     * 判断参数 AllowShellFileDown 是否已赋值
                     * @return AllowShellFileDown 是否已赋值
                     * 
                     */
                    bool AllowShellFileDownHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 SFTP 文件删除</p>
                     * @return AllowFileDel <p>是否开启 SFTP 文件删除</p>
                     * 
                     */
                    bool GetAllowFileDel() const;

                    /**
                     * 设置<p>是否开启 SFTP 文件删除</p>
                     * @param _allowFileDel <p>是否开启 SFTP 文件删除</p>
                     * 
                     */
                    void SetAllowFileDel(const bool& _allowFileDel);

                    /**
                     * 判断参数 AllowFileDel 是否已赋值
                     * @return AllowFileDel 是否已赋值
                     * 
                     */
                    bool AllowFileDelHasBeenSet() const;

                    /**
                     * 获取<p>访问权限生效时间，如:&quot;2021-09-22T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * @return ValidateFrom <p>访问权限生效时间，如:&quot;2021-09-22T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * 
                     */
                    std::string GetValidateFrom() const;

                    /**
                     * 设置<p>访问权限生效时间，如:&quot;2021-09-22T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * @param _validateFrom <p>访问权限生效时间，如:&quot;2021-09-22T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * 
                     */
                    void SetValidateFrom(const std::string& _validateFrom);

                    /**
                     * 判断参数 ValidateFrom 是否已赋值
                     * @return ValidateFrom 是否已赋值
                     * 
                     */
                    bool ValidateFromHasBeenSet() const;

                    /**
                     * 获取<p>访问权限失效时间，如:&quot;2021-09-23T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * @return ValidateTo <p>访问权限失效时间，如:&quot;2021-09-23T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * 
                     */
                    std::string GetValidateTo() const;

                    /**
                     * 设置<p>访问权限失效时间，如:&quot;2021-09-23T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * @param _validateTo <p>访问权限失效时间，如:&quot;2021-09-23T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     * 
                     */
                    void SetValidateTo(const std::string& _validateTo);

                    /**
                     * 判断参数 ValidateTo 是否已赋值
                     * @return ValidateTo 是否已赋值
                     * 
                     */
                    bool ValidateToHasBeenSet() const;

                    /**
                     * 获取<p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * @return Status <p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * @param _status <p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>所属部门的信息</p>
                     * @return Department <p>所属部门的信息</p>
                     * 
                     */
                    Department GetDepartment() const;

                    /**
                     * 设置<p>所属部门的信息</p>
                     * @param _department <p>所属部门的信息</p>
                     * 
                     */
                    void SetDepartment(const Department& _department);

                    /**
                     * 判断参数 Department 是否已赋值
                     * @return Department 是否已赋值
                     * 
                     */
                    bool DepartmentHasBeenSet() const;

                    /**
                     * 获取<p>是否允许使用访问串，默认允许</p>
                     * @return AllowAccessCredential <p>是否允许使用访问串，默认允许</p>
                     * 
                     */
                    bool GetAllowAccessCredential() const;

                    /**
                     * 设置<p>是否允许使用访问串，默认允许</p>
                     * @param _allowAccessCredential <p>是否允许使用访问串，默认允许</p>
                     * 
                     */
                    void SetAllowAccessCredential(const bool& _allowAccessCredential);

                    /**
                     * 判断参数 AllowAccessCredential 是否已赋值
                     * @return AllowAccessCredential 是否已赋值
                     * 
                     */
                    bool AllowAccessCredentialHasBeenSet() const;

                    /**
                     * 获取<p>关联的数据库高危命令列表</p>
                     * @return ACTemplateSet <p>关联的数据库高危命令列表</p>
                     * 
                     */
                    std::vector<ACTemplate> GetACTemplateSet() const;

                    /**
                     * 设置<p>关联的数据库高危命令列表</p>
                     * @param _aCTemplateSet <p>关联的数据库高危命令列表</p>
                     * 
                     */
                    void SetACTemplateSet(const std::vector<ACTemplate>& _aCTemplateSet);

                    /**
                     * 判断参数 ACTemplateSet 是否已赋值
                     * @return ACTemplateSet 是否已赋值
                     * 
                     */
                    bool ACTemplateSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的白命令命令</p>
                     * @return WhiteCmds <p>关联的白命令命令</p>
                     * 
                     */
                    std::vector<std::string> GetWhiteCmds() const;

                    /**
                     * 设置<p>关联的白命令命令</p>
                     * @param _whiteCmds <p>关联的白命令命令</p>
                     * 
                     */
                    void SetWhiteCmds(const std::vector<std::string>& _whiteCmds);

                    /**
                     * 判断参数 WhiteCmds 是否已赋值
                     * @return WhiteCmds 是否已赋值
                     * 
                     */
                    bool WhiteCmdsHasBeenSet() const;

                    /**
                     * 获取<p>是否允许记录键盘</p>
                     * @return AllowKeyboardLogger <p>是否允许记录键盘</p>
                     * 
                     */
                    bool GetAllowKeyboardLogger() const;

                    /**
                     * 设置<p>是否允许记录键盘</p>
                     * @param _allowKeyboardLogger <p>是否允许记录键盘</p>
                     * 
                     */
                    void SetAllowKeyboardLogger(const bool& _allowKeyboardLogger);

                    /**
                     * 判断参数 AllowKeyboardLogger 是否已赋值
                     * @return AllowKeyboardLogger 是否已赋值
                     * 
                     */
                    bool AllowKeyboardLoggerHasBeenSet() const;

                    /**
                     * 获取<p>关联的应用资产列表</p>
                     * @return AppAssetSet <p>关联的应用资产列表</p>
                     * 
                     */
                    std::vector<AppAsset> GetAppAssetSet() const;

                    /**
                     * 设置<p>关联的应用资产列表</p>
                     * @param _appAssetSet <p>关联的应用资产列表</p>
                     * 
                     */
                    void SetAppAssetSet(const std::vector<AppAsset>& _appAssetSet);

                    /**
                     * 判断参数 AppAssetSet 是否已赋值
                     * @return AppAssetSet 是否已赋值
                     * 
                     */
                    bool AppAssetSetHasBeenSet() const;

                    /**
                     * 获取<p>权限类型 0-默认普通权限 1-工单权限,2-权限工单权限</p>
                     * @return AclType <p>权限类型 0-默认普通权限 1-工单权限,2-权限工单权限</p>
                     * 
                     */
                    uint64_t GetAclType() const;

                    /**
                     * 设置<p>权限类型 0-默认普通权限 1-工单权限,2-权限工单权限</p>
                     * @param _aclType <p>权限类型 0-默认普通权限 1-工单权限,2-权限工单权限</p>
                     * 
                     */
                    void SetAclType(const uint64_t& _aclType);

                    /**
                     * 判断参数 AclType 是否已赋值
                     * @return AclType 是否已赋值
                     * 
                     */
                    bool AclTypeHasBeenSet() const;

                    /**
                     * 获取<p>权限所属工单id</p>
                     * @return TicketId <p>权限所属工单id</p>
                     * 
                     */
                    std::string GetTicketId() const;

                    /**
                     * 设置<p>权限所属工单id</p>
                     * @param _ticketId <p>权限所属工单id</p>
                     * 
                     */
                    void SetTicketId(const std::string& _ticketId);

                    /**
                     * 判断参数 TicketId 是否已赋值
                     * @return TicketId 是否已赋值
                     * 
                     */
                    bool TicketIdHasBeenSet() const;

                    /**
                     * 获取<p>权限所属工单名称</p>
                     * @return TicketName <p>权限所属工单名称</p>
                     * 
                     */
                    std::string GetTicketName() const;

                    /**
                     * 设置<p>权限所属工单名称</p>
                     * @param _ticketName <p>权限所属工单名称</p>
                     * 
                     */
                    void SetTicketName(const std::string& _ticketName);

                    /**
                     * 判断参数 TicketName 是否已赋值
                     * @return TicketName 是否已赋值
                     * 
                     */
                    bool TicketNameHasBeenSet() const;

                    /**
                     * 获取<p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍</p>
                     * @return MaxAccessCredentialDuration <p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍</p>
                     * 
                     */
                    uint64_t GetMaxAccessCredentialDuration() const;

                    /**
                     * 设置<p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍</p>
                     * @param _maxAccessCredentialDuration <p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍</p>
                     * 
                     */
                    void SetMaxAccessCredentialDuration(const uint64_t& _maxAccessCredentialDuration);

                    /**
                     * 判断参数 MaxAccessCredentialDuration 是否已赋值
                     * @return MaxAccessCredentialDuration 是否已赋值
                     * 
                     */
                    bool MaxAccessCredentialDurationHasBeenSet() const;

                private:

                    /**
                     * <p>访问权限ID</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>访问权限名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>是否开启磁盘映射</p>
                     */
                    bool m_allowDiskRedirect;
                    bool m_allowDiskRedirectHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文件上行</p>
                     */
                    bool m_allowClipFileUp;
                    bool m_allowClipFileUpHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文件下行</p>
                     */
                    bool m_allowClipFileDown;
                    bool m_allowClipFileDownHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文本（目前含图片）上行</p>
                     */
                    bool m_allowClipTextUp;
                    bool m_allowClipTextUpHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文本（目前含图片）下行</p>
                     */
                    bool m_allowClipTextDown;
                    bool m_allowClipTextDownHasBeenSet;

                    /**
                     * <p>是否开启文件传输上传</p>
                     */
                    bool m_allowFileUp;
                    bool m_allowFileUpHasBeenSet;

                    /**
                     * <p>文件传输上传大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     */
                    uint64_t m_maxFileUpSize;
                    bool m_maxFileUpSizeHasBeenSet;

                    /**
                     * <p>是否开启文件传输下载</p>
                     */
                    bool m_allowFileDown;
                    bool m_allowFileDownHasBeenSet;

                    /**
                     * <p>文件传输下载大小限制（预留参数，暂未启用）</p><p>单位：Byte</p>
                     */
                    uint64_t m_maxFileDownSize;
                    bool m_maxFileDownSizeHasBeenSet;

                    /**
                     * <p>是否允许任意账号登录</p>
                     */
                    bool m_allowAnyAccount;
                    bool m_allowAnyAccountHasBeenSet;

                    /**
                     * <p>关联的用户列表</p>
                     */
                    std::vector<User> m_userSet;
                    bool m_userSetHasBeenSet;

                    /**
                     * <p>关联的用户组列表</p>
                     */
                    std::vector<Group> m_userGroupSet;
                    bool m_userGroupSetHasBeenSet;

                    /**
                     * <p>关联的资产列表</p>
                     */
                    std::vector<Device> m_deviceSet;
                    bool m_deviceSetHasBeenSet;

                    /**
                     * <p>关联的资产组列表</p>
                     */
                    std::vector<Group> m_deviceGroupSet;
                    bool m_deviceGroupSetHasBeenSet;

                    /**
                     * <p>关联的账号列表</p>
                     */
                    std::vector<std::string> m_accountSet;
                    bool m_accountSetHasBeenSet;

                    /**
                     * <p>关联的高危命令模板列表</p>
                     */
                    std::vector<CmdTemplate> m_cmdTemplateSet;
                    bool m_cmdTemplateSetHasBeenSet;

                    /**
                     * <p>是否开启 RDP 磁盘映射文件上传</p>
                     */
                    bool m_allowDiskFileUp;
                    bool m_allowDiskFileUpHasBeenSet;

                    /**
                     * <p>是否开启 RDP 磁盘映射文件下载</p>
                     */
                    bool m_allowDiskFileDown;
                    bool m_allowDiskFileDownHasBeenSet;

                    /**
                     * <p>是否开启 rz sz 文件上传</p>
                     */
                    bool m_allowShellFileUp;
                    bool m_allowShellFileUpHasBeenSet;

                    /**
                     * <p>是否开启 rz sz 文件下载</p>
                     */
                    bool m_allowShellFileDown;
                    bool m_allowShellFileDownHasBeenSet;

                    /**
                     * <p>是否开启 SFTP 文件删除</p>
                     */
                    bool m_allowFileDel;
                    bool m_allowFileDelHasBeenSet;

                    /**
                     * <p>访问权限生效时间，如:&quot;2021-09-22T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     */
                    std::string m_validateFrom;
                    bool m_validateFromHasBeenSet;

                    /**
                     * <p>访问权限失效时间，如:&quot;2021-09-23T00:00:00+00:00&quot;<br>生效、失效时间不填则访问权限长期有效</p>
                     */
                    std::string m_validateTo;
                    bool m_validateToHasBeenSet;

                    /**
                     * <p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>所属部门的信息</p>
                     */
                    Department m_department;
                    bool m_departmentHasBeenSet;

                    /**
                     * <p>是否允许使用访问串，默认允许</p>
                     */
                    bool m_allowAccessCredential;
                    bool m_allowAccessCredentialHasBeenSet;

                    /**
                     * <p>关联的数据库高危命令列表</p>
                     */
                    std::vector<ACTemplate> m_aCTemplateSet;
                    bool m_aCTemplateSetHasBeenSet;

                    /**
                     * <p>关联的白命令命令</p>
                     */
                    std::vector<std::string> m_whiteCmds;
                    bool m_whiteCmdsHasBeenSet;

                    /**
                     * <p>是否允许记录键盘</p>
                     */
                    bool m_allowKeyboardLogger;
                    bool m_allowKeyboardLoggerHasBeenSet;

                    /**
                     * <p>关联的应用资产列表</p>
                     */
                    std::vector<AppAsset> m_appAssetSet;
                    bool m_appAssetSetHasBeenSet;

                    /**
                     * <p>权限类型 0-默认普通权限 1-工单权限,2-权限工单权限</p>
                     */
                    uint64_t m_aclType;
                    bool m_aclTypeHasBeenSet;

                    /**
                     * <p>权限所属工单id</p>
                     */
                    std::string m_ticketId;
                    bool m_ticketIdHasBeenSet;

                    /**
                     * <p>权限所属工单名称</p>
                     */
                    std::string m_ticketName;
                    bool m_ticketNameHasBeenSet;

                    /**
                     * <p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍</p>
                     */
                    uint64_t m_maxAccessCredentialDuration;
                    bool m_maxAccessCredentialDurationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_ACL_H_
