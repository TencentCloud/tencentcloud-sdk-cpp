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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESTROYINSTANCESRESPONSE_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESTROYINSTANCESRESPONSE_H_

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
                * DestroyInstances返回参数结构体
                */
                class DestroyInstancesResponse : public AbstractModel
                {
                public:
                    DestroyInstancesResponse();
                    ~DestroyInstancesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>异步任务流ID，为第一个实际启动成功的销毁流程ID，格式为 {InstanceId}-destroy-instance-{唯一后缀}；不存在或未启动任何流程时为空字符串。仅用于日志追踪，不代表整批任务的进度</p>
                     * @return FlowId <p>异步任务流ID，为第一个实际启动成功的销毁流程ID，格式为 {InstanceId}-destroy-instance-{唯一后缀}；不存在或未启动任何流程时为空字符串。仅用于日志追踪，不代表整批任务的进度</p>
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
                     * <p>异步任务流ID，为第一个实际启动成功的销毁流程ID，格式为 {InstanceId}-destroy-instance-{唯一后缀}；不存在或未启动任何流程时为空字符串。仅用于日志追踪，不代表整批任务的进度</p>
                     */
                    std::string m_flowId;
                    bool m_flowIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESTROYINSTANCESRESPONSE_H_
