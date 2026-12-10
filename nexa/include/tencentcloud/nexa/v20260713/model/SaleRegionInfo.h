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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_SALEREGIONINFO_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_SALEREGIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/nexa/v20260713/model/SaleZoneInfo.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>SaleRegionInfo 售卖地域信息</p>
                */
                class SaleRegionInfo : public AbstractModel
                {
                public:
                    SaleRegionInfo();
                    ~SaleRegionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>地域标识，如 ap-guangzhou</p>
                     * @return Region <p>地域标识，如 ap-guangzhou</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>地域标识，如 ap-guangzhou</p>
                     * @param _region <p>地域标识，如 ap-guangzhou</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>地域名称，如 广州地域</p>
                     * @return RegionName <p>地域名称，如 广州地域</p>
                     * 
                     */
                    std::string GetRegionName() const;

                    /**
                     * 设置<p>地域名称，如 广州地域</p>
                     * @param _regionName <p>地域名称，如 广州地域</p>
                     * 
                     */
                    void SetRegionName(const std::string& _regionName);

                    /**
                     * 判断参数 RegionName 是否已赋值
                     * @return RegionName 是否已赋值
                     * 
                     */
                    bool RegionNameHasBeenSet() const;

                    /**
                     * 获取<p>地域是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * @return Enable <p>地域是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * 
                     */
                    int64_t GetEnable() const;

                    /**
                     * 设置<p>地域是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * @param _enable <p>地域是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * 
                     */
                    void SetEnable(const int64_t& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>该地域下的可用区列表，仅包含已开放售卖的可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ZoneList <p>该地域下的可用区列表，仅包含已开放售卖的可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SaleZoneInfo> GetZoneList() const;

                    /**
                     * 设置<p>该地域下的可用区列表，仅包含已开放售卖的可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _zoneList <p>该地域下的可用区列表，仅包含已开放售卖的可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetZoneList(const std::vector<SaleZoneInfo>& _zoneList);

                    /**
                     * 判断参数 ZoneList 是否已赋值
                     * @return ZoneList 是否已赋值
                     * 
                     */
                    bool ZoneListHasBeenSet() const;

                private:

                    /**
                     * <p>地域标识，如 ap-guangzhou</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>地域名称，如 广州地域</p>
                     */
                    std::string m_regionName;
                    bool m_regionNameHasBeenSet;

                    /**
                     * <p>地域是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     */
                    int64_t m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>该地域下的可用区列表，仅包含已开放售卖的可用区</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SaleZoneInfo> m_zoneList;
                    bool m_zoneListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_SALEREGIONINFO_H_
