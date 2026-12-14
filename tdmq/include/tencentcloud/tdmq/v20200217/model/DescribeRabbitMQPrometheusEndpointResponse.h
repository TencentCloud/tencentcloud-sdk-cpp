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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_DESCRIBERABBITMQPROMETHEUSENDPOINTRESPONSE_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_DESCRIBERABBITMQPROMETHEUSENDPOINTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tdmq/v20200217/model/PrometheusEndpointInfo.h>


namespace TencentCloud
{
    namespace Tdmq
    {
        namespace V20200217
        {
            namespace Model
            {
                /**
                * DescribeRabbitMQPrometheusEndpoint返回参数结构体
                */
                class DescribeRabbitMQPrometheusEndpointResponse : public AbstractModel
                {
                public:
                    DescribeRabbitMQPrometheusEndpointResponse();
                    ~DescribeRabbitMQPrometheusEndpointResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>接入点状态。取值：CREATING（创建中）、ON（已开启）、OFF（已关闭）、CREATE_FAILURE（创建失败）</p>
                     * @return Status <p>接入点状态。取值：CREATING（创建中）、ON（已开启）、OFF（已关闭）、CREATE_FAILURE（创建失败）</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>失败原因（仅 Status 为 CREATE_FAILURE 时存在）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ErrorMessage <p>失败原因（仅 Status 为 CREATE_FAILURE 时存在）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>接入点详情（仅 Status 为 ON 时存在）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PrometheusEndpointInfo <p>接入点详情（仅 Status 为 ON 时存在）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    PrometheusEndpointInfo GetPrometheusEndpointInfo() const;

                    /**
                     * 判断参数 PrometheusEndpointInfo 是否已赋值
                     * @return PrometheusEndpointInfo 是否已赋值
                     * 
                     */
                    bool PrometheusEndpointInfoHasBeenSet() const;

                private:

                    /**
                     * <p>接入点状态。取值：CREATING（创建中）、ON（已开启）、OFF（已关闭）、CREATE_FAILURE（创建失败）</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>失败原因（仅 Status 为 CREATE_FAILURE 时存在）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>接入点详情（仅 Status 为 ON 时存在）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    PrometheusEndpointInfo m_prometheusEndpointInfo;
                    bool m_prometheusEndpointInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_DESCRIBERABBITMQPROMETHEUSENDPOINTRESPONSE_H_
