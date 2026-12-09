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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBECLOUDFUNCTIONMETRICSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBECLOUDFUNCTIONMETRICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeCloudFunctionMetrics请求参数结构体
                */
                class DescribeCloudFunctionMetricsRequest : public AbstractModel
                {
                public:
                    DescribeCloudFunctionMetricsRequest();
                    ~DescribeCloudFunctionMetricsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>开始时间，带显式时区的严格 ISO 8601（Z 或 ±HH:mm）</p>
                     * @return StartTime <p>开始时间，带显式时区的严格 ISO 8601（Z 或 ±HH:mm）</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>开始时间，带显式时区的严格 ISO 8601（Z 或 ±HH:mm）</p>
                     * @param _startTime <p>开始时间，带显式时区的严格 ISO 8601（Z 或 ±HH:mm）</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间，格式同 StartTime</p>
                     * @return EndTime <p>结束时间，格式同 StartTime</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束时间，格式同 StartTime</p>
                     * @param _endTime <p>结束时间，格式同 StartTime</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>聚合粒度：5min（跨度 ≤ 3 天）、hour（≤ 8 天）、day（≤ 32 天）</p>
                     * @return Interval <p>聚合粒度：5min（跨度 ≤ 3 天）、hour（≤ 8 天）、day（≤ 32 天）</p>
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>聚合粒度：5min（跨度 ≤ 3 天）、hour（≤ 8 天）、day（≤ 32 天）</p>
                     * @param _interval <p>聚合粒度：5min（跨度 ≤ 3 天）、hour（≤ 8 天）、day（≤ 32 天）</p>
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
                     * 获取<p>非空指标列表：request_count、duration、mem_usage、mem_duration、status_code、path_top、error_rate</p>
                     * @return Metrics <p>非空指标列表：request_count、duration、mem_usage、mem_duration、status_code、path_top、error_rate</p>
                     * 
                     */
                    std::vector<std::string> GetMetrics() const;

                    /**
                     * 设置<p>非空指标列表：request_count、duration、mem_usage、mem_duration、status_code、path_top、error_rate</p>
                     * @param _metrics <p>非空指标列表：request_count、duration、mem_usage、mem_duration、status_code、path_top、error_rate</p>
                     * 
                     */
                    void SetMetrics(const std::vector<std::string>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                    /**
                     * 获取<p>项目 ID，按单项目过滤</p>
                     * @return ProjectId <p>项目 ID，按单项目过滤</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>项目 ID，按单项目过滤</p>
                     * @param _projectId <p>项目 ID，按单项目过滤</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>项目类型：cloud_function、agent</p>
                     * @return ProjectType <p>项目类型：cloud_function、agent</p>
                     * 
                     */
                    std::string GetProjectType() const;

                    /**
                     * 设置<p>项目类型：cloud_function、agent</p>
                     * @param _projectType <p>项目类型：cloud_function、agent</p>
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
                     * 获取<p>部署环境 slug（大小写敏感）：Production、Preview</p>
                     * @return Env <p>部署环境 slug（大小写敏感）：Production、Preview</p>
                     * 
                     */
                    std::string GetEnv() const;

                    /**
                     * 设置<p>部署环境 slug（大小写敏感）：Production、Preview</p>
                     * @param _env <p>部署环境 slug（大小写敏感）：Production、Preview</p>
                     * 
                     */
                    void SetEnv(const std::string& _env);

                    /**
                     * 判断参数 Env 是否已赋值
                     * @return Env 是否已赋值
                     * 
                     */
                    bool EnvHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>开始时间，带显式时区的严格 ISO 8601（Z 或 ±HH:mm）</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间，格式同 StartTime</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>聚合粒度：5min（跨度 ≤ 3 天）、hour（≤ 8 天）、day（≤ 32 天）</p>
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>非空指标列表：request_count、duration、mem_usage、mem_duration、status_code、path_top、error_rate</p>
                     */
                    std::vector<std::string> m_metrics;
                    bool m_metricsHasBeenSet;

                    /**
                     * <p>项目 ID，按单项目过滤</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>项目类型：cloud_function、agent</p>
                     */
                    std::string m_projectType;
                    bool m_projectTypeHasBeenSet;

                    /**
                     * <p>部署环境 slug（大小写敏感）：Production、Preview</p>
                     */
                    std::string m_env;
                    bool m_envHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBECLOUDFUNCTIONMETRICSREQUEST_H_
