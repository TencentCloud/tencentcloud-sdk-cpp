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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_SESSIONRESULT_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_SESSIONRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 搜索字符或图形会话时返回的SessionResul结构体
                */
                class SessionResult : public AbstractModel
                {
                public:
                    SessionResult();
                    ~SessionResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>姓名</p>
                     * @return RealName <p>姓名</p>
                     * 
                     */
                    std::string GetRealName() const;

                    /**
                     * 设置<p>姓名</p>
                     * @param _realName <p>姓名</p>
                     * 
                     */
                    void SetRealName(const std::string& _realName);

                    /**
                     * 判断参数 RealName 是否已赋值
                     * @return RealName 是否已赋值
                     * 
                     */
                    bool RealNameHasBeenSet() const;

                    /**
                     * 获取<p>主机账号</p>
                     * @return Account <p>主机账号</p>
                     * 
                     */
                    std::string GetAccount() const;

                    /**
                     * 设置<p>主机账号</p>
                     * @param _account <p>主机账号</p>
                     * 
                     */
                    void SetAccount(const std::string& _account);

                    /**
                     * 判断参数 Account 是否已赋值
                     * @return Account 是否已赋值
                     * 
                     */
                    bool AccountHasBeenSet() const;

                    /**
                     * 获取<p>开始时间</p>
                     * @return StartTime <p>开始时间</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>开始时间</p>
                     * @param _startTime <p>开始时间</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间</p>
                     * @return EndTime <p>结束时间</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束时间</p>
                     * @param _endTime <p>结束时间</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>会话大小</p><p>单位：Byte</p>
                     * @return Size <p>会话大小</p><p>单位：Byte</p>
                     * 
                     */
                    uint64_t GetSize() const;

                    /**
                     * 设置<p>会话大小</p><p>单位：Byte</p>
                     * @param _size <p>会话大小</p><p>单位：Byte</p>
                     * 
                     */
                    void SetSize(const uint64_t& _size);

                    /**
                     * 判断参数 Size 是否已赋值
                     * @return Size 是否已赋值
                     * 
                     */
                    bool SizeHasBeenSet() const;

                    /**
                     * 获取<p>设备ID</p>
                     * @return InstanceId <p>设备ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>设备ID</p>
                     * @param _instanceId <p>设备ID</p>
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
                     * 获取<p>设备名</p>
                     * @return DeviceName <p>设备名</p>
                     * 
                     */
                    std::string GetDeviceName() const;

                    /**
                     * 设置<p>设备名</p>
                     * @param _deviceName <p>设备名</p>
                     * 
                     */
                    void SetDeviceName(const std::string& _deviceName);

                    /**
                     * 判断参数 DeviceName 是否已赋值
                     * @return DeviceName 是否已赋值
                     * 
                     */
                    bool DeviceNameHasBeenSet() const;

                    /**
                     * 获取<p>内部Ip</p>
                     * @return PrivateIp <p>内部Ip</p>
                     * 
                     */
                    std::string GetPrivateIp() const;

                    /**
                     * 设置<p>内部Ip</p>
                     * @param _privateIp <p>内部Ip</p>
                     * 
                     */
                    void SetPrivateIp(const std::string& _privateIp);

                    /**
                     * 判断参数 PrivateIp 是否已赋值
                     * @return PrivateIp 是否已赋值
                     * 
                     */
                    bool PrivateIpHasBeenSet() const;

                    /**
                     * 获取<p>外部Ip</p>
                     * @return PublicIp <p>外部Ip</p>
                     * 
                     */
                    std::string GetPublicIp() const;

                    /**
                     * 设置<p>外部Ip</p>
                     * @param _publicIp <p>外部Ip</p>
                     * 
                     */
                    void SetPublicIp(const std::string& _publicIp);

                    /**
                     * 判断参数 PublicIp 是否已赋值
                     * @return PublicIp 是否已赋值
                     * 
                     */
                    bool PublicIpHasBeenSet() const;

                    /**
                     * 获取<p>来源Ip</p>
                     * @return FromIp <p>来源Ip</p>
                     * 
                     */
                    std::string GetFromIp() const;

                    /**
                     * 设置<p>来源Ip</p>
                     * @param _fromIp <p>来源Ip</p>
                     * 
                     */
                    void SetFromIp(const std::string& _fromIp);

                    /**
                     * 判断参数 FromIp 是否已赋值
                     * @return FromIp 是否已赋值
                     * 
                     */
                    bool FromIpHasBeenSet() const;

                    /**
                     * 获取<p>会话持续时长</p><p>单位：秒</p>
                     * @return Duration <p>会话持续时长</p><p>单位：秒</p>
                     * 
                     */
                    double GetDuration() const;

                    /**
                     * 设置<p>会话持续时长</p><p>单位：秒</p>
                     * @param _duration <p>会话持续时长</p><p>单位：秒</p>
                     * 
                     */
                    void SetDuration(const double& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取<p>该会话内命令数量 ，搜索图形会话时该字段无意义</p>
                     * @return Count <p>该会话内命令数量 ，搜索图形会话时该字段无意义</p>
                     * 
                     */
                    uint64_t GetCount() const;

                    /**
                     * 设置<p>该会话内命令数量 ，搜索图形会话时该字段无意义</p>
                     * @param _count <p>该会话内命令数量 ，搜索图形会话时该字段无意义</p>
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
                     * 获取<p>该会话内高危命令数，搜索图形时该字段无意义</p>
                     * @return DangerCount <p>该会话内高危命令数，搜索图形时该字段无意义</p>
                     * 
                     */
                    uint64_t GetDangerCount() const;

                    /**
                     * 设置<p>该会话内高危命令数，搜索图形时该字段无意义</p>
                     * @param _dangerCount <p>该会话内高危命令数，搜索图形时该字段无意义</p>
                     * 
                     */
                    void SetDangerCount(const uint64_t& _dangerCount);

                    /**
                     * 判断参数 DangerCount 是否已赋值
                     * @return DangerCount 是否已赋值
                     * 
                     */
                    bool DangerCountHasBeenSet() const;

                    /**
                     * 获取<p>会话状态，如1会话活跃  2会话结束  3强制离线  4其他错误</p>
                     * @return Status <p>会话状态，如1会话活跃  2会话结束  3强制离线  4其他错误</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>会话状态，如1会话活跃  2会话结束  3强制离线  4其他错误</p>
                     * @param _status <p>会话状态，如1会话活跃  2会话结束  3强制离线  4其他错误</p>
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
                     * 获取<p>会话Id</p>
                     * @return Id <p>会话Id</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>会话Id</p>
                     * @param _id <p>会话Id</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>设备所属的地域</p>
                     * @return ApCode <p>设备所属的地域</p>
                     * 
                     */
                    std::string GetApCode() const;

                    /**
                     * 设置<p>设备所属的地域</p>
                     * @param _apCode <p>设备所属的地域</p>
                     * 
                     */
                    void SetApCode(const std::string& _apCode);

                    /**
                     * 判断参数 ApCode 是否已赋值
                     * @return ApCode 是否已赋值
                     * 
                     */
                    bool ApCodeHasBeenSet() const;

                    /**
                     * 获取<p>会话协议</p>
                     * @return Protocol <p>会话协议</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>会话协议</p>
                     * @param _protocol <p>会话协议</p>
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
                     * 获取<p>应用资产类型：1-web</p>
                     * @return AppAssetKind <p>应用资产类型：1-web</p>
                     * 
                     */
                    uint64_t GetAppAssetKind() const;

                    /**
                     * 设置<p>应用资产类型：1-web</p>
                     * @param _appAssetKind <p>应用资产类型：1-web</p>
                     * 
                     */
                    void SetAppAssetKind(const uint64_t& _appAssetKind);

                    /**
                     * 判断参数 AppAssetKind 是否已赋值
                     * @return AppAssetKind 是否已赋值
                     * 
                     */
                    bool AppAssetKindHasBeenSet() const;

                    /**
                     * 获取<p>应用资产url</p>
                     * @return AppAssetUrl <p>应用资产url</p>
                     * 
                     */
                    std::string GetAppAssetUrl() const;

                    /**
                     * 设置<p>应用资产url</p>
                     * @param _appAssetUrl <p>应用资产url</p>
                     * 
                     */
                    void SetAppAssetUrl(const std::string& _appAssetUrl);

                    /**
                     * 判断参数 AppAssetUrl 是否已赋值
                     * @return AppAssetUrl 是否已赋值
                     * 
                     */
                    bool AppAssetUrlHasBeenSet() const;

                    /**
                     * 获取<p>回放类型 默认0, 1-rfb 2-mp4 3-ssh</p>
                     * @return ReplayType <p>回放类型 默认0, 1-rfb 2-mp4 3-ssh</p>
                     * 
                     */
                    uint64_t GetReplayType() const;

                    /**
                     * 设置<p>回放类型 默认0, 1-rfb 2-mp4 3-ssh</p>
                     * @param _replayType <p>回放类型 默认0, 1-rfb 2-mp4 3-ssh</p>
                     * 
                     */
                    void SetReplayType(const uint64_t& _replayType);

                    /**
                     * 判断参数 ReplayType 是否已赋值
                     * @return ReplayType 是否已赋值
                     * 
                     */
                    bool ReplayTypeHasBeenSet() const;

                    /**
                     * 获取<p>会话资产类型</p>
                     * @return DeviceKind <p>会话资产类型</p>
                     * 
                     */
                    std::string GetDeviceKind() const;

                    /**
                     * 设置<p>会话资产类型</p>
                     * @param _deviceKind <p>会话资产类型</p>
                     * 
                     */
                    void SetDeviceKind(const std::string& _deviceKind);

                    /**
                     * 判断参数 DeviceKind 是否已赋值
                     * @return DeviceKind 是否已赋值
                     * 
                     */
                    bool DeviceKindHasBeenSet() const;

                    /**
                     * 获取<p>K8S集群命名空间</p>
                     * @return Namespace <p>K8S集群命名空间</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>K8S集群命名空间</p>
                     * @param _namespace <p>K8S集群命名空间</p>
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>K8S集群工作负载</p>
                     * @return Workload <p>K8S集群工作负载</p>
                     * 
                     */
                    std::string GetWorkload() const;

                    /**
                     * 设置<p>K8S集群工作负载</p>
                     * @param _workload <p>K8S集群工作负载</p>
                     * 
                     */
                    void SetWorkload(const std::string& _workload);

                    /**
                     * 判断参数 Workload 是否已赋值
                     * @return Workload 是否已赋值
                     * 
                     */
                    bool WorkloadHasBeenSet() const;

                    /**
                     * 获取<p>K8S集群容器名称</p>
                     * @return PodName <p>K8S集群容器名称</p>
                     * 
                     */
                    std::string GetPodName() const;

                    /**
                     * 设置<p>K8S集群容器名称</p>
                     * @param _podName <p>K8S集群容器名称</p>
                     * 
                     */
                    void SetPodName(const std::string& _podName);

                    /**
                     * 判断参数 PodName 是否已赋值
                     * @return PodName 是否已赋值
                     * 
                     */
                    bool PodNameHasBeenSet() const;

                    /**
                     * 获取<p>访问方式 1-直链 2-客户端 3-web 大部分情况下是2</p>
                     * @return Mode <p>访问方式 1-直链 2-客户端 3-web 大部分情况下是2</p>
                     * 
                     */
                    uint64_t GetMode() const;

                    /**
                     * 设置<p>访问方式 1-直链 2-客户端 3-web 大部分情况下是2</p>
                     * @param _mode <p>访问方式 1-直链 2-客户端 3-web 大部分情况下是2</p>
                     * 
                     */
                    void SetMode(const uint64_t& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>是否禁用会话监控。0-不禁用；1-禁用会话，仅展示中断；2-禁用会话，不展示中断</p>
                     * @return DisableMonitor <p>是否禁用会话监控。0-不禁用；1-禁用会话，仅展示中断；2-禁用会话，不展示中断</p>
                     * 
                     */
                    int64_t GetDisableMonitor() const;

                    /**
                     * 设置<p>是否禁用会话监控。0-不禁用；1-禁用会话，仅展示中断；2-禁用会话，不展示中断</p>
                     * @param _disableMonitor <p>是否禁用会话监控。0-不禁用；1-禁用会话，仅展示中断；2-禁用会话，不展示中断</p>
                     * 
                     */
                    void SetDisableMonitor(const int64_t& _disableMonitor);

                    /**
                     * 判断参数 DisableMonitor 是否已赋值
                     * @return DisableMonitor 是否已赋值
                     * 
                     */
                    bool DisableMonitorHasBeenSet() const;

                    /**
                     * 获取<p>实时入带宽，单位Mbps</p>
                     * @return RealTimeBandwidthIn <p>实时入带宽，单位Mbps</p>
                     * 
                     */
                    double GetRealTimeBandwidthIn() const;

                    /**
                     * 设置<p>实时入带宽，单位Mbps</p>
                     * @param _realTimeBandwidthIn <p>实时入带宽，单位Mbps</p>
                     * 
                     */
                    void SetRealTimeBandwidthIn(const double& _realTimeBandwidthIn);

                    /**
                     * 判断参数 RealTimeBandwidthIn 是否已赋值
                     * @return RealTimeBandwidthIn 是否已赋值
                     * 
                     */
                    bool RealTimeBandwidthInHasBeenSet() const;

                    /**
                     * 获取<p>实时出带宽，单位Mbps</p>
                     * @return RealTimeBandwidthOut <p>实时出带宽，单位Mbps</p>
                     * 
                     */
                    double GetRealTimeBandwidthOut() const;

                    /**
                     * 设置<p>实时出带宽，单位Mbps</p>
                     * @param _realTimeBandwidthOut <p>实时出带宽，单位Mbps</p>
                     * 
                     */
                    void SetRealTimeBandwidthOut(const double& _realTimeBandwidthOut);

                    /**
                     * 判断参数 RealTimeBandwidthOut 是否已赋值
                     * @return RealTimeBandwidthOut 是否已赋值
                     * 
                     */
                    bool RealTimeBandwidthOutHasBeenSet() const;

                private:

                    /**
                     * <p>用户名</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>姓名</p>
                     */
                    std::string m_realName;
                    bool m_realNameHasBeenSet;

                    /**
                     * <p>主机账号</p>
                     */
                    std::string m_account;
                    bool m_accountHasBeenSet;

                    /**
                     * <p>开始时间</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>会话大小</p><p>单位：Byte</p>
                     */
                    uint64_t m_size;
                    bool m_sizeHasBeenSet;

                    /**
                     * <p>设备ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>设备名</p>
                     */
                    std::string m_deviceName;
                    bool m_deviceNameHasBeenSet;

                    /**
                     * <p>内部Ip</p>
                     */
                    std::string m_privateIp;
                    bool m_privateIpHasBeenSet;

                    /**
                     * <p>外部Ip</p>
                     */
                    std::string m_publicIp;
                    bool m_publicIpHasBeenSet;

                    /**
                     * <p>来源Ip</p>
                     */
                    std::string m_fromIp;
                    bool m_fromIpHasBeenSet;

                    /**
                     * <p>会话持续时长</p><p>单位：秒</p>
                     */
                    double m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * <p>该会话内命令数量 ，搜索图形会话时该字段无意义</p>
                     */
                    uint64_t m_count;
                    bool m_countHasBeenSet;

                    /**
                     * <p>该会话内高危命令数，搜索图形时该字段无意义</p>
                     */
                    uint64_t m_dangerCount;
                    bool m_dangerCountHasBeenSet;

                    /**
                     * <p>会话状态，如1会话活跃  2会话结束  3强制离线  4其他错误</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>会话Id</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>设备所属的地域</p>
                     */
                    std::string m_apCode;
                    bool m_apCodeHasBeenSet;

                    /**
                     * <p>会话协议</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>应用资产类型：1-web</p>
                     */
                    uint64_t m_appAssetKind;
                    bool m_appAssetKindHasBeenSet;

                    /**
                     * <p>应用资产url</p>
                     */
                    std::string m_appAssetUrl;
                    bool m_appAssetUrlHasBeenSet;

                    /**
                     * <p>回放类型 默认0, 1-rfb 2-mp4 3-ssh</p>
                     */
                    uint64_t m_replayType;
                    bool m_replayTypeHasBeenSet;

                    /**
                     * <p>会话资产类型</p>
                     */
                    std::string m_deviceKind;
                    bool m_deviceKindHasBeenSet;

                    /**
                     * <p>K8S集群命名空间</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>K8S集群工作负载</p>
                     */
                    std::string m_workload;
                    bool m_workloadHasBeenSet;

                    /**
                     * <p>K8S集群容器名称</p>
                     */
                    std::string m_podName;
                    bool m_podNameHasBeenSet;

                    /**
                     * <p>访问方式 1-直链 2-客户端 3-web 大部分情况下是2</p>
                     */
                    uint64_t m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>是否禁用会话监控。0-不禁用；1-禁用会话，仅展示中断；2-禁用会话，不展示中断</p>
                     */
                    int64_t m_disableMonitor;
                    bool m_disableMonitorHasBeenSet;

                    /**
                     * <p>实时入带宽，单位Mbps</p>
                     */
                    double m_realTimeBandwidthIn;
                    bool m_realTimeBandwidthInHasBeenSet;

                    /**
                     * <p>实时出带宽，单位Mbps</p>
                     */
                    double m_realTimeBandwidthOut;
                    bool m_realTimeBandwidthOutHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_SESSIONRESULT_H_
