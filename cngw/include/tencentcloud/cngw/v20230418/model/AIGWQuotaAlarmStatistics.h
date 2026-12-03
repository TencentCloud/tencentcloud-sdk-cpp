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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTAALARMSTATISTICS_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTAALARMSTATISTICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI 网关配额告警统计。统计维度支持消费者和消费者组，计数单位为已启用的配额规则条数。 当配额规则的作用域（Scope）为指定子资源（Specified）时，该规则的告警级别取其所有子资源中的最高告警级别，并以此级别计入对应的告警统计。
                */
                class AIGWQuotaAlarmStatistics : public AbstractModel
                {
                public:
                    AIGWQuotaAlarmStatistics();
                    ~AIGWQuotaAlarmStatistics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>超限个数</p>
                     * @return ExceededCount <p>超限个数</p>
                     * 
                     */
                    int64_t GetExceededCount() const;

                    /**
                     * 设置<p>超限个数</p>
                     * @param _exceededCount <p>超限个数</p>
                     * 
                     */
                    void SetExceededCount(const int64_t& _exceededCount);

                    /**
                     * 判断参数 ExceededCount 是否已赋值
                     * @return ExceededCount 是否已赋值
                     * 
                     */
                    bool ExceededCountHasBeenSet() const;

                    /**
                     * 获取<p>临近限制个数</p>
                     * @return NearLimitCount <p>临近限制个数</p>
                     * 
                     */
                    int64_t GetNearLimitCount() const;

                    /**
                     * 设置<p>临近限制个数</p>
                     * @param _nearLimitCount <p>临近限制个数</p>
                     * 
                     */
                    void SetNearLimitCount(const int64_t& _nearLimitCount);

                    /**
                     * 判断参数 NearLimitCount 是否已赋值
                     * @return NearLimitCount 是否已赋值
                     * 
                     */
                    bool NearLimitCountHasBeenSet() const;

                    /**
                     * 获取<p>预警个数</p>
                     * @return WarningCount <p>预警个数</p>
                     * 
                     */
                    int64_t GetWarningCount() const;

                    /**
                     * 设置<p>预警个数</p>
                     * @param _warningCount <p>预警个数</p>
                     * 
                     */
                    void SetWarningCount(const int64_t& _warningCount);

                    /**
                     * 判断参数 WarningCount 是否已赋值
                     * @return WarningCount 是否已赋值
                     * 
                     */
                    bool WarningCountHasBeenSet() const;

                    /**
                     * 获取<p>预警总数</p>
                     * @return TotalAlarmCount <p>预警总数</p>
                     * 
                     */
                    int64_t GetTotalAlarmCount() const;

                    /**
                     * 设置<p>预警总数</p>
                     * @param _totalAlarmCount <p>预警总数</p>
                     * 
                     */
                    void SetTotalAlarmCount(const int64_t& _totalAlarmCount);

                    /**
                     * 判断参数 TotalAlarmCount 是否已赋值
                     * @return TotalAlarmCount 是否已赋值
                     * 
                     */
                    bool TotalAlarmCountHasBeenSet() const;

                private:

                    /**
                     * <p>超限个数</p>
                     */
                    int64_t m_exceededCount;
                    bool m_exceededCountHasBeenSet;

                    /**
                     * <p>临近限制个数</p>
                     */
                    int64_t m_nearLimitCount;
                    bool m_nearLimitCountHasBeenSet;

                    /**
                     * <p>预警个数</p>
                     */
                    int64_t m_warningCount;
                    bool m_warningCountHasBeenSet;

                    /**
                     * <p>预警总数</p>
                     */
                    int64_t m_totalAlarmCount;
                    bool m_totalAlarmCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTAALARMSTATISTICS_H_
