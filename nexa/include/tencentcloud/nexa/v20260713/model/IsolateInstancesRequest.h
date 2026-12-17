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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_ISOLATEINSTANCESREQUEST_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_ISOLATEINSTANCESREQUEST_H_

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
                * IsolateInstances请求参数结构体
                */
                class IsolateInstancesRequest : public AbstractModel
                {
                public:
                    IsolateInstancesRequest();
                    ~IsolateInstancesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>待隔离的实例ID列表，至少 1 个。只有状态为 running 的实例会被隔离；实例不存在或状态不是 running 时计入 FailedInstanceIds</p>
                     * @return InstanceIds <p>待隔离的实例ID列表，至少 1 个。只有状态为 running 的实例会被隔离；实例不存在或状态不是 running 时计入 FailedInstanceIds</p>
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 设置<p>待隔离的实例ID列表，至少 1 个。只有状态为 running 的实例会被隔离；实例不存在或状态不是 running 时计入 FailedInstanceIds</p>
                     * @param _instanceIds <p>待隔离的实例ID列表，至少 1 个。只有状态为 running 的实例会被隔离；实例不存在或状态不是 running 时计入 FailedInstanceIds</p>
                     * 
                     */
                    void SetInstanceIds(const std::vector<std::string>& _instanceIds);

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                private:

                    /**
                     * <p>待隔离的实例ID列表，至少 1 个。只有状态为 running 的实例会被隔离；实例不存在或状态不是 running 时计入 FailedInstanceIds</p>
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_ISOLATEINSTANCESREQUEST_H_
