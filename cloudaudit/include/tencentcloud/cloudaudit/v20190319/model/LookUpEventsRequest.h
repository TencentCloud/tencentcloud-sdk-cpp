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

#ifndef TENCENTCLOUD_CLOUDAUDIT_V20190319_MODEL_LOOKUPEVENTSREQUEST_H_
#define TENCENTCLOUD_CLOUDAUDIT_V20190319_MODEL_LOOKUPEVENTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cloudaudit/v20190319/model/LookupAttribute.h>


namespace TencentCloud
{
    namespace Cloudaudit
    {
        namespace V20190319
        {
            namespace Model
            {
                /**
                * LookUpEvents请求参数结构体
                */
                class LookUpEventsRequest : public AbstractModel
                {
                public:
                    LookUpEventsRequest();
                    ~LookUpEventsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>开始时间</p>
                     * @return StartTime <p>开始时间</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>开始时间</p>
                     * @param _startTime <p>开始时间</p>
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
                     * 获取<p>结束时间</p>
                     * @return EndTime <p>结束时间</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>结束时间</p>
                     * @param _endTime <p>结束时间</p>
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
                     * 获取<p>检索条件</p>
                     * @return LookupAttributes <p>检索条件</p>
                     * 
                     */
                    std::vector<LookupAttribute> GetLookupAttributes() const;

                    /**
                     * 设置<p>检索条件</p>
                     * @param _lookupAttributes <p>检索条件</p>
                     * 
                     */
                    void SetLookupAttributes(const std::vector<LookupAttribute>& _lookupAttributes);

                    /**
                     * 判断参数 LookupAttributes 是否已赋值
                     * @return LookupAttributes 是否已赋值
                     * 
                     */
                    bool LookupAttributesHasBeenSet() const;

                    /**
                     * 获取<p>查看更多日志的凭证</p>
                     * @return NextToken <p>查看更多日志的凭证</p>
                     * 
                     */
                    std::string GetNextToken() const;

                    /**
                     * 设置<p>查看更多日志的凭证</p>
                     * @param _nextToken <p>查看更多日志的凭证</p>
                     * 
                     */
                    void SetNextToken(const std::string& _nextToken);

                    /**
                     * 判断参数 NextToken 是否已赋值
                     * @return NextToken 是否已赋值
                     * 
                     */
                    bool NextTokenHasBeenSet() const;

                    /**
                     * 获取<p>返回日志的最大条数</p>
                     * @return MaxResults <p>返回日志的最大条数</p>
                     * 
                     */
                    int64_t GetMaxResults() const;

                    /**
                     * 设置<p>返回日志的最大条数</p>
                     * @param _maxResults <p>返回日志的最大条数</p>
                     * 
                     */
                    void SetMaxResults(const int64_t& _maxResults);

                    /**
                     * 判断参数 MaxResults 是否已赋值
                     * @return MaxResults 是否已赋值
                     * 
                     */
                    bool MaxResultsHasBeenSet() const;

                    /**
                     * 获取<p>操作审计模式，有效值：standard | quick，其中standard是标准模式，quick是极速模式。默认为标准模式</p>
                     * @return Mode <p>操作审计模式，有效值：standard | quick，其中standard是标准模式，quick是极速模式。默认为标准模式</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>操作审计模式，有效值：standard | quick，其中standard是标准模式，quick是极速模式。默认为标准模式</p>
                     * @param _mode <p>操作审计模式，有效值：standard | quick，其中standard是标准模式，quick是极速模式。默认为标准模式</p>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                private:

                    /**
                     * <p>开始时间</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>检索条件</p>
                     */
                    std::vector<LookupAttribute> m_lookupAttributes;
                    bool m_lookupAttributesHasBeenSet;

                    /**
                     * <p>查看更多日志的凭证</p>
                     */
                    std::string m_nextToken;
                    bool m_nextTokenHasBeenSet;

                    /**
                     * <p>返回日志的最大条数</p>
                     */
                    int64_t m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>操作审计模式，有效值：standard | quick，其中standard是标准模式，quick是极速模式。默认为标准模式</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDAUDIT_V20190319_MODEL_LOOKUPEVENTSREQUEST_H_
