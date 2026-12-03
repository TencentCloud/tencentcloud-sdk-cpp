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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_DESTIPINFO_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_DESTIPINFO_H_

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
                * 目标IP信息
                */
                class DestIpInfo : public AbstractModel
                {
                public:
                    DestIpInfo();
                    ~DestIpInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>时间：s</p>
                     * @return Time <p>时间：s</p>
                     * 
                     */
                    std::string GetTime() const;

                    /**
                     * 设置<p>时间：s</p>
                     * @param _time <p>时间：s</p>
                     * 
                     */
                    void SetTime(const std::string& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                    /**
                     * 获取<p>网关IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GatewayIp <p>网关IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGatewayIp() const;

                    /**
                     * 设置<p>网关IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _gatewayIp <p>网关IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGatewayIp(const std::string& _gatewayIp);

                    /**
                     * 判断参数 GatewayIp 是否已赋值
                     * @return GatewayIp 是否已赋值
                     * 
                     */
                    bool GatewayIpHasBeenSet() const;

                    /**
                     * 获取<p>网关地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GatewaySite <p>网关地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGatewaySite() const;

                    /**
                     * 设置<p>网关地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _gatewaySite <p>网关地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGatewaySite(const std::string& _gatewaySite);

                    /**
                     * 判断参数 GatewaySite 是否已赋值
                     * @return GatewaySite 是否已赋值
                     * 
                     */
                    bool GatewaySiteHasBeenSet() const;

                    /**
                     * 获取<p>目标IP数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IpCount <p>目标IP数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetIpCount() const;

                    /**
                     * 设置<p>目标IP数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ipCount <p>目标IP数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIpCount(const int64_t& _ipCount);

                    /**
                     * 判断参数 IpCount 是否已赋值
                     * @return IpCount 是否已赋值
                     * 
                     */
                    bool IpCountHasBeenSet() const;

                    /**
                     * 获取<p>目标IP列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IpList <p>目标IP列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetIpList() const;

                    /**
                     * 设置<p>目标IP列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ipList <p>目标IP列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIpList(const std::vector<std::string>& _ipList);

                    /**
                     * 判断参数 IpList 是否已赋值
                     * @return IpList 是否已赋值
                     * 
                     */
                    bool IpListHasBeenSet() const;

                private:

                    /**
                     * <p>时间：s</p>
                     */
                    std::string m_time;
                    bool m_timeHasBeenSet;

                    /**
                     * <p>网关IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_gatewayIp;
                    bool m_gatewayIpHasBeenSet;

                    /**
                     * <p>网关地址</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_gatewaySite;
                    bool m_gatewaySiteHasBeenSet;

                    /**
                     * <p>目标IP数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_ipCount;
                    bool m_ipCountHasBeenSet;

                    /**
                     * <p>目标IP列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_ipList;
                    bool m_ipListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_DESTIPINFO_H_
