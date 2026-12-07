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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEASSETSYNCTASKSTATUSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEASSETSYNCTASKSTATUSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeAssetSyncTaskStatus请求参数结构体
                */
                class DescribeAssetSyncTaskStatusRequest : public AbstractModel
                {
                public:
                    DescribeAssetSyncTaskStatusRequest();
                    ~DescribeAssetSyncTaskStatusRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>[&quot;csip-xsjdjss&quot;]</p>
                     * @return TaskIDs <p>[&quot;csip-xsjdjss&quot;]</p>
                     * 
                     */
                    std::vector<std::string> GetTaskIDs() const;

                    /**
                     * 设置<p>[&quot;csip-xsjdjss&quot;]</p>
                     * @param _taskIDs <p>[&quot;csip-xsjdjss&quot;]</p>
                     * 
                     */
                    void SetTaskIDs(const std::vector<std::string>& _taskIDs);

                    /**
                     * 判断参数 TaskIDs 是否已赋值
                     * @return TaskIDs 是否已赋值
                     * 
                     */
                    bool TaskIDsHasBeenSet() const;

                    /**
                     * 获取<p>集团账号的成员id</p>
                     * @return MemberId <p>集团账号的成员id</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>集团账号的成员id</p>
                     * @param _memberId <p>集团账号的成员id</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                private:

                    /**
                     * <p>[&quot;csip-xsjdjss&quot;]</p>
                     */
                    std::vector<std::string> m_taskIDs;
                    bool m_taskIDsHasBeenSet;

                    /**
                     * <p>集团账号的成员id</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEASSETSYNCTASKSTATUSREQUEST_H_
