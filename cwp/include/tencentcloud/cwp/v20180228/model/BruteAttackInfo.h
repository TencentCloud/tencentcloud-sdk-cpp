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

#ifndef TENCENTCLOUD_CWP_V20180228_MODEL_BRUTEATTACKINFO_H_
#define TENCENTCLOUD_CWP_V20180228_MODEL_BRUTEATTACKINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cwp/v20180228/model/MachineExtraInfo.h>
#include <tencentcloud/cwp/v20180228/model/IPAnalyse.h>


namespace TencentCloud
{
    namespace Cwp
    {
        namespace V20180228
        {
            namespace Model
            {
                /**
                * 密码破解列表实体
                */
                class BruteAttackInfo : public AbstractModel
                {
                public:
                    BruteAttackInfo();
                    ~BruteAttackInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>唯一Id</p>
                     * @return Id <p>唯一Id</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>唯一Id</p>
                     * @param _id <p>唯一Id</p>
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
                     * 获取<p>主机安全客户端唯一标识UUID</p>
                     * @return Uuid <p>主机安全客户端唯一标识UUID</p>
                     * 
                     */
                    std::string GetUuid() const;

                    /**
                     * 设置<p>主机安全客户端唯一标识UUID</p>
                     * @param _uuid <p>主机安全客户端唯一标识UUID</p>
                     * 
                     */
                    void SetUuid(const std::string& _uuid);

                    /**
                     * 判断参数 Uuid 是否已赋值
                     * @return Uuid 是否已赋值
                     * 
                     */
                    bool UuidHasBeenSet() const;

                    /**
                     * 获取<p>主机ip</p>
                     * @return MachineIp <p>主机ip</p>
                     * 
                     */
                    std::string GetMachineIp() const;

                    /**
                     * 设置<p>主机ip</p>
                     * @param _machineIp <p>主机ip</p>
                     * 
                     */
                    void SetMachineIp(const std::string& _machineIp);

                    /**
                     * 判断参数 MachineIp 是否已赋值
                     * @return MachineIp 是否已赋值
                     * 
                     */
                    bool MachineIpHasBeenSet() const;

                    /**
                     * 获取<p>主机名</p>
                     * @return MachineName <p>主机名</p>
                     * 
                     */
                    std::string GetMachineName() const;

                    /**
                     * 设置<p>主机名</p>
                     * @param _machineName <p>主机名</p>
                     * 
                     */
                    void SetMachineName(const std::string& _machineName);

                    /**
                     * 判断参数 MachineName 是否已赋值
                     * @return MachineName 是否已赋值
                     * 
                     */
                    bool MachineNameHasBeenSet() const;

                    /**
                     * 获取<p>用户名</p>
                     * @return UserName <p>用户名</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>用户名</p>
                     * @param _userName <p>用户名</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>来源ip</p>
                     * @return SrcIp <p>来源ip</p>
                     * 
                     */
                    std::string GetSrcIp() const;

                    /**
                     * 设置<p>来源ip</p>
                     * @param _srcIp <p>来源ip</p>
                     * 
                     */
                    void SetSrcIp(const std::string& _srcIp);

                    /**
                     * 判断参数 SrcIp 是否已赋值
                     * @return SrcIp 是否已赋值
                     * 
                     */
                    bool SrcIpHasBeenSet() const;

                    /**
                     * 获取<p>SUCCESS：破解成功；FAILED：破解失败</p>
                     * @return Status <p>SUCCESS：破解成功；FAILED：破解失败</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>SUCCESS：破解成功；FAILED：破解失败</p>
                     * @param _status <p>SUCCESS：破解成功；FAILED：破解失败</p>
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
                     * 获取<p>国家id</p>
                     * @return Country <p>国家id</p>
                     * 
                     */
                    uint64_t GetCountry() const;

                    /**
                     * 设置<p>国家id</p>
                     * @param _country <p>国家id</p>
                     * 
                     */
                    void SetCountry(const uint64_t& _country);

