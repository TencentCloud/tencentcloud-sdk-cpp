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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_STATITEM_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_STATITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * 会话统计基础项，按 User/Host/DB 维度使用。
                */
                class StatItem : public AbstractModel
                {
                public:
                    StatItem();
                    ~StatItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>用户名（按用户维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return User <p>用户名（按用户维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUser() const;

                    /**
                     * 设置<p>用户名（按用户维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _user <p>用户名（按用户维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUser(const std::string& _user);

                    /**
                     * 判断参数 User 是否已赋值
                     * @return User 是否已赋值
                     * 
                     */
                    bool UserHasBeenSet() const;

                    /**
                     * 获取<p>主机地址（按主机维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Host <p>主机地址（按主机维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>主机地址（按主机维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _host <p>主机地址（按主机维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>数据库名（按数据库维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DB <p>数据库名（按数据库维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDB() const;

                    /**
                     * 设置<p>数据库名（按数据库维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dB <p>数据库名（按数据库维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDB(const std::string& _dB);

                    /**
                     * 判断参数 DB 是否已赋值
                     * @return DB 是否已赋值
                     * 
                     */
                    bool DBHasBeenSet() const;

                    /**
                     * 获取<p>总数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Count <p>总数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCount() const;

                    /**
                     * 设置<p>总数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _count <p>总数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCount(const int64_t& _count);

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                    /**
                     * 获取<p>活跃数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Running <p>活跃数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetRunning() const;

                    /**
                     * 设置<p>活跃数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _running <p>活跃数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRunning(const int64_t& _running);

                    /**
                     * 判断参数 Running 是否已赋值
                     * @return Running 是否已赋值
                     * 
                     */
                    bool RunningHasBeenSet() const;

                    /**
                     * 获取<p>总执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeSum <p>总执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTimeSum() const;

                    /**
                     * 设置<p>总执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timeSum <p>总执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimeSum(const int64_t& _timeSum);

                    /**
                     * 判断参数 TimeSum 是否已赋值
                     * @return TimeSum 是否已赋值
                     * 
                     */
                    bool TimeSumHasBeenSet() const;

                    /**
                     * 获取<p>平均执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeAvg <p>平均执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTimeAvg() const;

                    /**
                     * 设置<p>平均执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timeAvg <p>平均执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimeAvg(const int64_t& _timeAvg);

                    /**
                     * 判断参数 TimeAvg 是否已赋值
                     * @return TimeAvg 是否已赋值
                     * 
                     */
                    bool TimeAvgHasBeenSet() const;

                private:

                    /**
                     * <p>用户名（按用户维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_user;
                    bool m_userHasBeenSet;

                    /**
                     * <p>主机地址（按主机维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>数据库名（按数据库维度统计时返回）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dB;
                    bool m_dBHasBeenSet;

                    /**
                     * <p>总数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                    /**
                     * <p>活跃数。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_running;
                    bool m_runningHasBeenSet;

                    /**
                     * <p>总执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_timeSum;
                    bool m_timeSumHasBeenSet;

                    /**
                     * <p>平均执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_timeAvg;
                    bool m_timeAvgHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_STATITEM_H_
