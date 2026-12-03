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

#ifndef TENCENTCLOUD_IOA_V20220601_MODEL_DELETEBUSINESSRESOURCEREQUEST_H_
#define TENCENTCLOUD_IOA_V20220601_MODEL_DELETEBUSINESSRESOURCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ioa
    {
        namespace V20220601
        {
            namespace Model
            {
                /**
                * DeleteBusinessResource请求参数结构体
                */
                class DeleteBusinessResourceRequest : public AbstractModel
                {
                public:
                    DeleteBusinessResourceRequest();
                    ~DeleteBusinessResourceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>删除的业务资源id数组(只支持32位)</p>
                     * @return ServiceId <p>删除的业务资源id数组(只支持32位)</p>
                     * 
                     */
                    std::vector<int64_t> GetServiceId() const;

                    /**
                     * 设置<p>删除的业务资源id数组(只支持32位)</p>
                     * @param _serviceId <p>删除的业务资源id数组(只支持32位)</p>
                     * 
                     */
                    void SetServiceId(const std::vector<int64_t>& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                private:

                    /**
                     * <p>删除的业务资源id数组(只支持32位)</p>
                     */
                    std::vector<int64_t> m_serviceId;
                    bool m_serviceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_IOA_V20220601_MODEL_DELETEBUSINESSRESOURCEREQUEST_H_
