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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_LOGPULLCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_LOGPULLCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/CrossAccountConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * CLS 日志数据拉取配置
                */
                class LogPullConfig : public AbstractModel
                {
                public:
                    LogPullConfig();
                    ~LogPullConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>拉取方式</p>
                     * @return PullMode <p>拉取方式</p>
                     * 
                     */
                    std::string GetPullMode() const;

                    /**
                     * 设置<p>拉取方式</p>
                     * @param _pullMode <p>拉取方式</p>
                     * 
                     */
                    void SetPullMode(const std::string& _pullMode);

                    /**
                     * 判断参数 PullMode 是否已赋值
                     * @return PullMode 是否已赋值
                     * 
                     */
                    bool PullModeHasBeenSet() const;

                    /**
                     * 获取<p>跨账号拉取配置 【后端校验】 PullMode == <code>CROSS_ACCOUNT</code> 时必填</p>
                     * @return CrossAccountConfig <p>跨账号拉取配置 【后端校验】 PullMode == <code>CROSS_ACCOUNT</code> 时必填</p>
                     * 
                     */
                    CrossAccountConfig GetCrossAccountConfig() const;

                    /**
                     * 设置<p>跨账号拉取配置 【后端校验】 PullMode == <code>CROSS_ACCOUNT</code> 时必填</p>
                     * @param _crossAccountConfig <p>跨账号拉取配置 【后端校验】 PullMode == <code>CROSS_ACCOUNT</code> 时必填</p>
                     * 
                     */
                    void SetCrossAccountConfig(const CrossAccountConfig& _crossAccountConfig);

                    /**
                     * 判断参数 CrossAccountConfig 是否已赋值
                     * @return CrossAccountConfig 是否已赋值
                     * 
                     */
                    bool CrossAccountConfigHasBeenSet() const;

                    /**
                     * 获取<p>日志时间范围起始，RFC3339 格式，如 <code>2026-04-01T10:00:00+08:00</code></p>
                     * @return LogStartTime <p>日志时间范围起始，RFC3339 格式，如 <code>2026-04-01T10:00:00+08:00</code></p>
                     * 
                     */
                    std::string GetLogStartTime() const;

                    /**
                     * 设置<p>日志时间范围起始，RFC3339 格式，如 <code>2026-04-01T10:00:00+08:00</code></p>
                     * @param _logStartTime <p>日志时间范围起始，RFC3339 格式，如 <code>2026-04-01T10:00:00+08:00</code></p>
                     * 
                     */
                    void SetLogStartTime(const std::string& _logStartTime);

                    /**
                     * 判断参数 LogStartTime 是否已赋值
                     * @return LogStartTime 是否已赋值
                     * 
                     */
                    bool LogStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>日志时间范围结束，RFC3339 格式，如 <code>2026-04-01T11:00:00+08:00</code></p>
                     * @return LogEndTime <p>日志时间范围结束，RFC3339 格式，如 <code>2026-04-01T11:00:00+08:00</code></p>
                     * 
                     */
                    std::string GetLogEndTime() const;

                    /**
                     * 设置<p>日志时间范围结束，RFC3339 格式，如 <code>2026-04-01T11:00:00+08:00</code></p>
                     * @param _logEndTime <p>日志时间范围结束，RFC3339 格式，如 <code>2026-04-01T11:00:00+08:00</code></p>
                     * 
                     */
                    void SetLogEndTime(const std::string& _logEndTime);

                    /**
                     * 判断参数 LogEndTime 是否已赋值
                     * @return LogEndTime 是否已赋值
                     * 
                     */
                    bool LogEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>筛选条件，JSON 格式的字符串，用于过滤需要拉取的日志</p>
                     * @return FilterQuery <p>筛选条件，JSON 格式的字符串，用于过滤需要拉取的日志</p>
                     * 
                     */
                    std::string GetFilterQuery() const;

                    /**
                     * 设置<p>筛选条件，JSON 格式的字符串，用于过滤需要拉取的日志</p>
                     * @param _filterQuery <p>筛选条件，JSON 格式的字符串，用于过滤需要拉取的日志</p>
                     * 
                     */
                    void SetFilterQuery(const std::string& _filterQuery);

                    /**
                     * 判断参数 FilterQuery 是否已赋值
                     * @return FilterQuery 是否已赋值
                     * 
                     */
                    bool FilterQueryHasBeenSet() const;

                    /**
                     * 获取<p>日志集 ID（CLS LogSet）</p>
                     * @return LogSetId <p>日志集 ID（CLS LogSet）</p>
                     * 
                     */
                    std::string GetLogSetId() const;

                    /**
                     * 设置<p>日志集 ID（CLS LogSet）</p>
                     * @param _logSetId <p>日志集 ID（CLS LogSet）</p>
                     * 
                     */
                    void SetLogSetId(const std::string& _logSetId);

                    /**
                     * 判断参数 LogSetId 是否已赋值
                     * @return LogSetId 是否已赋值
                     * 
                     */
                    bool LogSetIdHasBeenSet() const;

                    /**
                     * 获取<p>日志主题 ID（CLS LogTopic）</p>
                     * @return LogTopicId <p>日志主题 ID（CLS LogTopic）</p>
                     * 
                     */
                    std::string GetLogTopicId() const;

                    /**
                     * 设置<p>日志主题 ID（CLS LogTopic）</p>
                     * @param _logTopicId <p>日志主题 ID（CLS LogTopic）</p>
                     * 
                     */
                    void SetLogTopicId(const std::string& _logTopicId);

                    /**
                     * 判断参数 LogTopicId 是否已赋值
                     * @return LogTopicId 是否已赋值
                     * 
                     */
                    bool LogTopicIdHasBeenSet() const;

                    /**
                     * 获取<p>拉取到的日志总条数</p>
                     * @return LogTotalNumber <p>拉取到的日志总条数</p>
                     * 
                     */
                    std::string GetLogTotalNumber() const;

                    /**
                     * 设置<p>拉取到的日志总条数</p>
                     * @param _logTotalNumber <p>拉取到的日志总条数</p>
                     * 
                     */
                    void SetLogTotalNumber(const std::string& _logTotalNumber);

                    /**
                     * 判断参数 LogTotalNumber 是否已赋值
                     * @return LogTotalNumber 是否已赋值
                     * 
                     */
                    bool LogTotalNumberHasBeenSet() const;

                    /**
                     * 获取<p>CLS 日志所在地域（如 &#39;ap-guangzhou&#39; 广州、&#39;ap-shanghai&#39; 上海）</p>
                     * @return Region <p>CLS 日志所在地域（如 &#39;ap-guangzhou&#39; 广州、&#39;ap-shanghai&#39; 上海）</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>CLS 日志所在地域（如 &#39;ap-guangzhou&#39; 广州、&#39;ap-shanghai&#39; 上海）</p>
                     * @param _region <p>CLS 日志所在地域（如 &#39;ap-guangzhou&#39; 广州、&#39;ap-shanghai&#39; 上海）</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                private:

                    /**
                     * <p>拉取方式</p>
                     */
                    std::string m_pullMode;
                    bool m_pullModeHasBeenSet;

                    /**
                     * <p>跨账号拉取配置 【后端校验】 PullMode == <code>CROSS_ACCOUNT</code> 时必填</p>
                     */
                    CrossAccountConfig m_crossAccountConfig;
                    bool m_crossAccountConfigHasBeenSet;

                    /**
                     * <p>日志时间范围起始，RFC3339 格式，如 <code>2026-04-01T10:00:00+08:00</code></p>
                     */
                    std::string m_logStartTime;
                    bool m_logStartTimeHasBeenSet;

                    /**
                     * <p>日志时间范围结束，RFC3339 格式，如 <code>2026-04-01T11:00:00+08:00</code></p>
                     */
                    std::string m_logEndTime;
                    bool m_logEndTimeHasBeenSet;

                    /**
                     * <p>筛选条件，JSON 格式的字符串，用于过滤需要拉取的日志</p>
                     */
                    std::string m_filterQuery;
                    bool m_filterQueryHasBeenSet;

                    /**
                     * <p>日志集 ID（CLS LogSet）</p>
                     */
                    std::string m_logSetId;
                    bool m_logSetIdHasBeenSet;

                    /**
                     * <p>日志主题 ID（CLS LogTopic）</p>
                     */
                    std::string m_logTopicId;
                    bool m_logTopicIdHasBeenSet;

                    /**
                     * <p>拉取到的日志总条数</p>
                     */
                    std::string m_logTotalNumber;
                    bool m_logTotalNumberHasBeenSet;

                    /**
                     * <p>CLS 日志所在地域（如 &#39;ap-guangzhou&#39; 广州、&#39;ap-shanghai&#39; 上海）</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_LOGPULLCONFIG_H_