                    /**
                     * 判断参数 Country 是否已赋值
                     * @return Country 是否已赋值
                     * 
                     */
                    bool CountryHasBeenSet() const;

                    /**
                     * 获取<p>城市id</p>
                     * @return City <p>城市id</p>
                     * 
                     */
                    uint64_t GetCity() const;

                    /**
                     * 设置<p>城市id</p>
                     * @param _city <p>城市id</p>
                     * 
                     */
                    void SetCity(const uint64_t& _city);

                    /**
                     * 判断参数 City 是否已赋值
                     * @return City 是否已赋值
                     * 
                     */
                    bool CityHasBeenSet() const;

                    /**
                     * 获取<p>省份id</p>
                     * @return Province <p>省份id</p>
                     * 
                     */
                    uint64_t GetProvince() const;

                    /**
                     * 设置<p>省份id</p>
                     * @param _province <p>省份id</p>
                     * 
                     */
                    void SetProvince(const uint64_t& _province);

                    /**
                     * 判断参数 Province 是否已赋值
                     * @return Province 是否已赋值
                     * 
                     */
                    bool ProvinceHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreateTime <p>创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createTime <p>创建时间</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>0 -未阻断(客户端版本过低或阻断尝试下发中（10秒内会更新阻断状态）。)<br>1 -阻断(本次已完成。)<br>2 -阻断失败(服务暂不可用，本次未成功阻断。)<br>3 -不阻断(来源 IP 为内网 IP，为降低误拦本次未阻断。)<br>4 -不阻断(可用区不支持阻断)<br>10-阻断中<br>81-不阻断(未开启自动阻断。)<br>82-不阻断(主机防护版本不支持阻断。)<br>83-不阻断(来源 IP 命中用户白名单。)<br>86-不阻断(来源 IP 命中智能过白（威胁情报白名单），为降低误拦本次未阻断。)<br>87-不阻断(客户端离线，无法下发阻断。)<br>88-不阻断(来源 IP 命中智能过白（归属于本账号下的公网IP），为降低误拦本次未阻断。)<br>89-不阻断(来源 IP 为 IPv6，暂不支持阻断。)<br>90-不阻断(来源 IP 命中智能过白（影响客户广度较低），为降低误拦本次未阻断。)</p>
                     * @return BanStatus <p>0 -未阻断(客户端版本过低或阻断尝试下发中（10秒内会更新阻断状态）。)<br>1 -阻断(本次已完成。)<br>2 -阻断失败(服务暂不可用，本次未成功阻断。)<br>3 -不阻断(来源 IP 为内网 IP，为降低误拦本次未阻断。)<br>4 -不阻断(可用区不支持阻断)<br>10-阻断中<br>81-不阻断(未开启自动阻断。)<br>82-不阻断(主机防护版本不支持阻断。)<br>83-不阻断(来源 IP 命中用户白名单。)<br>86-不阻断(来源 IP 命中智能过白（威胁情报白名单），为降低误拦本次未阻断。)<br>87-不阻断(客户端离线，无法下发阻断。)<br>88-不阻断(来源 IP 命中智能过白（归属于本账号下的公网IP），为降低误拦本次未阻断。)<br>89-不阻断(来源 IP 为 IPv6，暂不支持阻断。)<br>90-不阻断(来源 IP 命中智能过白（影响客户广度较低），为降低误拦本次未阻断。)</p>
                     * 
                     */
                    uint64_t GetBanStatus() const;

