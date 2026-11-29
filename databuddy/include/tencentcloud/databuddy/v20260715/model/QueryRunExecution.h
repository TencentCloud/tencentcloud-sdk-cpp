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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUNEXECUTION_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUNEXECUTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * SQL脚本子查询执行记录
                */
                class QueryRunExecution : public AbstractModel
                {
                public:
                    QueryRunExecution();
                    ~QueryRunExecution() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>子查询执行内容</p>
                     * @return Content <p>子查询执行内容</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>子查询执行内容</p>
                     * @param _content <p>子查询执行内容</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>结束执行时间(秒)</p>
                     * @return EndTime <p>结束执行时间(秒)</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束执行时间(秒)</p>
                     * @param _endTime <p>结束执行时间(秒)</p>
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
                     * 获取<p>执行失败的错误信息</p>
                     * @return ErrorMessage <p>执行失败的错误信息</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置<p>执行失败的错误信息</p>
                     * @param _errorMessage <p>执行失败的错误信息</p>
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>子查询执行ID</p>
                     * @return ExecutionId <p>子查询执行ID</p>
                     * 
                     */
                    std::string GetExecutionId() const;

                    /**
                     * 设置<p>子查询执行ID</p>
                     * @param _executionId <p>子查询执行ID</p>
                     * 
                     */
                    void SetExecutionId(const std::string& _executionId);

                    /**
                     * 判断参数 ExecutionId 是否已赋值
                     * @return ExecutionId 是否已赋值
                     * 
                     */
                    bool ExecutionIdHasBeenSet() const;

                    /**
                     * 获取<p>子查询名称</p>
                     * @return ExecutionName <p>子查询名称</p>
                     * 
                     */
                    std::string GetExecutionName() const;

                    /**
                     * 设置<p>子查询名称</p>
                     * @param _executionName <p>子查询名称</p>
                     * 
                     */
                    void SetExecutionName(const std::string& _executionName);

                    /**
                     * 判断参数 ExecutionName 是否已赋值
                     * @return ExecutionName 是否已赋值
                     * 
                     */
                    bool ExecutionNameHasBeenSet() const;

                    /**
                     * 获取<p>开始执行时间(秒)</p>
                     * @return StartTime <p>开始执行时间(秒)</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>开始执行时间(秒)</p>
                     * @param _startTime <p>开始执行时间(秒)</p>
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
                     * 获取<p>子查询状态</p>
                     * @return Status <p>子查询状态</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>子查询状态</p>
                     * @param _status <p>子查询状态</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>执行耗时(毫秒)</p>
                     * @return TimeCost <p>执行耗时(毫秒)</p>
                     * 
                     */
                    std::string GetTimeCost() const;

                    /**
                     * 设置<p>执行耗时(毫秒)</p>
                     * @param _timeCost <p>执行耗时(毫秒)</p>
                     * 
                     */
                    void SetTimeCost(const std::string& _timeCost);

                    /**
                     * 判断参数 TimeCost 是否已赋值
                     * @return TimeCost 是否已赋值
                     * 
                     */
                    bool TimeCostHasBeenSet() const;

                private:

                    /**
                     * <p>子查询执行内容</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>结束执行时间(秒)</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>执行失败的错误信息</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>子查询执行ID</p>
                     */
                    std::string m_executionId;
                    bool m_executionIdHasBeenSet;

                    /**
                     * <p>子查询名称</p>
                     */
                    std::string m_executionName;
                    bool m_executionNameHasBeenSet;

                    /**
                     * <p>开始执行时间(秒)</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>子查询状态</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>执行耗时(毫秒)</p>
                     */
                    std::string m_timeCost;
                    bool m_timeCostHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUNEXECUTION_H_
