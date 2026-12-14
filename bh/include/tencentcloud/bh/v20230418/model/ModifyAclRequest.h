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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_MODIFYACLREQUEST_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_MODIFYACLREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Bh
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyAcl请求参数结构体
                */
                class ModifyAclRequest : public AbstractModel
                {
                public:
                    ModifyAclRequest();
                    ~ModifyAclRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>访问权限名称，最大32字符，不能包含空白字符</p>
                     * @return Name <p>访问权限名称，最大32字符，不能包含空白字符</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>访问权限名称，最大32字符，不能包含空白字符</p>
                     * @param _name <p>访问权限名称，最大32字符，不能包含空白字符</p>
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
                     * 获取<p>是否开启剪贴板文件上行，不传时默认为false</p>
                     * @return AllowClipFileUp <p>是否开启剪贴板文件上行，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowClipFileUp() const;

                    /**
                     * 设置<p>是否开启剪贴板文件上行，不传时默认为false</p>
                     * @param _allowClipFileUp <p>是否开启剪贴板文件上行，不传时默认为false</p>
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
                     * 获取<p>是否开启剪贴板文件下行，不传时默认为false</p>
                     * @return AllowClipFileDown <p>是否开启剪贴板文件下行，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowClipFileDown() const;

                    /**
                     * 设置<p>是否开启剪贴板文件下行，不传时默认为false</p>
                     * @param _allowClipFileDown <p>是否开启剪贴板文件下行，不传时默认为false</p>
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
                     * 获取<p>是否开启剪贴板文本（含图片）上行，不传时默认为false</p>
                     * @return AllowClipTextUp <p>是否开启剪贴板文本（含图片）上行，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowClipTextUp() const;

                    /**
                     * 设置<p>是否开启剪贴板文本（含图片）上行，不传时默认为false</p>
                     * @param _allowClipTextUp <p>是否开启剪贴板文本（含图片）上行，不传时默认为false</p>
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
                     * 获取<p>是否开启剪贴板文本（含图片）下行，不传时默认为false</p>
                     * @return AllowClipTextDown <p>是否开启剪贴板文本（含图片）下行，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowClipTextDown() const;

                    /**
                     * 设置<p>是否开启剪贴板文本（含图片）下行，不传时默认为false</p>
                     * @param _allowClipTextDown <p>是否开启剪贴板文本（含图片）下行，不传时默认为false</p>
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
                     * 获取<p>是否开启文件传输上传，不传时默认为false</p>
                     * @return AllowFileUp <p>是否开启文件传输上传，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowFileUp() const;

                    /**
                     * 设置<p>是否开启文件传输上传，不传时默认为false</p>
                     * @param _allowFileUp <p>是否开启文件传输上传，不传时默认为false</p>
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
                     * 获取<p>文件传输上传大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     * @return MaxFileUpSize <p>文件传输上传大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     * 
                     */
                    uint64_t GetMaxFileUpSize() const;

                    /**
                     * 设置<p>文件传输上传大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     * @param _maxFileUpSize <p>文件传输上传大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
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
                     * 获取<p>是否开启文件传输下载，不传时默认为false</p>
                     * @return AllowFileDown <p>是否开启文件传输下载，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowFileDown() const;

                    /**
                     * 设置<p>是否开启文件传输下载，不传时默认为false</p>
                     * @param _allowFileDown <p>是否开启文件传输下载，不传时默认为false</p>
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
                     * 获取<p>文件传输下载大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     * @return MaxFileDownSize <p>文件传输下载大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     * 
                     */
                    uint64_t GetMaxFileDownSize() const;

                    /**
                     * 设置<p>文件传输下载大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     * @param _maxFileDownSize <p>文件传输下载大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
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
                     * 获取<p>关联的用户ID</p>
                     * @return UserIdSet <p>关联的用户ID</p>
                     * 
                     */
                    std::vector<uint64_t> GetUserIdSet() const;

                    /**
                     * 设置<p>关联的用户ID</p>
                     * @param _userIdSet <p>关联的用户ID</p>
                     * 
                     */
                    void SetUserIdSet(const std::vector<uint64_t>& _userIdSet);

                    /**
                     * 判断参数 UserIdSet 是否已赋值
                     * @return UserIdSet 是否已赋值
                     * 
                     */
                    bool UserIdSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的用户组ID</p>
                     * @return UserGroupIdSet <p>关联的用户组ID</p>
                     * 
                     */
                    std::vector<uint64_t> GetUserGroupIdSet() const;

                    /**
                     * 设置<p>关联的用户组ID</p>
                     * @param _userGroupIdSet <p>关联的用户组ID</p>
                     * 
                     */
                    void SetUserGroupIdSet(const std::vector<uint64_t>& _userGroupIdSet);

                    /**
                     * 判断参数 UserGroupIdSet 是否已赋值
                     * @return UserGroupIdSet 是否已赋值
                     * 
                     */
                    bool UserGroupIdSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的资产ID</p>
                     * @return DeviceIdSet <p>关联的资产ID</p>
                     * 
                     */
                    std::vector<uint64_t> GetDeviceIdSet() const;

                    /**
                     * 设置<p>关联的资产ID</p>
                     * @param _deviceIdSet <p>关联的资产ID</p>
                     * 
                     */
                    void SetDeviceIdSet(const std::vector<uint64_t>& _deviceIdSet);

                    /**
                     * 判断参数 DeviceIdSet 是否已赋值
                     * @return DeviceIdSet 是否已赋值
                     * 
                     */
                    bool DeviceIdSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的应用资产ID集合，不传时表示不选择任何应用资产</p>
                     * @return AppAssetIdSet <p>关联的应用资产ID集合，不传时表示不选择任何应用资产</p>
                     * 
                     */
                    std::vector<uint64_t> GetAppAssetIdSet() const;

                    /**
                     * 设置<p>关联的应用资产ID集合，不传时表示不选择任何应用资产</p>
                     * @param _appAssetIdSet <p>关联的应用资产ID集合，不传时表示不选择任何应用资产</p>
                     * 
                     */
                    void SetAppAssetIdSet(const std::vector<uint64_t>& _appAssetIdSet);

                    /**
                     * 判断参数 AppAssetIdSet 是否已赋值
                     * @return AppAssetIdSet 是否已赋值
                     * 
                     */
                    bool AppAssetIdSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的资产组ID，不传时表示不选择任何资产组</p>
                     * @return DeviceGroupIdSet <p>关联的资产组ID，不传时表示不选择任何资产组</p>
                     * 
                     */
                    std::vector<uint64_t> GetDeviceGroupIdSet() const;

                    /**
                     * 设置<p>关联的资产组ID，不传时表示不选择任何资产组</p>
                     * @param _deviceGroupIdSet <p>关联的资产组ID，不传时表示不选择任何资产组</p>
                     * 
                     */
                    void SetDeviceGroupIdSet(const std::vector<uint64_t>& _deviceGroupIdSet);

                    /**
                     * 判断参数 DeviceGroupIdSet 是否已赋值
                     * @return DeviceGroupIdSet 是否已赋值
                     * 
                     */
                    bool DeviceGroupIdSetHasBeenSet() const;

                    /**
                     * 获取<p>关联的资产账号，不传时表示不选择任何资产账号</p>
                     * @return AccountSet <p>关联的资产账号，不传时表示不选择任何资产账号</p>
                     * 
                     */
                    std::vector<std::string> GetAccountSet() const;

                    /**
                     * 设置<p>关联的资产账号，不传时表示不选择任何资产账号</p>
                     * @param _accountSet <p>关联的资产账号，不传时表示不选择任何资产账号</p>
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
                     * 获取<p>关联的高危命令模板ID，不传时表示不选择任何模板</p>
                     * @return CmdTemplateIdSet <p>关联的高危命令模板ID，不传时表示不选择任何模板</p>
                     * 
                     */
                    std::vector<uint64_t> GetCmdTemplateIdSet() const;

                    /**
                     * 设置<p>关联的高危命令模板ID，不传时表示不选择任何模板</p>
                     * @param _cmdTemplateIdSet <p>关联的高危命令模板ID，不传时表示不选择任何模板</p>
                     * 
                     */
                    void SetCmdTemplateIdSet(const std::vector<uint64_t>& _cmdTemplateIdSet);

                    /**
                     * 判断参数 CmdTemplateIdSet 是否已赋值
                     * @return CmdTemplateIdSet 是否已赋值
                     * 
                     */
                    bool CmdTemplateIdSetHasBeenSet() const;

                    /**
                     * 获取<p>关联高危DB模板ID，不传时表示不选择任何模板</p>
                     * @return ACTemplateIdSet <p>关联高危DB模板ID，不传时表示不选择任何模板</p>
                     * 
                     */
                    std::vector<std::string> GetACTemplateIdSet() const;

                    /**
                     * 设置<p>关联高危DB模板ID，不传时表示不选择任何模板</p>
                     * @param _aCTemplateIdSet <p>关联高危DB模板ID，不传时表示不选择任何模板</p>
                     * 
                     */
                    void SetACTemplateIdSet(const std::vector<std::string>& _aCTemplateIdSet);

                    /**
                     * 判断参数 ACTemplateIdSet 是否已赋值
                     * @return ACTemplateIdSet 是否已赋值
                     * 
                     */
                    bool ACTemplateIdSetHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 RDP 磁盘映射文件上传，不传时默认为false</p>
                     * @return AllowDiskFileUp <p>是否开启 RDP 磁盘映射文件上传，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowDiskFileUp() const;

                    /**
                     * 设置<p>是否开启 RDP 磁盘映射文件上传，不传时默认为false</p>
                     * @param _allowDiskFileUp <p>是否开启 RDP 磁盘映射文件上传，不传时默认为false</p>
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
                     * 获取<p>是否开启 RDP 磁盘映射文件下载，不传时默认为false</p>
                     * @return AllowDiskFileDown <p>是否开启 RDP 磁盘映射文件下载，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowDiskFileDown() const;

                    /**
                     * 设置<p>是否开启 RDP 磁盘映射文件下载，不传时默认为false</p>
                     * @param _allowDiskFileDown <p>是否开启 RDP 磁盘映射文件下载，不传时默认为false</p>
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
                     * 获取<p>是否开启rz sz文件上传，不传时默认为false</p>
                     * @return AllowShellFileUp <p>是否开启rz sz文件上传，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowShellFileUp() const;

                    /**
                     * 设置<p>是否开启rz sz文件上传，不传时默认为false</p>
                     * @param _allowShellFileUp <p>是否开启rz sz文件上传，不传时默认为false</p>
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
                     * 获取<p>是否开启rz sz文件下载，不传时默认为false</p>
                     * @return AllowShellFileDown <p>是否开启rz sz文件下载，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowShellFileDown() const;

                    /**
                     * 设置<p>是否开启rz sz文件下载，不传时默认为false</p>
                     * @param _allowShellFileDown <p>是否开启rz sz文件下载，不传时默认为false</p>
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
                     * 获取<p>是否开启 SFTP 文件删除，不传时默认为false</p>
                     * @return AllowFileDel <p>是否开启 SFTP 文件删除，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowFileDel() const;

                    /**
                     * 设置<p>是否开启 SFTP 文件删除，不传时默认为false</p>
                     * @param _allowFileDel <p>是否开启 SFTP 文件删除，不传时默认为false</p>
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
                     * 获取<p>权限所属部门的ID，如：1.2.3</p>
                     * @return DepartmentId <p>权限所属部门的ID，如：1.2.3</p>
                     * 
                     */
                    std::string GetDepartmentId() const;

                    /**
                     * 设置<p>权限所属部门的ID，如：1.2.3</p>
                     * @param _departmentId <p>权限所属部门的ID，如：1.2.3</p>
                     * 
                     */
                    void SetDepartmentId(const std::string& _departmentId);

                    /**
                     * 判断参数 DepartmentId 是否已赋值
                     * @return DepartmentId 是否已赋值
                     * 
                     */
                    bool DepartmentIdHasBeenSet() const;

                    /**
                     * 获取<p>是否允许使用访问串，不传时默认为true</p>
                     * @return AllowAccessCredential <p>是否允许使用访问串，不传时默认为true</p>
                     * 
                     */
                    bool GetAllowAccessCredential() const;

                    /**
                     * 设置<p>是否允许使用访问串，不传时默认为true</p>
                     * @param _allowAccessCredential <p>是否允许使用访问串，不传时默认为true</p>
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
                     * 获取<p>是否允许键盘记录，不传时默认为false</p>
                     * @return AllowKeyboardLogger <p>是否允许键盘记录，不传时默认为false</p>
                     * 
                     */
                    bool GetAllowKeyboardLogger() const;

                    /**
                     * 设置<p>是否允许键盘记录，不传时默认为false</p>
                     * @param _allowKeyboardLogger <p>是否允许键盘记录，不传时默认为false</p>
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
                     * 获取<p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍，不传时默认为9999天对应的秒数</p>
                     * @return MaxAccessCredentialDuration <p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍，不传时默认为9999天对应的秒数</p>
                     * 
                     */
                    uint64_t GetMaxAccessCredentialDuration() const;

                    /**
                     * 设置<p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍，不传时默认为9999天对应的秒数</p>
                     * @param _maxAccessCredentialDuration <p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍，不传时默认为9999天对应的秒数</p>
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
                     * <p>访问权限名称，最大32字符，不能包含空白字符</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>是否开启磁盘映射</p>
                     */
                    bool m_allowDiskRedirect;
                    bool m_allowDiskRedirectHasBeenSet;

                    /**
                     * <p>是否允许任意账号登录</p>
                     */
                    bool m_allowAnyAccount;
                    bool m_allowAnyAccountHasBeenSet;

                    /**
                     * <p>访问权限ID</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文件上行，不传时默认为false</p>
                     */
                    bool m_allowClipFileUp;
                    bool m_allowClipFileUpHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文件下行，不传时默认为false</p>
                     */
                    bool m_allowClipFileDown;
                    bool m_allowClipFileDownHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文本（含图片）上行，不传时默认为false</p>
                     */
                    bool m_allowClipTextUp;
                    bool m_allowClipTextUpHasBeenSet;

                    /**
                     * <p>是否开启剪贴板文本（含图片）下行，不传时默认为false</p>
                     */
                    bool m_allowClipTextDown;
                    bool m_allowClipTextDownHasBeenSet;

                    /**
                     * <p>是否开启文件传输上传，不传时默认为false</p>
                     */
                    bool m_allowFileUp;
                    bool m_allowFileUpHasBeenSet;

                    /**
                     * <p>文件传输上传大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     */
                    uint64_t m_maxFileUpSize;
                    bool m_maxFileUpSizeHasBeenSet;

                    /**
                     * <p>是否开启文件传输下载，不传时默认为false</p>
                     */
                    bool m_allowFileDown;
                    bool m_allowFileDownHasBeenSet;

                    /**
                     * <p>文件传输下载大小限制（预留参数，目前暂未使用），不传时默认为0</p><p>单位：Byte</p>
                     */
                    uint64_t m_maxFileDownSize;
                    bool m_maxFileDownSizeHasBeenSet;

                    /**
                     * <p>关联的用户ID</p>
                     */
                    std::vector<uint64_t> m_userIdSet;
                    bool m_userIdSetHasBeenSet;

                    /**
                     * <p>关联的用户组ID</p>
                     */
                    std::vector<uint64_t> m_userGroupIdSet;
                    bool m_userGroupIdSetHasBeenSet;

                    /**
                     * <p>关联的资产ID</p>
                     */
                    std::vector<uint64_t> m_deviceIdSet;
                    bool m_deviceIdSetHasBeenSet;

                    /**
                     * <p>关联的应用资产ID集合，不传时表示不选择任何应用资产</p>
                     */
                    std::vector<uint64_t> m_appAssetIdSet;
                    bool m_appAssetIdSetHasBeenSet;

                    /**
                     * <p>关联的资产组ID，不传时表示不选择任何资产组</p>
                     */
                    std::vector<uint64_t> m_deviceGroupIdSet;
                    bool m_deviceGroupIdSetHasBeenSet;

                    /**
                     * <p>关联的资产账号，不传时表示不选择任何资产账号</p>
                     */
                    std::vector<std::string> m_accountSet;
                    bool m_accountSetHasBeenSet;

                    /**
                     * <p>关联的高危命令模板ID，不传时表示不选择任何模板</p>
                     */
                    std::vector<uint64_t> m_cmdTemplateIdSet;
                    bool m_cmdTemplateIdSetHasBeenSet;

                    /**
                     * <p>关联高危DB模板ID，不传时表示不选择任何模板</p>
                     */
                    std::vector<std::string> m_aCTemplateIdSet;
                    bool m_aCTemplateIdSetHasBeenSet;

                    /**
                     * <p>是否开启 RDP 磁盘映射文件上传，不传时默认为false</p>
                     */
                    bool m_allowDiskFileUp;
                    bool m_allowDiskFileUpHasBeenSet;

                    /**
                     * <p>是否开启 RDP 磁盘映射文件下载，不传时默认为false</p>
                     */
                    bool m_allowDiskFileDown;
                    bool m_allowDiskFileDownHasBeenSet;

                    /**
                     * <p>是否开启rz sz文件上传，不传时默认为false</p>
                     */
                    bool m_allowShellFileUp;
                    bool m_allowShellFileUpHasBeenSet;

                    /**
                     * <p>是否开启rz sz文件下载，不传时默认为false</p>
                     */
                    bool m_allowShellFileDown;
                    bool m_allowShellFileDownHasBeenSet;

                    /**
                     * <p>是否开启 SFTP 文件删除，不传时默认为false</p>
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
                     * <p>权限所属部门的ID，如：1.2.3</p>
                     */
                    std::string m_departmentId;
                    bool m_departmentIdHasBeenSet;

                    /**
                     * <p>是否允许使用访问串，不传时默认为true</p>
                     */
                    bool m_allowAccessCredential;
                    bool m_allowAccessCredentialHasBeenSet;

                    /**
                     * <p>是否允许键盘记录，不传时默认为false</p>
                     */
                    bool m_allowKeyboardLogger;
                    bool m_allowKeyboardLoggerHasBeenSet;

                    /**
                     * <p>访问串有效期最大时长，秒数，允许使用访问串时需大于0且必须为86400整数倍，不传时默认为9999天对应的秒数</p>
                     */
                    uint64_t m_maxAccessCredentialDuration;
                    bool m_maxAccessCredentialDurationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_MODIFYACLREQUEST_H_