                    /**
                     * 设置<p>0 -未阻断(客户端版本过低或阻断尝试下发中（10秒内会更新阻断状态）。)<br>1 -阻断(本次已完成。)<br>2 -阻断失败(服务暂不可用，本次未成功阻断。)<br>3 -不阻断(来源 IP 为内网 IP，为降低误拦本次未阻断。)<br>4 -不阻断(可用区不支持阻断)<br>10-阻断中<br>81-不阻断(未开启自动阻断。)<br>82-不阻断(主机防护版本不支持阻断。)<br>83-不阻断(来源 IP 命中用户白名单。)<br>86-不阻断(来源 IP 命中智能过白（威胁情报白名单），为降低误拦本次未阻断。)<br>87-不阻断(客户端离线，无法下发阻断。)<br>88-不阻断(来源 IP 命中智能过白（归属于本账号下的公网IP），为降低误拦本次未阻断。)<br>89-不阻断(来源 IP 为 IPv6，暂不支持阻断。)<br>90-不阻断(来源 IP 命中智能过白（影响客户广度较低），为降低误拦本次未阻断。)</p>
                     * @param _banStatus <p>0 -未阻断(客户端版本过低或阻断尝试下发中（10秒内会更新阻断状态）。)<br>1 -阻断(本次已完成。)<br>2 -阻断失败(服务暂不可用，本次未成功阻断。)<br>3 -不阻断(来源 IP 为内网 IP，为降低误拦本次未阻断。)<br>4 -不阻断(可用区不支持阻断)<br>10-阻断中<br>81-不阻断(未开启自动阻断。)<br>82-不阻断(主机防护版本不支持阻断。)<br>83-不阻断(来源 IP 命中用户白名单。)<br>86-不阻断(来源 IP 命中智能过白（威胁情报白名单），为降低误拦本次未阻断。)<br>87-不阻断(客户端离线，无法下发阻断。)<br>88-不阻断(来源 IP 命中智能过白（归属于本账号下的公网IP），为降低误拦本次未阻断。)<br>89-不阻断(来源 IP 为 IPv6，暂不支持阻断。)<br>90-不阻断(来源 IP 命中智能过白（影响客户广度较低），为降低误拦本次未阻断。)</p>
                     * 
                     */
                    void SetBanStatus(const uint64_t& _banStatus);

                    /**
                     * 判断参数 BanStatus 是否已赋值
                     * @return BanStatus 是否已赋值
                     * 
                     */
                    bool BanStatusHasBeenSet() const;

                    /**
                     * 获取<p>事件类型：200-暴力破解事件，300-暴力破解成功事件（页面展示），400-暴力破解不存在的账号事件</p>
                     * @return EventType <p>事件类型：200-暴力破解事件，300-暴力破解成功事件（页面展示），400-暴力破解不存在的账号事件</p>
                     * 
                     */
                    uint64_t GetEventType() const;

                    /**
                     * 设置<p>事件类型：200-暴力破解事件，300-暴力破解成功事件（页面展示），400-暴力破解不存在的账号事件</p>
                     * @param _eventType <p>事件类型：200-暴力破解事件，300-暴力破解成功事件（页面展示），400-暴力破解不存在的账号事件</p>
                     * 
                     */
                    void SetEventType(const uint64_t& _eventType);

                    /**
                     * 判断参数 EventType 是否已赋值
                     * @return EventType 是否已赋值
                     * 
                     */
                    bool EventTypeHasBeenSet() const;

                    /**
                     * 获取<p>发生次数</p>
                     * @return Count <p>发生次数</p>
                     * 
                     */
                    uint64_t GetCount() const;

                    /**
                     * 设置<p>发生次数</p>
                     * @param _count <p>发生次数</p>
                     * 
                     */
                    void SetCount(const uint64_t& _count);

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                    /**
                     * 获取<p>机器UUID</p>
                     * @return Quuid <p>机器UUID</p>
                     * 
                     */
                    std::string GetQuuid() const;

                    /**
                     * 设置<p>机器UUID</p>
                     * @param _quuid <p>机器UUID</p>
                     * 
                     */
                    void SetQuuid(const std::string& _quuid);

                    /**
                     * 判断参数 Quuid 是否已赋值
                     * @return Quuid 是否已赋值
                     * 
                     */
                    bool QuuidHasBeenSet() const;

