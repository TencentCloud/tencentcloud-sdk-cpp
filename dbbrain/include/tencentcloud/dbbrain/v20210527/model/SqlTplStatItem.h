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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLTPLSTATITEM_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLTPLSTATITEM_H_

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
                * SQL 模板维度的会话统计项。
                */
                class SqlTplStatItem : public AbstractModel
                {
                public:
                    SqlTplStatItem();
                    ~SqlTplStatItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>SQL模板。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlTpl <p>SQL模板。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlTpl() const;

                    /**
                     * 设置<p>SQL模板。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlTpl <p>SQL模板。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlTpl(const std::string& _sqlTpl);

                    /**
                     * 判断参数 SqlTpl 是否已赋值
                     * @return SqlTpl 是否已赋值
                     * 
                     */
                    bool SqlTplHasBeenSet() const;

                    /**
                     * 获取<p>SQL类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlType <p>SQL类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlType() const;

                    /**
                     * 设置<p>SQL类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlType <p>SQL类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlType(const std::string& _sqlType);

                    /**
                     * 判断参数 SqlType 是否已赋值
                     * @return SqlType 是否已赋值
                     * 
                     */
                    bool SqlTypeHasBeenSet() const;

                    /**
                     * 获取<p>SQL示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlExample <p>SQL示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlExample() const;

                    /**
                     * 设置<p>SQL示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlExample <p>SQL示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlExample(const std::string& _sqlExample);

                    /**
                     * 判断参数 SqlExample 是否已赋值
                     * @return SqlExample 是否已赋值
                     * 
                     */
                    bool SqlExampleHasBeenSet() const;

                    /**
                     * 获取<p>Schema示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SchemaExample <p>Schema示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSchemaExample() const;

                    /**
                     * 设置<p>Schema示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _schemaExample <p>Schema示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSchemaExample(const std::string& _schemaExample);

                    /**
                     * 判断参数 SchemaExample 是否已赋值
                     * @return SchemaExample 是否已赋值
                     * 
                     */
                    bool SchemaExampleHasBeenSet() const;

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
                     * 获取<p>最大执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimeMax <p>最大执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTimeMax() const;

                    /**
                     * 设置<p>最大执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timeMax <p>最大执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimeMax(const int64_t& _timeMax);

                    /**
                     * 判断参数 TimeMax 是否已赋值
                     * @return TimeMax 是否已赋值
                     * 
                     */
                    bool TimeMaxHasBeenSet() const;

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
                     * <p>SQL模板。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlTpl;
                    bool m_sqlTplHasBeenSet;

                    /**
                     * <p>SQL类型。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlType;
                    bool m_sqlTypeHasBeenSet;

                    /**
                     * <p>SQL示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlExample;
                    bool m_sqlExampleHasBeenSet;

                    /**
                     * <p>Schema示例。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_schemaExample;
                    bool m_schemaExampleHasBeenSet;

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
                     * <p>最大执行时间。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_timeMax;
                    bool m_timeMaxHasBeenSet;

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

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLTPLSTATITEM_H_
