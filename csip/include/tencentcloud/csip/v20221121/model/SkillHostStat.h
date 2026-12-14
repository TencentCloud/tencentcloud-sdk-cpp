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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SKILLHOSTSTAT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SKILLHOSTSTAT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机列表中单台主机的技能扫描统计
                */
                class SkillHostStat : public AbstractModel
                {
                public:
                    SkillHostStat();
                    ~SkillHostStat() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>该主机的技能扫描未处理告警数</p>
                     * @return AlertCount <p>该主机的技能扫描未处理告警数</p>
                     * 
                     */
                    int64_t GetAlertCount() const;

                    /**
                     * 设置<p>该主机的技能扫描未处理告警数</p>
                     * @param _alertCount <p>该主机的技能扫描未处理告警数</p>
                     * 
                     */
                    void SetAlertCount(const int64_t& _alertCount);

                    /**
                     * 判断参数 AlertCount 是否已赋值
                     * @return AlertCount 是否已赋值
                     * 
                     */
                    bool AlertCountHasBeenSet() const;

                private:

                    /**
                     * <p>该主机的技能扫描未处理告警数</p>
                     */
                    int64_t m_alertCount;
                    bool m_alertCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SKILLHOSTSTAT_H_
