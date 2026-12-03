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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_UPDATEVOLUMEREQUEST_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_UPDATEVOLUMEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/Tag.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * UpdateVolume请求参数结构体
                */
                class UpdateVolumeRequest : public AbstractModel
                {
                public:
                    UpdateVolumeRequest();
                    ~UpdateVolumeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>稳定 Volume ID，格式 vol-xxxxxxxx</p>
                     * @return VolumeId <p>稳定 Volume ID，格式 vol-xxxxxxxx</p>
                     * 
                     */
                    std::string GetVolumeId() const;

                    /**
                     * 设置<p>稳定 Volume ID，格式 vol-xxxxxxxx</p>
                     * @param _volumeId <p>稳定 Volume ID，格式 vol-xxxxxxxx</p>
                     * 
                     */
                    void SetVolumeId(const std::string& _volumeId);

                    /**
                     * 判断参数 VolumeId 是否已赋值
                     * @return VolumeId 是否已赋值
                     * 
                     */
                    bool VolumeIdHasBeenSet() const;

                    /**
                     * 获取<p>标签</p>
                     * @return Tags <p>标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>标签</p>
                     * @param _tags <p>标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>volume 名称</p><p> 和 VolumeId 二选一</p>
                     * @return VolumeName <p>volume 名称</p><p> 和 VolumeId 二选一</p>
                     * 
                     */
                    std::string GetVolumeName() const;

                    /**
                     * 设置<p>volume 名称</p><p> 和 VolumeId 二选一</p>
                     * @param _volumeName <p>volume 名称</p><p> 和 VolumeId 二选一</p>
                     * 
                     */
                    void SetVolumeName(const std::string& _volumeName);

                    /**
                     * 判断参数 VolumeName 是否已赋值
                     * @return VolumeName 是否已赋值
                     * 
                     */
                    bool VolumeNameHasBeenSet() const;

                private:

                    /**
                     * <p>稳定 Volume ID，格式 vol-xxxxxxxx</p>
                     */
                    std::string m_volumeId;
                    bool m_volumeIdHasBeenSet;

                    /**
                     * <p>标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>volume 名称</p><p> 和 VolumeId 二选一</p>
                     */
                    std::string m_volumeName;
                    bool m_volumeNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_UPDATEVOLUMEREQUEST_H_
