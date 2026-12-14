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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_SEARCHSESSIONREQUEST_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_SEARCHSESSIONREQUEST_H_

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
                * SearchSession请求参数结构体
                */
                class SearchSessionRequest : public AbstractModel
                {
                public:
                    SearchSessionRequest();
                    ~SearchSessionRequest() = default;
                    std::string ToJsonString() const;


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
                     * 获取<p>用户名，长度不超过20</p>
                     * @return UserName <p>用户名，长度不超过20</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>用户名，长度不超过20</p>
                     * @param _userName <p>用户名，长度不超过20</p>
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
                     * 获取<p>账号，长度不超过64</p>
                     * @return Account <p>账号，长度不超过64</p>
                     * 
                     */
                    std::string GetAccount() const;

                    /**
                     * 设置<p>账号，长度不超过64</p>
                     * @param _account <p>账号，长度不超过64</p>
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
                     * 获取<p>搜索区间的开始时间。若入参是Id，则非必传，否则为必传。</p>
                     * @return StartTime <p>搜索区间的开始时间。若入参是Id，则非必传，否则为必传。</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>搜索区间的开始时间。若入参是Id，则非必传，否则为必传。</p>
                     * @param _startTime <p>搜索区间的开始时间。若入参是Id，则非必传，否则为必传。</p>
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
                     * 获取<p>搜索区间的结束时间</p>
                     * @return EndTime <p>搜索区间的结束时间</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>搜索区间的结束时间</p>
                     * @param _endTime <p>搜索区间的结束时间</p>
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
                     * 获取<p>会话协议类型，只能是1、2、3或4 对应关系为1-tui 2-gui 3-file 4-数据库。若入参是Id，则非必传，否则为必传。</p>
                     * @return Kind <p>会话协议类型，只能是1、2、3或4 对应关系为1-tui 2-gui 3-file 4-数据库。若入参是Id，则非必传，否则为必传。</p>
                     * 
                     */
                    uint64_t GetKind() const;

                    /**
                     * 设置<p>会话协议类型，只能是1、2、3或4 对应关系为1-tui 2-gui 3-file 4-数据库。若入参是Id，则非必传，否则为必传。</p>
                     * @param _kind <p>会话协议类型，只能是1、2、3或4 对应关系为1-tui 2-gui 3-file 4-数据库。若入参是Id，则非必传，否则为必传。</p>
                     * 
                     */
                    void SetKind(const uint64_t& _kind);

                    /**
                     * 判断参数 Kind 是否已赋值
                     * @return Kind 是否已赋值
                     * 
                     */
                    bool KindHasBeenSet() const;

                    /**
                     * 获取<p>偏移量</p>
                     * @return Offset <p>偏移量</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>偏移量</p>
                     * @param _offset <p>偏移量</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>分页的页内记录数，默认为20，最大200</p>
                     * @return Limit <p>分页的页内记录数，默认为20，最大200</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>分页的页内记录数，默认为20，最大200</p>
                     * @param _limit <p>分页的页内记录数，默认为20，最大200</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>姓名，长度不超过20</p>
                     * @return RealName <p>姓名，长度不超过20</p>
                     * 
                     */
                    std::string GetRealName() const;

                    /**
                     * 设置<p>姓名，长度不超过20</p>
                     * @param _realName <p>姓名，长度不超过20</p>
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
                     * 获取<p>主机名，长度不超过64</p>
                     * @return DeviceName <p>主机名，长度不超过64</p>
                     * 
                     */
                    std::string GetDeviceName() const;

                    /**
                     * 设置<p>主机名，长度不超过64</p>
                     * @param _deviceName <p>主机名，长度不超过64</p>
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
                     * 获取<p>状态，1为活跃，2为结束，3为强制离线，4为其他错误，5暂停会话</p>
                     * @return Status <p>状态，1为活跃，2为结束，3为强制离线，4为其他错误，5暂停会话</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>状态，1为活跃，2为结束，3为强制离线，4为其他错误，5暂停会话</p>
                     * @param _status <p>状态，1为活跃，2为结束，3为强制离线，4为其他错误，5暂停会话</p>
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
                     * 获取<p>状态，1为活跃，2为结束，3为强制离线</p>
                     * @return StatusSet <p>状态，1为活跃，2为结束，3为强制离线</p>
                     * 
                     */
                    std::vector<uint64_t> GetStatusSet() const;

                    /**
                     * 设置<p>状态，1为活跃，2为结束，3为强制离线</p>
                     * @param _statusSet <p>状态，1为活跃，2为结束，3为强制离线</p>
                     * 
                     */
                    void SetStatusSet(const std::vector<uint64_t>& _statusSet);

                    /**
                     * 判断参数 StatusSet 是否已赋值
                     * @return StatusSet 是否已赋值
                     * 
                     */
                    bool StatusSetHasBeenSet() const;

                    /**
                     * 获取<p>会话Id</p><p>若该字段有设置值，则其他入参字段不作为搜索依据，仅按照入参Id作为过滤条件搜索会话</p>
                     * @return Id <p>会话Id</p><p>若该字段有设置值，则其他入参字段不作为搜索依据，仅按照入参Id作为过滤条件搜索会话</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>会话Id</p><p>若该字段有设置值，则其他入参字段不作为搜索依据，仅按照入参Id作为过滤条件搜索会话</p>
                     * @param _id <p>会话Id</p><p>若该字段有设置值，则其他入参字段不作为搜索依据，仅按照入参Id作为过滤条件搜索会话</p>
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
                     * 获取<p>应用资产类型, 1-web</p>
                     * @return AppAssetKindSet <p>应用资产类型, 1-web</p>
                     * 
                     */
                    std::vector<uint64_t> GetAppAssetKindSet() const;

                    /**
                     * 设置<p>应用资产类型, 1-web</p>
                     * @param _appAssetKindSet <p>应用资产类型, 1-web</p>
                     * 
                     */
                    void SetAppAssetKindSet(const std::vector<uint64_t>& _appAssetKindSet);

                    /**
                     * 判断参数 AppAssetKindSet 是否已赋值
                     * @return AppAssetKindSet 是否已赋值
                     * 
                     */
                    bool AppAssetKindSetHasBeenSet() const;

                    /**
                     * 获取<p>应用资产Url</p>
                     * @return AppAssetUrl <p>应用资产Url</p>
                     * 
                     */
                    std::string GetAppAssetUrl() const;

                    /**
                     * 设置<p>应用资产Url</p>
                     * @param _appAssetUrl <p>应用资产Url</p>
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
                     * 获取<p>资产类型</p>
                     * @return DeviceKind <p>资产类型</p>
                     * 
                     */
                    std::string GetDeviceKind() const;

                    /**
                     * 设置<p>资产类型</p>
                     * @param _deviceKind <p>资产类型</p>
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
                     * 获取<p>资产类型 Linux, EKS,TKE</p>
                     * @return DeviceKindSet <p>资产类型 Linux, EKS,TKE</p>
                     * 
                     */
                    std::vector<std::string> GetDeviceKindSet() const;

                    /**
                     * 设置<p>资产类型 Linux, EKS,TKE</p>
                     * @param _deviceKindSet <p>资产类型 Linux, EKS,TKE</p>
                     * 
                     */
                    void SetDeviceKindSet(const std::vector<std::string>& _deviceKindSet);

                    /**
                     * 判断参数 DeviceKindSet 是否已赋值
                     * @return DeviceKindSet 是否已赋值
                     * 
                     */
                    bool DeviceKindSetHasBeenSet() const;

                private:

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
                     * <p>用户名，长度不超过20</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>账号，长度不超过64</p>
                     */
                    std::string m_account;
                    bool m_accountHasBeenSet;

                    /**
                     * <p>来源Ip</p>
                     */
                    std::string m_fromIp;
                    bool m_fromIpHasBeenSet;

                    /**
                     * <p>搜索区间的开始时间。若入参是Id，则非必传，否则为必传。</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>搜索区间的结束时间</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>会话协议类型，只能是1、2、3或4 对应关系为1-tui 2-gui 3-file 4-数据库。若入参是Id，则非必传，否则为必传。</p>
                     */
                    uint64_t m_kind;
                    bool m_kindHasBeenSet;

                    /**
                     * <p>偏移量</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>分页的页内记录数，默认为20，最大200</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>姓名，长度不超过20</p>
                     */
                    std::string m_realName;
                    bool m_realNameHasBeenSet;

                    /**
                     * <p>主机名，长度不超过64</p>
                     */
                    std::string m_deviceName;
                    bool m_deviceNameHasBeenSet;

                    /**
                     * <p>状态，1为活跃，2为结束，3为强制离线，4为其他错误，5暂停会话</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>状态，1为活跃，2为结束，3为强制离线</p>
                     */
                    std::vector<uint64_t> m_statusSet;
                    bool m_statusSetHasBeenSet;

                    /**
                     * <p>会话Id</p><p>若该字段有设置值，则其他入参字段不作为搜索依据，仅按照入参Id作为过滤条件搜索会话</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>应用资产类型, 1-web</p>
                     */
                    std::vector<uint64_t> m_appAssetKindSet;
                    bool m_appAssetKindSetHasBeenSet;

                    /**
                     * <p>应用资产Url</p>
                     */
                    std::string m_appAssetUrl;
                    bool m_appAssetUrlHasBeenSet;

                    /**
                     * <p>资产类型</p>
                     */
                    std::string m_deviceKind;
                    bool m_deviceKindHasBeenSet;

                    /**
                     * <p>资产类型 Linux, EKS,TKE</p>
                     */
                    std::vector<std::string> m_deviceKindSet;
                    bool m_deviceKindSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_SEARCHSESSIONREQUEST_H_
