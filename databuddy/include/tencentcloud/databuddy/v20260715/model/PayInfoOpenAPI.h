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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PAYINFOOPENAPI_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PAYINFOOPENAPI_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 付费信息（OpenAPI）
                */
                class PayInfoOpenAPI : public AbstractModel
                {
                public:
                    PayInfoOpenAPI();
                    ~PayInfoOpenAPI() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取自动续费。枚举值：0-手动续费（默认）、1-自动续费、2-明确不续费；后付费无需续费，固定 0
                     * @return AutoRenew 自动续费。枚举值：0-手动续费（默认）、1-自动续费、2-明确不续费；后付费无需续费，固定 0
                     * 
                     */
                    int64_t GetAutoRenew() const;

                    /**
                     * 设置自动续费。枚举值：0-手动续费（默认）、1-自动续费、2-明确不续费；后付费无需续费，固定 0
                     * @param _autoRenew 自动续费。枚举值：0-手动续费（默认）、1-自动续费、2-明确不续费；后付费无需续费，固定 0
                     * 
                     */
                    void SetAutoRenew(const int64_t& _autoRenew);

                    /**
                     * 判断参数 AutoRenew 是否已赋值
                     * @return AutoRenew 是否已赋值
                     * 
                     */
                    bool AutoRenewHasBeenSet() const;

                    /**
                     * 获取购买/续费时长，包年包月必填，最少 1，最长 120
                     * @return TimeSpan 购买/续费时长，包年包月必填，最少 1，最长 120
                     * 
                     */
                    int64_t GetTimeSpan() const;

                    /**
                     * 设置购买/续费时长，包年包月必填，最少 1，最长 120
                     * @param _timeSpan 购买/续费时长，包年包月必填，最少 1，最长 120
                     * 
                     */
                    void SetTimeSpan(const int64_t& _timeSpan);

                    /**
                     * 判断参数 TimeSpan 是否已赋值
                     * @return TimeSpan 是否已赋值
                     * 
                     */
                    bool TimeSpanHasBeenSet() const;

                    /**
                     * 获取时长单位。枚举值：m（月，默认）、y（年）；实时集群包年包月仅接受 m 或 y
                     * @return TimeUnit 时长单位。枚举值：m（月，默认）、y（年）；实时集群包年包月仅接受 m 或 y
                     * 
                     */
                    std::string GetTimeUnit() const;

                    /**
                     * 设置时长单位。枚举值：m（月，默认）、y（年）；实时集群包年包月仅接受 m 或 y
                     * @param _timeUnit 时长单位。枚举值：m（月，默认）、y（年）；实时集群包年包月仅接受 m 或 y
                     * 
                     */
                    void SetTimeUnit(const std::string& _timeUnit);

                    /**
                     * 判断参数 TimeUnit 是否已赋值
                     * @return TimeUnit 是否已赋值
                     * 
                     */
                    bool TimeUnitHasBeenSet() const;

                private:

                    /**
                     * 自动续费。枚举值：0-手动续费（默认）、1-自动续费、2-明确不续费；后付费无需续费，固定 0
                     */
                    int64_t m_autoRenew;
                    bool m_autoRenewHasBeenSet;

                    /**
                     * 购买/续费时长，包年包月必填，最少 1，最长 120
                     */
                    int64_t m_timeSpan;
                    bool m_timeSpanHasBeenSet;

                    /**
                     * 时长单位。枚举值：m（月，默认）、y（年）；实时集群包年包月仅接受 m 或 y
                     */
                    std::string m_timeUnit;
                    bool m_timeUnitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PAYINFOOPENAPI_H_
