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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEDATABASE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEDATABASE_H_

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
                * 主机资产指纹-数据库
                */
                class MachineDatabase : public AbstractModel
                {
                public:
                    MachineDatabase();
                    ~MachineDatabase() = default;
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
                     * 获取<p>配置文件路径</p>
                     * @return ConfigPath <p>配置文件路径</p>
                     * 
                     */
                    std::string GetConfigPath() const;

                    /**
                     * 设置<p>配置文件路径</p>
                     * @param _configPath <p>配置文件路径</p>
                     * 
                     */
                    void SetConfigPath(const std::string& _configPath);

                    /**
                     * 判断参数 ConfigPath 是否已赋值
                     * @return ConfigPath 是否已赋值
                     * 
                     */
                    bool ConfigPathHasBeenSet() const;

                    /**
                     * 获取<p>数据路径</p>
                     * @return DataPath <p>数据路径</p>
                     * 
                     */
                    std::string GetDataPath() const;

                    /**
                     * 设置<p>数据路径</p>
                     * @param _dataPath <p>数据路径</p>
                     * 
                     */
                    void SetDataPath(const std::string& _dataPath);

                    /**
                     * 判断参数 DataPath 是否已赋值
                     * @return DataPath 是否已赋值
                     * 
                     */
                    bool DataPathHasBeenSet() const;

                    /**
                     * 获取<p>数据库ID</p>
                     * @return DatabaseId <p>数据库ID</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>数据库ID</p>
                     * @param _databaseId <p>数据库ID</p>
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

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
                     * 获取<p>日志文件路径</p>
                     * @return LogPath <p>日志文件路径</p>
                     * 
                     */
                    std::string GetLogPath() const;

                    /**
                     * 设置<p>日志文件路径</p>
                     * @param _logPath <p>日志文件路径</p>
                     * 
                     */
                    void SetLogPath(const std::string& _logPath);

                    /**
                     * 判断参数 LogPath 是否已赋值
                     * @return LogPath 是否已赋值
                     * 
                     */
                    bool LogPathHasBeenSet() const;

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
                     * <p>绑定IP</p>
                     */
                    std::string m_bindIp;
                    bool m_bindIpHasBeenSet;

                    /**
                     * <p>配置文件路径</p>
                     */
                    std::string m_configPath;
                    bool m_configPathHasBeenSet;

                    /**
                     * <p>数据路径</p>
                     */
                    std::string m_dataPath;
                    bool m_dataPathHasBeenSet;

                    /**
                     * <p>数据库ID</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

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
                     * <p>日志文件路径</p>
                     */
                    std::string m_logPath;
                    bool m_logPathHasBeenSet;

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
                     * <p>版本</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINEDATABASE_H_
