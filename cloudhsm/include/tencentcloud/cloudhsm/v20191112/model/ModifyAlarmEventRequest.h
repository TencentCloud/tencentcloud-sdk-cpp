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

#ifndef TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_MODIFYALARMEVENTREQUEST_H_
#define TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_MODIFYALARMEVENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cloudhsm
    {
        namespace V20191112
        {
            namespace Model
            {
                /**
                * ModifyAlarmEvent请求参数结构体
                */
                class ModifyAlarmEventRequest : public AbstractModel
                {
                public:
                    ModifyAlarmEventRequest();
                    ~ModifyAlarmEventRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>告警事件，支持CPU、MEM、TCP，ClusterSync</p>
                     * @return Event <p>告警事件，支持CPU、MEM、TCP，ClusterSync</p>
                     * 
                     */
                    std::string GetEvent() const;

                    /**
                     * 设置<p>告警事件，支持CPU、MEM、TCP，ClusterSync</p>
                     * @param _event <p>告警事件，支持CPU、MEM、TCP，ClusterSync</p>
                     * 
                     */
                    void SetEvent(const std::string& _event);

                    /**
                     * 判断参数 Event 是否已赋值
                     * @return Event 是否已赋值
                     * 
                     */
                    bool EventHasBeenSet() const;

                    /**
                     * 获取<p>告警阈值</p>
                     * @return Limit <p>告警阈值</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>告警阈值</p>
                     * @param _limit <p>告警阈值</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>告警状态，0表示停用，1表示启动</p>
                     * @return Status <p>告警状态，0表示停用，1表示启动</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>告警状态，0表示停用，1表示启动</p>
                     * @param _status <p>告警状态，0表示停用，1表示启动</p>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>告警开始时间，只有在这个时间后才会发送告警，当跟EndTime同时为空时表示全天告警</p>
                     * @return BeginTime <p>告警开始时间，只有在这个时间后才会发送告警，当跟EndTime同时为空时表示全天告警</p>
                     * 
                     */
                    std::string GetBeginTime() const;

                    /**
                     * 设置<p>告警开始时间，只有在这个时间后才会发送告警，当跟EndTime同时为空时表示全天告警</p>
                     * @param _beginTime <p>告警开始时间，只有在这个时间后才会发送告警，当跟EndTime同时为空时表示全天告警</p>
                     * 
                     */
                    void SetBeginTime(const std::string& _beginTime);

                    /**
                     * 判断参数 BeginTime 是否已赋值
                     * @return BeginTime 是否已赋值
                     * 
                     */
                    bool BeginTimeHasBeenSet() const;

                    /**
                     * 获取<p>告警结束时间，只有在这个时间前才会发送告警，当跟BeginTime同时为空时表示全天告警</p>
                     * @return EndTime <p>告警结束时间，只有在这个时间前才会发送告警，当跟BeginTime同时为空时表示全天告警</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>告警结束时间，只有在这个时间前才会发送告警，当跟BeginTime同时为空时表示全天告警</p>
                     * @param _endTime <p>告警结束时间，只有在这个时间前才会发送告警，当跟BeginTime同时为空时表示全天告警</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                private:

                    /**
                     * <p>告警事件，支持CPU、MEM、TCP，ClusterSync</p>
                     */
                    std::string m_event;
                    bool m_eventHasBeenSet;

                    /**
                     * <p>告警阈值</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>告警状态，0表示停用，1表示启动</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>告警开始时间，只有在这个时间后才会发送告警，当跟EndTime同时为空时表示全天告警</p>
                     */
                    std::string m_beginTime;
                    bool m_beginTimeHasBeenSet;

                    /**
                     * <p>告警结束时间，只有在这个时间前才会发送告警，当跟BeginTime同时为空时表示全天告警</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_MODIFYALARMEVENTREQUEST_H_
