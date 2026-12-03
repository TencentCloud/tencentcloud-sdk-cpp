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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMELISTRESPONSE_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMELISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/Volume.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * DescribeVolumeList返回参数结构体
                */
                class DescribeVolumeListResponse : public AbstractModel
                {
                public:
                    DescribeVolumeListResponse();
                    ~DescribeVolumeListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>当前分页中符合过滤条件且调用者有权限访问的数据卷列表。</p><p>按创建时间降序排列；创建时间相同时按数据卷 ID 降序排列。无匹配数据时返回空列表。</p>
                     * @return VolumeSet <p>当前分页中符合过滤条件且调用者有权限访问的数据卷列表。</p><p>按创建时间降序排列；创建时间相同时按数据卷 ID 降序排列。无匹配数据时返回空列表。</p>
                     * 
                     */
                    std::vector<Volume> GetVolumeSet() const;

                    /**
                     * 判断参数 VolumeSet 是否已赋值
                     * @return VolumeSet 是否已赋值
                     * 
                     */
                    bool VolumeSetHasBeenSet() const;

                    /**
                     * 获取<p>符合过滤条件且调用者有权限访问的 Volume 总数</p>
                     * @return TotalCount <p>符合过滤条件且调用者有权限访问的 Volume 总数</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>当前分页中符合过滤条件且调用者有权限访问的数据卷列表。</p><p>按创建时间降序排列；创建时间相同时按数据卷 ID 降序排列。无匹配数据时返回空列表。</p>
                     */
                    std::vector<Volume> m_volumeSet;
                    bool m_volumeSetHasBeenSet;

                    /**
                     * <p>符合过滤条件且调用者有权限访问的 Volume 总数</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMELISTRESPONSE_H_
