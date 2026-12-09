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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSSERIES_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSSERIES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionRequestCountPoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMaxAvgPoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMemDurationPoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionStatusCodePoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionPathTopItem.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionErrorRatePoint.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 云函数与 Agent 各指标时序集合（按 Metrics 参数按需返回）
                */
                class CloudFunctionMetricsSeries : public AbstractModel
                {
                public:
                    CloudFunctionMetricsSeries();
                    ~CloudFunctionMetricsSeries() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>调用次数时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RequestCount <p>调用次数时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionRequestCountPoint> GetRequestCount() const;

                    /**
                     * 设置<p>调用次数时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _requestCount <p>调用次数时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRequestCount(const std::vector<CloudFunctionRequestCountPoint>& _requestCount);

                    /**
                     * 判断参数 RequestCount 是否已赋值
                     * @return RequestCount 是否已赋值
                     * 
                     */
                    bool RequestCountHasBeenSet() const;

                    /**
                     * 获取<p>执行时长（ms）时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Duration <p>执行时长（ms）时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionMaxAvgPoint> GetDuration() const;

                    /**
                     * 设置<p>执行时长（ms）时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _duration <p>执行时长（ms）时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDuration(const std::vector<CloudFunctionMaxAvgPoint>& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取<p>内存占用时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MemUsage <p>内存占用时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionMaxAvgPoint> GetMemUsage() const;

                    /**
                     * 设置<p>内存占用时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _memUsage <p>内存占用时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMemUsage(const std::vector<CloudFunctionMaxAvgPoint>& _memUsage);

                    /**
                     * 判断参数 MemUsage 是否已赋值
                     * @return MemUsage 是否已赋值
                     * 
                     */
                    bool MemUsageHasBeenSet() const;

                    /**
                     * 获取<p>资源使用量时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MemDuration <p>资源使用量时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionMemDurationPoint> GetMemDuration() const;

                    /**
                     * 设置<p>资源使用量时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _memDuration <p>资源使用量时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMemDuration(const std::vector<CloudFunctionMemDurationPoint>& _memDuration);

                    /**
                     * 判断参数 MemDuration 是否已赋值
                     * @return MemDuration 是否已赋值
                     * 
                     */
                    bool MemDurationHasBeenSet() const;

                    /**
                     * 获取<p>状态码分布时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StatusCode <p>状态码分布时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionStatusCodePoint> GetStatusCode() const;

                    /**
                     * 设置<p>状态码分布时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _statusCode <p>状态码分布时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatusCode(const std::vector<CloudFunctionStatusCodePoint>& _statusCode);

                    /**
                     * 判断参数 StatusCode 是否已赋值
                     * @return StatusCode 是否已赋值
                     * 
                     */
                    bool StatusCodeHasBeenSet() const;

                    /**
                     * 获取<p>请求路径 Top 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PathTop <p>请求路径 Top 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionPathTopItem> GetPathTop() const;

                    /**
                     * 设置<p>请求路径 Top 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _pathTop <p>请求路径 Top 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPathTop(const std::vector<CloudFunctionPathTopItem>& _pathTop);

                    /**
                     * 判断参数 PathTop 是否已赋值
                     * @return PathTop 是否已赋值
                     * 
                     */
                    bool PathTopHasBeenSet() const;

                    /**
                     * 获取<p>错误率时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ErrorRate <p>错误率时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CloudFunctionErrorRatePoint> GetErrorRate() const;

                    /**
                     * 设置<p>错误率时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _errorRate <p>错误率时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetErrorRate(const std::vector<CloudFunctionErrorRatePoint>& _errorRate);

                    /**
                     * 判断参数 ErrorRate 是否已赋值
                     * @return ErrorRate 是否已赋值
                     * 
                     */
                    bool ErrorRateHasBeenSet() const;

                private:

                    /**
                     * <p>调用次数时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionRequestCountPoint> m_requestCount;
                    bool m_requestCountHasBeenSet;

                    /**
                     * <p>执行时长（ms）时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionMaxAvgPoint> m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * <p>内存占用时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionMaxAvgPoint> m_memUsage;
                    bool m_memUsageHasBeenSet;

                    /**
                     * <p>资源使用量时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionMemDurationPoint> m_memDuration;
                    bool m_memDurationHasBeenSet;

                    /**
                     * <p>状态码分布时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionStatusCodePoint> m_statusCode;
                    bool m_statusCodeHasBeenSet;

                    /**
                     * <p>请求路径 Top 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionPathTopItem> m_pathTop;
                    bool m_pathTopHasBeenSet;

                    /**
                     * <p>错误率时序</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CloudFunctionErrorRatePoint> m_errorRate;
                    bool m_errorRateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSSERIES_H_