                    /**
                     * 获取<p>是否为专业版（true/false）</p>
                     * @return IsProVersion <p>是否为专业版（true/false）</p>
                     * 
                     */
                    bool GetIsProVersion() const;

                    /**
                     * 设置<p>是否为专业版（true/false）</p>
                     * @param _isProVersion <p>是否为专业版（true/false）</p>
                     * 
                     */
                    void SetIsProVersion(const bool& _isProVersion);

                    /**
                     * 判断参数 IsProVersion 是否已赋值
                     * @return IsProVersion 是否已赋值
                     * 
                     */
                    bool IsProVersionHasBeenSet() const;

                    /**
                     * 获取<p>被攻击的服务的用户名</p>
                     * @return Protocol <p>被攻击的服务的用户名</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>被攻击的服务的用户名</p>
                     * @param _protocol <p>被攻击的服务的用户名</p>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>端口</p>
                     * @return Port <p>端口</p>
                     * 
                     */
                    uint64_t GetPort() const;

                    /**
                     * 设置<p>端口</p>
                     * @param _port <p>端口</p>
                     * 
                     */
                    void SetPort(const uint64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>最近攻击时间</p>
                     * @return ModifyTime <p>最近攻击时间</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>最近攻击时间</p>
                     * @param _modifyTime <p>最近攻击时间</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID</p>
                     * @param _instanceId <p>实例ID</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>0：待处理，1：忽略，5：已处理，6：加入白名单</p>
                     * @return DataStatus <p>0：待处理，1：忽略，5：已处理，6：加入白名单</p>
                     * 
                     */
                    uint64_t GetDataStatus() const;

                    /**
                     * 设置<p>0：待处理，1：忽略，5：已处理，6：加入白名单</p>
                     * @param _dataStatus <p>0：待处理，1：忽略，5：已处理，6：加入白名单</p>
                     * 
                     */
                    void SetDataStatus(const uint64_t& _dataStatus);

                    /**
                     * 判断参数 DataStatus 是否已赋值
                     * @return DataStatus 是否已赋值
                     * 
                     */
                    bool DataStatusHasBeenSet() const;

                    /**
                     * 获取<p>附加信息</p>
                     * @return MachineExtraInfo <p>附加信息</p>
                     * 
                     */
                    MachineExtraInfo GetMachineExtraInfo() const;

                    /**
                     * 设置<p>附加信息</p>
                     * @param _machineExtraInfo <p>附加信息</p>
                     * 
                     */
                    void SetMachineExtraInfo(const MachineExtraInfo& _machineExtraInfo);

                    /**
                     * 判断参数 MachineExtraInfo 是否已赋值
                     * @return MachineExtraInfo 是否已赋值
                     * 
                     */
                    bool MachineExtraInfoHasBeenSet() const;

                    /**
                     * 获取<p>地理位置中文名</p>
                     * @return Location <p>地理位置中文名</p>
                     * 
                     */
                    std::string GetLocation() const;

                    /**
                     * 设置<p>地理位置中文名</p>
                     * @param _location <p>地理位置中文名</p>
                     * 
                     */
                    void SetLocation(const std::string& _location);

                    /**
                     * 判断参数 Location 是否已赋值
                     * @return Location 是否已赋值
                     * 
                     */
                    bool LocationHasBeenSet() const;

                    /**
                     * 获取<p>威胁等级：0低危，1中危，2高危</p>
                     * @return RiskLevel <p>威胁等级：0低危，1中危，2高危</p>
                     * 
                     */
                    uint64_t GetRiskLevel() const;

                    /**
                     * 设置<p>威胁等级：0低危，1中危，2高危</p>
                     * @param _riskLevel <p>威胁等级：0低危，1中危，2高危</p>
                     * 
                     */
                    void SetRiskLevel(const uint64_t& _riskLevel);

                    /**
                     * 判断参数 RiskLevel 是否已赋值
                     * @return RiskLevel 是否已赋值
                     * 
                     */
                    bool RiskLevelHasBeenSet() const;

                    /**
                     * 获取<p>事件来源：0--阻断规则，1--威胁情报</p>
                     * @return DataFrom <p>事件来源：0--阻断规则，1--威胁情报</p>
                     * 
                     */
                    int64_t GetDataFrom() const;

                    /**
                     * 设置<p>事件来源：0--阻断规则，1--威胁情报</p>
                     * @param _dataFrom <p>事件来源：0--阻断规则，1--威胁情报</p>
                     * 
                     */
                    void SetDataFrom(const int64_t& _dataFrom);

                    /**
                     * 判断参数 DataFrom 是否已赋值
                     * @return DataFrom 是否已赋值
                     * 
                     */
                    bool DataFromHasBeenSet() const;

                    /**
                     * 获取<p>破解状态说明</p>
                     * @return AttackStatusDesc <p>破解状态说明</p>
                     * 
                     */
                    std::string GetAttackStatusDesc() const;

                    /**
                     * 设置<p>破解状态说明</p>
                     * @param _attackStatusDesc <p>破解状态说明</p>
                     * 
                     */
                    void SetAttackStatusDesc(const std::string& _attackStatusDesc);

                    /**
                     * 判断参数 AttackStatusDesc 是否已赋值
                     * @return AttackStatusDesc 是否已赋值
                     * 
                     */
                    bool AttackStatusDescHasBeenSet() const;

                    /**
                     * 获取<p>阻断过期时间（仅阻断中事件有效）</p>
                     * @return BanExpiredTime <p>阻断过期时间（仅阻断中事件有效）</p>
                     * 
                     */
                    std::string GetBanExpiredTime() const;

                    /**
                     * 设置<p>阻断过期时间（仅阻断中事件有效）</p>
                     * @param _banExpiredTime <p>阻断过期时间（仅阻断中事件有效）</p>
                     * 
                     */
                    void SetBanExpiredTime(const std::string& _banExpiredTime);

                    /**
                     * 判断参数 BanExpiredTime 是否已赋值
                     * @return BanExpiredTime 是否已赋值
                     * 
                     */
                    bool BanExpiredTimeHasBeenSet() const;

                    /**
                     * 获取<p>IP分析</p>
                     * @return IPAnalyse <p>IP分析</p>
                     * 
                     */
                    IPAnalyse GetIPAnalyse() const;

                    /**
                     * 设置<p>IP分析</p>
                     * @param _iPAnalyse <p>IP分析</p>
                     * 
                     */
                    void SetIPAnalyse(const IPAnalyse& _iPAnalyse);

                    /**
                     * 判断参数 IPAnalyse 是否已赋值
                     * @return IPAnalyse 是否已赋值
                     * 
                     */
                    bool IPAnalyseHasBeenSet() const;

                    /**
                     * 获取<p>机器类型</p>
                     * @return MachineType <p>机器类型</p>
                     * 
                     */
                    std::string GetMachineType() const;

                    /**
                     * 设置<p>机器类型</p>
                     * @param _machineType <p>机器类型</p>
                     * 
                     */
                    void SetMachineType(const std::string& _machineType);

                    /**
                     * 判断参数 MachineType 是否已赋值
                     * @return MachineType 是否已赋值
                     * 
                     */
                    bool MachineTypeHasBeenSet() const;

                private:

                    /**
                     * <p>唯一Id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>主机安全客户端唯一标识UUID</p>
                     */
                    std::string m_uuid;
                    bool m_uuidHasBeenSet;

                    /**
                     * <p>主机ip</p>
                     */
                    std::string m_machineIp;
                    bool m_machineIpHasBeenSet;

                    /**
                     * <p>主机名</p>
                     */
                    std::string m_machineName;
                    bool m_machineNameHasBeenSet;

                    /**
                     * <p>用户名</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>来源ip</p>
                     */
                    std::string m_srcIp;
                    bool m_srcIpHasBeenSet;

                    /**
                     * <p>SUCCESS：破解成功；FAILED：破解失败</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>国家id</p>
                     */
                    uint64_t m_country;
                    bool m_countryHasBeenSet;

                    /**
                     * <p>城市id</p>
                     */
                    uint64_t m_city;
                    bool m_cityHasBeenSet;

                    /**
                     * <p>省份id</p>
                     */
                    uint64_t m_province;
                    bool m_provinceHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>0 -未阻断(客户端版本过低或阻断尝试下发中（10秒内会更新阻断状态）。)<br>1 -阻断(本次已完成。)<br>2 -阻断失败(服务暂不可用，本次未成功阻断。)<br>3 -不阻断(来源 IP 为内网 IP，为降低误拦本次未阻断。)<br>4 -不阻断(可用区不支持阻断)<br>10-阻断中<br>81-不阻断(未开启自动阻断。)<br>82-不阻断(主机防护版本不支持阻断。)<br>83-不阻断(来源 IP 命中用户白名单。)<br>86-不阻断(来源 IP 命中智能过白（威胁情报白名单），为降低误拦本次未阻断。)<br>87-不阻断(客户端离线，无法下发阻断。)<br>88-不阻断(来源 IP 命中智能过白（归属于本账号下的公网IP），为降低误拦本次未阻断。)<br>89-不阻断(来源 IP 为 IPv6，暂不支持阻断。)<br>90-不阻断(来源 IP 命中智能过白（影响客户广度较低），为降低误拦本次未阻断。)</p>
                     */
                    uint64_t m_banStatus;
                    bool m_banStatusHasBeenSet;

                    /**
                     * <p>事件类型：200-暴力破解事件，300-暴力破解成功事件（页面展示），400-暴力破解不存在的账号事件</p>
                     */
                    uint64_t m_eventType;
                    bool m_eventTypeHasBeenSet;

                    /**
                     * <p>发生次数</p>
                     */
                    uint64_t m_count;
                    bool m_countHasBeenSet;

                    /**
                     * <p>机器UUID</p>
                     */
                    std::string m_quuid;
                    bool m_quuidHasBeenSet;

                    /**
                     * <p>是否为专业版（true/false）</p>
                     */
                    bool m_isProVersion;
                    bool m_isProVersionHasBeenSet;

                    /**
                     * <p>被攻击的服务的用户名</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>端口</p>
                     */
                    uint64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>最近攻击时间</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>0：待处理，1：忽略，5：已处理，6：加入白名单</p>
                     */
                    uint64_t m_dataStatus;
                    bool m_dataStatusHasBeenSet;

                    /**
                     * <p>附加信息</p>
                     */
                    MachineExtraInfo m_machineExtraInfo;
                    bool m_machineExtraInfoHasBeenSet;

                    /**
                     * <p>地理位置中文名</p>
                     */
                    std::string m_location;
                    bool m_locationHasBeenSet;

                    /**
                     * <p>威胁等级：0低危，1中危，2高危</p>
                     */
                    uint64_t m_riskLevel;
                    bool m_riskLevelHasBeenSet;

                    /**
                     * <p>事件来源：0--阻断规则，1--威胁情报</p>
                     */
                    int64_t m_dataFrom;
                    bool m_dataFromHasBeenSet;

                    /**
                     * <p>破解状态说明</p>
                     */
                    std::string m_attackStatusDesc;
                    bool m_attackStatusDescHasBeenSet;

                    /**
                     * <p>阻断过期时间（仅阻断中事件有效）</p>
                     */
                    std::string m_banExpiredTime;
                    bool m_banExpiredTimeHasBeenSet;

                    /**
                     * <p>IP分析</p>
                     */
                    IPAnalyse m_iPAnalyse;
                    bool m_iPAnalyseHasBeenSet;

                    /**
                     * <p>机器类型</p>
                     */
                    std::string m_machineType;
                    bool m_machineTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CWP_V20180228_MODEL_BRUTEATTACKINFO_H_
