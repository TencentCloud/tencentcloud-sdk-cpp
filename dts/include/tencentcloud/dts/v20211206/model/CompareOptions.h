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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_COMPAREOPTIONS_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_COMPAREOPTIONS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * 一致性校验选项
                */
                class CompareOptions : public AbstractModel
                {
                public:
                    CompareOptions();
                    ~CompareOptions() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>对比方式：dataCheck(完整数据对比)、sampleDataCheck(抽样数据对比)、rowsCount(行数对比), 默认为dataCheck</p>
                     * @return Method <p>对比方式：dataCheck(完整数据对比)、sampleDataCheck(抽样数据对比)、rowsCount(行数对比), 默认为dataCheck</p>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置<p>对比方式：dataCheck(完整数据对比)、sampleDataCheck(抽样数据对比)、rowsCount(行数对比), 默认为dataCheck</p>
                     * @param _method <p>对比方式：dataCheck(完整数据对比)、sampleDataCheck(抽样数据对比)、rowsCount(行数对比), 默认为dataCheck</p>
                     * 
                     */
                    void SetMethod(const std::string& _method);

                    /**
                     * 判断参数 Method 是否已赋值
                     * @return Method 是否已赋值
                     * 
                     */
                    bool MethodHasBeenSet() const;

                    /**
                     * 获取<p>抽样比例;范围0,100。默认为100</p>
                     * @return SampleRate <p>抽样比例;范围0,100。默认为100</p>
                     * 
                     */
                    int64_t GetSampleRate() const;

                    /**
                     * 设置<p>抽样比例;范围0,100。默认为100</p>
                     * @param _sampleRate <p>抽样比例;范围0,100。默认为100</p>
                     * 
                     */
                    void SetSampleRate(const int64_t& _sampleRate);

                    /**
                     * 判断参数 SampleRate 是否已赋值
                     * @return SampleRate 是否已赋值
                     * 
                     */
                    bool SampleRateHasBeenSet() const;

                    /**
                     * 获取<p>线程数，取值1-8，默认为1</p>
                     * @return ThreadCount <p>线程数，取值1-8，默认为1</p>
                     * 
                     */
                    int64_t GetThreadCount() const;

                    /**
                     * 设置<p>线程数，取值1-8，默认为1</p>
                     * @param _threadCount <p>线程数，取值1-8，默认为1</p>
                     * 
                     */
                    void SetThreadCount(const int64_t& _threadCount);

                    /**
                     * 判断参数 ThreadCount 是否已赋值
                     * @return ThreadCount 是否已赋值
                     * 
                     */
                    bool ThreadCountHasBeenSet() const;

                    /**
                     * 获取<p>对比类型：builtin（内置校验）、independent（独立校验）。默认为builtin，mongodb及redis链路不支持独立校验。</p>
                     * @return Type <p>对比类型：builtin（内置校验）、independent（独立校验）。默认为builtin，mongodb及redis链路不支持独立校验。</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>对比类型：builtin（内置校验）、independent（独立校验）。默认为builtin，mongodb及redis链路不支持独立校验。</p>
                     * @param _type <p>对比类型：builtin（内置校验）、independent（独立校验）。默认为builtin，mongodb及redis链路不支持独立校验。</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>校验类型，枚举值：structureCheck-结构校验(目前仅postgresql支持)、full-全量校验、increment-增量校验(如果勾选了增量校验，Method只能选dataCheck)、advanceObject-数据库信息校验(目前仅mongodb支持)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CompareMode <p>校验类型，枚举值：structureCheck-结构校验(目前仅postgresql支持)、full-全量校验、increment-增量校验(如果勾选了增量校验，Method只能选dataCheck)、advanceObject-数据库信息校验(目前仅mongodb支持)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetCompareMode() const;

                    /**
                     * 设置<p>校验类型，枚举值：structureCheck-结构校验(目前仅postgresql支持)、full-全量校验、increment-增量校验(如果勾选了增量校验，Method只能选dataCheck)、advanceObject-数据库信息校验(目前仅mongodb支持)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _compareMode <p>校验类型，枚举值：structureCheck-结构校验(目前仅postgresql支持)、full-全量校验、increment-增量校验(如果勾选了增量校验，Method只能选dataCheck)、advanceObject-数据库信息校验(目前仅mongodb支持)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCompareMode(const std::vector<std::string>& _compareMode);

                    /**
                     * 判断参数 CompareMode 是否已赋值
                     * @return CompareMode 是否已赋值
                     * 
                     */
                    bool CompareModeHasBeenSet() const;

                    /**
                     * 获取<p>复检次数</p>
                     * @return ReCheckTime <p>复检次数</p>
                     * 
                     */
                    int64_t GetReCheckTime() const;

                    /**
                     * 设置<p>复检次数</p>
                     * @param _reCheckTime <p>复检次数</p>
                     * 
                     */
                    void SetReCheckTime(const int64_t& _reCheckTime);

                    /**
                     * 判断参数 ReCheckTime 是否已赋值
                     * @return ReCheckTime 是否已赋值
                     * 
                     */
                    bool ReCheckTimeHasBeenSet() const;

                    /**
                     * 获取<p>复检时间间隔，单位为分钟，取值 1-60</p>
                     * @return ReCheckInterval <p>复检时间间隔，单位为分钟，取值 1-60</p>
                     * 
                     */
                    int64_t GetReCheckInterval() const;

                    /**
                     * 设置<p>复检时间间隔，单位为分钟，取值 1-60</p>
                     * @param _reCheckInterval <p>复检时间间隔，单位为分钟，取值 1-60</p>
                     * 
                     */
                    void SetReCheckInterval(const int64_t& _reCheckInterval);

                    /**
                     * 判断参数 ReCheckInterval 是否已赋值
                     * @return ReCheckInterval 是否已赋值
                     * 
                     */
                    bool ReCheckIntervalHasBeenSet() const;

                private:

                    /**
                     * <p>对比方式：dataCheck(完整数据对比)、sampleDataCheck(抽样数据对比)、rowsCount(行数对比), 默认为dataCheck</p>
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * <p>抽样比例;范围0,100。默认为100</p>
                     */
                    int64_t m_sampleRate;
                    bool m_sampleRateHasBeenSet;

                    /**
                     * <p>线程数，取值1-8，默认为1</p>
                     */
                    int64_t m_threadCount;
                    bool m_threadCountHasBeenSet;

                    /**
                     * <p>对比类型：builtin（内置校验）、independent（独立校验）。默认为builtin，mongodb及redis链路不支持独立校验。</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>校验类型，枚举值：structureCheck-结构校验(目前仅postgresql支持)、full-全量校验、increment-增量校验(如果勾选了增量校验，Method只能选dataCheck)、advanceObject-数据库信息校验(目前仅mongodb支持)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_compareMode;
                    bool m_compareModeHasBeenSet;

                    /**
                     * <p>复检次数</p>
                     */
                    int64_t m_reCheckTime;
                    bool m_reCheckTimeHasBeenSet;

                    /**
                     * <p>复检时间间隔，单位为分钟，取值 1-60</p>
                     */
                    int64_t m_reCheckInterval;
                    bool m_reCheckIntervalHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_COMPAREOPTIONS_H_
