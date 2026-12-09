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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSDATA_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSDATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMetricsScope.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMetricsSeries.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 云函数与 Agent 时序指标响应体
                */
                class CloudFunctionMetricsData : public AbstractModel
                {
                public:
                    CloudFunctionMetricsData();
                    ~CloudFunctionMetricsData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>聚合粒度：5min、hour、day</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Interval <p>聚合粒度：5min、hour、day</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>聚合粒度：5min、hour、day</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _interval <p>聚合粒度：5min、hour、day</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInterval(const std::string& _interval);

                    /**
                     * 判断参数 Interval 是否已赋值
                     * @return Interval 是否已赋值
                     * 
                     */
                    bool IntervalHasBeenSet() const;

                    /**
                     * 获取<p>站点大区：mainland、intl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Site <p>站点大区：mainland、intl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSite() const;

                    /**
                     * 设置<p>站点大区：mainland、intl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _site <p>站点大区：mainland、intl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSite(const std::string& _site);

                    /**
                     * 判断参数 Site 是否已赋值
                     * @return Site 是否已赋值
                     * 
                     */
                    bool SiteHasBeenSet() const;

                    /**
                     * 获取<p>项目类型回显：cloud_function 或 agent，未传为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectType <p>项目类型回显：cloud_function 或 agent，未传为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectType() const;

                    /**
                     * 设置<p>项目类型回显：cloud_function 或 agent，未传为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectType <p>项目类型回显：cloud_function 或 agent，未传为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectType(const std::string& _projectType);

                    /**
                     * 判断参数 ProjectType 是否已赋值
                     * @return ProjectType 是否已赋值
                     * 
                     */
                    bool ProjectTypeHasBeenSet() const;

                    /**
                     * 获取<p>查询作用域</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Scope <p>查询作用域</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CloudFunctionMetricsScope GetScope() const;

                    /**
                     * 设置<p>查询作用域</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _scope <p>查询作用域</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetScope(const CloudFunctionMetricsScope& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>对齐后的查询起始 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StartTime <p>对齐后的查询起始 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>对齐后的查询起始 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _startTime <p>对齐后的查询起始 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>对齐后的查询结束 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EndTime <p>对齐后的查询结束 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>对齐后的查询结束 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _endTime <p>对齐后的查询结束 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>各指标时序数据</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Series <p>各指标时序数据</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CloudFunctionMetricsSeries GetSeries() const;

                    /**
                     * 设置<p>各指标时序数据</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _series <p>各指标时序数据</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSeries(const CloudFunctionMetricsSeries& _series);

                    /**
                     * 判断参数 Series 是否已赋值
                     * @return Series 是否已赋值
                     * 
                     */
                    bool SeriesHasBeenSet() const;

                private:

                    /**
                     * <p>聚合粒度：5min、hour、day</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>站点大区：mainland、intl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_site;
                    bool m_siteHasBeenSet;

                    /**
                     * <p>项目类型回显：cloud_function 或 agent，未传为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectType;
                    bool m_projectTypeHasBeenSet;

                    /**
                     * <p>查询作用域</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CloudFunctionMetricsScope m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>对齐后的查询起始 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>对齐后的查询结束 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>各指标时序数据</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CloudFunctionMetricsSeries m_series;
                    bool m_seriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSDATA_H_
