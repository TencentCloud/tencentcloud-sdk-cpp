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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_SALEZONEINFO_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_SALEZONEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>SaleZoneInfo 售卖可用区信息</p>
                */
                class SaleZoneInfo : public AbstractModel
                {
                public:
                    SaleZoneInfo();
                    ~SaleZoneInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>可用区标识，如 ap-guangzhou-6</p>
                     * @return Zone <p>可用区标识，如 ap-guangzhou-6</p>
                     * 
                     */
                    std::string GetZone() const;

                    /**
                     * 设置<p>可用区标识，如 ap-guangzhou-6</p>
                     * @param _zone <p>可用区标识，如 ap-guangzhou-6</p>
                     * 
                     */
                    void SetZone(const std::string& _zone);

                    /**
                     * 判断参数 Zone 是否已赋值
                     * @return Zone 是否已赋值
                     * 
                     */
                    bool ZoneHasBeenSet() const;

                    /**
                     * 获取<p>可用区名称，如 广州六区</p>
                     * @return ZoneName <p>可用区名称，如 广州六区</p>
                     * 
                     */
                    std::string GetZoneName() const;

                    /**
                     * 设置<p>可用区名称，如 广州六区</p>
                     * @param _zoneName <p>可用区名称，如 广州六区</p>
                     * 
                     */
                    void SetZoneName(const std::string& _zoneName);

                    /**
                     * 判断参数 ZoneName 是否已赋值
                     * @return ZoneName 是否已赋值
                     * 
                     */
                    bool ZoneNameHasBeenSet() const;

                    /**
                     * 获取<p>可用区是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * @return Enable <p>可用区是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * 
                     */
                    int64_t GetEnable() const;

                    /**
                     * 设置<p>可用区是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     * @param _enable <p>可用区是否开放售卖。取值：1-可售卖，0-不可售卖</p>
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
                     * 获取<p>该可用区支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。创建实例时 DiskType 只能取本字段返回的值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DiskTypes <p>该可用区支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。创建实例时 DiskType 只能取本字段返回的值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetDiskTypes() const;

                    /**
                     * 设置<p>该可用区支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。创建实例时 DiskType 只能取本字段返回的值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _diskTypes <p>该可用区支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。创建实例时 DiskType 只能取本字段返回的值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDiskTypes(const std::vector<std::string>& _diskTypes);

                    /**
                     * 判断参数 DiskTypes 是否已赋值
                     * @return DiskTypes 是否已赋值
                     * 
                     */
                    bool DiskTypesHasBeenSet() const;

                private:

                    /**
                     * <p>可用区标识，如 ap-guangzhou-6</p>
                     */
                    std::string m_zone;
                    bool m_zoneHasBeenSet;

                    /**
                     * <p>可用区名称，如 广州六区</p>
                     */
                    std::string m_zoneName;
                    bool m_zoneNameHasBeenSet;

                    /**
                     * <p>可用区是否开放售卖。取值：1-可售卖，0-不可售卖</p>
                     */
                    int64_t m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>该可用区支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。创建实例时 DiskType 只能取本字段返回的值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_diskTypes;
                    bool m_diskTypesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_SALEZONEINFO_H_
