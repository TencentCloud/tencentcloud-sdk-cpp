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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMETEMPLATELISTRESPONSE_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMETEMPLATELISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/VolumeTemplate.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * DescribeVolumeTemplateList返回参数结构体
                */
                class DescribeVolumeTemplateListResponse : public AbstractModel
                {
                public:
                    DescribeVolumeTemplateListResponse();
                    ~DescribeVolumeTemplateListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>模板列表</p>
                     * @return VolumeTemplateSet <p>模板列表</p>
                     * 
                     */
                    std::vector<VolumeTemplate> GetVolumeTemplateSet() const;

                    /**
                     * 判断参数 VolumeTemplateSet 是否已赋值
                     * @return VolumeTemplateSet 是否已赋值
                     * 
                     */
                    bool VolumeTemplateSetHasBeenSet() const;

                    /**
                     * 获取<p>符合过滤条件且调用者有权限访问的 VolumeTemplate 总数</p>
                     * @return TotalCount <p>符合过滤条件且调用者有权限访问的 VolumeTemplate 总数</p>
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
                     * <p>模板列表</p>
                     */
                    std::vector<VolumeTemplate> m_volumeTemplateSet;
                    bool m_volumeTemplateSetHasBeenSet;

                    /**
                     * <p>符合过滤条件且调用者有权限访问的 VolumeTemplate 总数</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMETEMPLATELISTRESPONSE_H_
