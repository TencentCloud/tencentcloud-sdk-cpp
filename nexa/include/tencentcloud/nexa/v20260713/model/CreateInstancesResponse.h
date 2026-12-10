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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_CREATEINSTANCESRESPONSE_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_CREATEINSTANCESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * CreateInstances返回参数结构体
                */
                class CreateInstancesResponse : public AbstractModel
                {
                public:
                    CreateInstancesResponse();
                    ~CreateInstancesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>本次创建的实例ID列表，元素格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-fyglwl6kti。当前版本一次请求只创建一个实例，正常返回 1 个元素。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceIds <p>本次创建的实例ID列表，元素格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-fyglwl6kti。当前版本一次请求只创建一个实例，正常返回 1 个元素。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                    /**
                     * 获取<p>创建流程的异步任务ID，格式为 {InstanceId}-create-instance-{唯一后缀}，用于在流程日志中追踪本次创建；实例进度请按 InstanceId 调用 DescribeInstances 或 DescribeInstanceDetail 查询。</p>
                     * @return FlowId <p>创建流程的异步任务ID，格式为 {InstanceId}-create-instance-{唯一后缀}，用于在流程日志中追踪本次创建；实例进度请按 InstanceId 调用 DescribeInstances 或 DescribeInstanceDetail 查询。</p>
                     * 
                     */
                    std::string GetFlowId() const;

                    /**
                     * 判断参数 FlowId 是否已赋值
                     * @return FlowId 是否已赋值
                     * 
                     */
                    bool FlowIdHasBeenSet() const;

                private:

                    /**
                     * <p>本次创建的实例ID列表，元素格式为 tdsqlnexa- 加 10 位 base36 字符，如 tdsqlnexa-fyglwl6kti。当前版本一次请求只创建一个实例，正常返回 1 个元素。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                    /**
                     * <p>创建流程的异步任务ID，格式为 {InstanceId}-create-instance-{唯一后缀}，用于在流程日志中追踪本次创建；实例进度请按 InstanceId 调用 DescribeInstances 或 DescribeInstanceDetail 查询。</p>
                     */
                    std::string m_flowId;
                    bool m_flowIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_CREATEINSTANCESRESPONSE_H_
