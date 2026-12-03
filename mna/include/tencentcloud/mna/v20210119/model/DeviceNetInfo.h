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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_DEVICENETINFO_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_DEVICENETINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * 设备网络状态信息
                */
                class DeviceNetInfo : public AbstractModel
                {
                public:
                    DeviceNetInfo();
                    ~DeviceNetInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>网络类型：<br>0:数据<br>1:Wi-Fi<br>2:有线</p>
                     * @return Type <p>网络类型：<br>0:数据<br>1:Wi-Fi<br>2:有线</p>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>网络类型：<br>0:数据<br>1:Wi-Fi<br>2:有线</p>
                     * @param _type <p>网络类型：<br>0:数据<br>1:Wi-Fi<br>2:有线</p>
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>启用/禁用</p>
                     * @return DataEnable <p>启用/禁用</p>
                     * 
                     */
                    bool GetDataEnable() const;

                    /**
                     * 设置<p>启用/禁用</p>
                     * @param _dataEnable <p>启用/禁用</p>
                     * 
                     */
                    void SetDataEnable(const bool& _dataEnable);

                    /**
                     * 判断参数 DataEnable 是否已赋值
                     * @return DataEnable 是否已赋值
                     * 
                     */
                    bool DataEnableHasBeenSet() const;

                    /**
                     * 获取<p>上行限速，单位bps</p>
                     * @return UploadLimit <p>上行限速，单位bps</p>
                     * 
                     */
                    std::string GetUploadLimit() const;

                    /**
                     * 设置<p>上行限速，单位bps</p>
                     * @param _uploadLimit <p>上行限速，单位bps</p>
                     * 
                     */
                    void SetUploadLimit(const std::string& _uploadLimit);

                    /**
                     * 判断参数 UploadLimit 是否已赋值
                     * @return UploadLimit 是否已赋值
                     * 
                     */
                    bool UploadLimitHasBeenSet() const;

                    /**
                     * 获取<p>下行限速，单位bps</p>
                     * @return DownloadLimit <p>下行限速，单位bps</p>
                     * 
                     */
                    std::string GetDownloadLimit() const;

                    /**
                     * 设置<p>下行限速，单位bps</p>
                     * @param _downloadLimit <p>下行限速，单位bps</p>
                     * 
                     */
                    void SetDownloadLimit(const std::string& _downloadLimit);

                    /**
                     * 判断参数 DownloadLimit 是否已赋值
                     * @return DownloadLimit 是否已赋值
                     * 
                     */
                    bool DownloadLimitHasBeenSet() const;

                    /**
                     * 获取<p>接收实时速率</p><p>单位：bps</p>
                     * @return DataRx <p>接收实时速率</p><p>单位：bps</p>
                     * 
                     */
                    uint64_t GetDataRx() const;

                    /**
                     * 设置<p>接收实时速率</p><p>单位：bps</p>
                     * @param _dataRx <p>接收实时速率</p><p>单位：bps</p>
                     * 
                     */
                    void SetDataRx(const uint64_t& _dataRx);

                    /**
                     * 判断参数 DataRx 是否已赋值
                     * @return DataRx 是否已赋值
                     * 
                     */
                    bool DataRxHasBeenSet() const;

                    /**
                     * 获取<p>发送实时速率</p><p>单位：bps</p>
                     * @return DataTx <p>发送实时速率</p><p>单位：bps</p>
                     * 
                     */
                    uint64_t GetDataTx() const;

                    /**
                     * 设置<p>发送实时速率</p><p>单位：bps</p>
                     * @param _dataTx <p>发送实时速率</p><p>单位：bps</p>
                     * 
                     */
                    void SetDataTx(const uint64_t& _dataTx);

                    /**
                     * 判断参数 DataTx 是否已赋值
                     * @return DataTx 是否已赋值
                     * 
                     */
                    bool DataTxHasBeenSet() const;

                    /**
                     * 获取<p>运营商类型：<br>1: 中国移动；<br>2: 中国电信;<br>3: 中国联通</p>
                     * @return Vendor <p>运营商类型：<br>1: 中国移动；<br>2: 中国电信;<br>3: 中国联通</p>
                     * 
                     */
                    int64_t GetVendor() const;

                    /**
                     * 设置<p>运营商类型：<br>1: 中国移动；<br>2: 中国电信;<br>3: 中国联通</p>
                     * @param _vendor <p>运营商类型：<br>1: 中国移动；<br>2: 中国电信;<br>3: 中国联通</p>
                     * 
                     */
                    void SetVendor(const int64_t& _vendor);

                    /**
                     * 判断参数 Vendor 是否已赋值
                     * @return Vendor 是否已赋值
                     * 
                     */
                    bool VendorHasBeenSet() const;

                    /**
                     * 获取<p>连接状态：<br>0:无连接<br>1:连接中<br>2:已连接</p>
                     * @return State <p>连接状态：<br>0:无连接<br>1:连接中<br>2:已连接</p>
                     * 
                     */
                    int64_t GetState() const;

                    /**
                     * 设置<p>连接状态：<br>0:无连接<br>1:连接中<br>2:已连接</p>
                     * @param _state <p>连接状态：<br>0:无连接<br>1:连接中<br>2:已连接</p>
                     * 
                     */
                    void SetState(const int64_t& _state);

                    /**
                     * 判断参数 State 是否已赋值
                     * @return State 是否已赋值
                     * 
                     */
                    bool StateHasBeenSet() const;

                    /**
                     * 获取<p>公网IP</p>
                     * @return PublicIp <p>公网IP</p>
                     * 
                     */
                    std::string GetPublicIp() const;

                    /**
                     * 设置<p>公网IP</p>
                     * @param _publicIp <p>公网IP</p>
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
                     * 获取<p>信号强度/单位：dbm</p>
                     * @return SignalStrength <p>信号强度/单位：dbm</p>
                     * 
                     */
                    int64_t GetSignalStrength() const;

                    /**
                     * 设置<p>信号强度/单位：dbm</p>
                     * @param _signalStrength <p>信号强度/单位：dbm</p>
                     * 
                     */
                    void SetSignalStrength(const int64_t& _signalStrength);

                    /**
                     * 判断参数 SignalStrength 是否已赋值
                     * @return SignalStrength 是否已赋值
                     * 
                     */
                    bool SignalStrengthHasBeenSet() const;

                    /**
                     * 获取<p>数据网络类型：<br>-1 ：无效值<br>2：2G<br>3：3G<br>4：4G<br>5：5G</p>
                     * @return Rat <p>数据网络类型：<br>-1 ：无效值<br>2：2G<br>3：3G<br>4：4G<br>5：5G</p>
                     * 
                     */
                    int64_t GetRat() const;

                    /**
                     * 设置<p>数据网络类型：<br>-1 ：无效值<br>2：2G<br>3：3G<br>4：4G<br>5：5G</p>
                     * @param _rat <p>数据网络类型：<br>-1 ：无效值<br>2：2G<br>3：3G<br>4：4G<br>5：5G</p>
                     * 
                     */
                    void SetRat(const int64_t& _rat);

                    /**
                     * 判断参数 Rat 是否已赋值
                     * @return Rat 是否已赋值
                     * 
                     */
                    bool RatHasBeenSet() const;

                    /**
                     * 获取<p>网卡名</p>
                     * @return NetInfoName <p>网卡名</p>
                     * 
                     */
                    std::string GetNetInfoName() const;

                    /**
                     * 设置<p>网卡名</p>
                     * @param _netInfoName <p>网卡名</p>
                     * 
                     */
                    void SetNetInfoName(const std::string& _netInfoName);

                    /**
                     * 判断参数 NetInfoName 是否已赋值
                     * @return NetInfoName 是否已赋值
                     * 
                     */
                    bool NetInfoNameHasBeenSet() const;

                    /**
                     * 获取<p>下行实时速率（浮点数类型代替上一版本DataRx的整型）</p><p>单位：bps</p>
                     * @return DownRate <p>下行实时速率（浮点数类型代替上一版本DataRx的整型）</p><p>单位：bps</p>
                     * 
                     */
                    double GetDownRate() const;

                    /**
                     * 设置<p>下行实时速率（浮点数类型代替上一版本DataRx的整型）</p><p>单位：bps</p>
                     * @param _downRate <p>下行实时速率（浮点数类型代替上一版本DataRx的整型）</p><p>单位：bps</p>
                     * 
                     */
                    void SetDownRate(const double& _downRate);

                    /**
                     * 判断参数 DownRate 是否已赋值
                     * @return DownRate 是否已赋值
                     * 
                     */
                    bool DownRateHasBeenSet() const;

                    /**
                     * 获取<p>上行实时速率（浮点数类型代替上一版本TxRate的整型）</p><p>单位：bps</p>
                     * @return UpRate <p>上行实时速率（浮点数类型代替上一版本TxRate的整型）</p><p>单位：bps</p>
                     * 
                     */
                    double GetUpRate() const;

                    /**
                     * 设置<p>上行实时速率（浮点数类型代替上一版本TxRate的整型）</p><p>单位：bps</p>
                     * @param _upRate <p>上行实时速率（浮点数类型代替上一版本TxRate的整型）</p><p>单位：bps</p>
                     * 
                     */
                    void SetUpRate(const double& _upRate);

                    /**
                     * 判断参数 UpRate 是否已赋值
                     * @return UpRate 是否已赋值
                     * 
                     */
                    bool UpRateHasBeenSet() const;

                private:

                    /**
                     * <p>网络类型：<br>0:数据<br>1:Wi-Fi<br>2:有线</p>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>启用/禁用</p>
                     */
                    bool m_dataEnable;
                    bool m_dataEnableHasBeenSet;

                    /**
                     * <p>上行限速，单位bps</p>
                     */
                    std::string m_uploadLimit;
                    bool m_uploadLimitHasBeenSet;

                    /**
                     * <p>下行限速，单位bps</p>
                     */
                    std::string m_downloadLimit;
                    bool m_downloadLimitHasBeenSet;

                    /**
                     * <p>接收实时速率</p><p>单位：bps</p>
                     */
                    uint64_t m_dataRx;
                    bool m_dataRxHasBeenSet;

                    /**
                     * <p>发送实时速率</p><p>单位：bps</p>
                     */
                    uint64_t m_dataTx;
                    bool m_dataTxHasBeenSet;

                    /**
                     * <p>运营商类型：<br>1: 中国移动；<br>2: 中国电信;<br>3: 中国联通</p>
                     */
                    int64_t m_vendor;
                    bool m_vendorHasBeenSet;

                    /**
                     * <p>连接状态：<br>0:无连接<br>1:连接中<br>2:已连接</p>
                     */
                    int64_t m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>公网IP</p>
                     */
                    std::string m_publicIp;
                    bool m_publicIpHasBeenSet;

                    /**
                     * <p>信号强度/单位：dbm</p>
                     */
                    int64_t m_signalStrength;
                    bool m_signalStrengthHasBeenSet;

                    /**
                     * <p>数据网络类型：<br>-1 ：无效值<br>2：2G<br>3：3G<br>4：4G<br>5：5G</p>
                     */
                    int64_t m_rat;
                    bool m_ratHasBeenSet;

                    /**
                     * <p>网卡名</p>
                     */
                    std::string m_netInfoName;
                    bool m_netInfoNameHasBeenSet;

                    /**
                     * <p>下行实时速率（浮点数类型代替上一版本DataRx的整型）</p><p>单位：bps</p>
                     */
                    double m_downRate;
                    bool m_downRateHasBeenSet;

                    /**
                     * <p>上行实时速率（浮点数类型代替上一版本TxRate的整型）</p><p>单位：bps</p>
                     */
                    double m_upRate;
                    bool m_upRateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_DEVICENETINFO_H_
