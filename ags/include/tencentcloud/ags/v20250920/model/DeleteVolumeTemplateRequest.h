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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_DELETEVOLUMETEMPLATEREQUEST_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_DELETEVOLUMETEMPLATEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * DeleteVolumeTemplate请求参数结构体
                */
                class DeleteVolumeTemplateRequest : public AbstractModel
                {
                public:
                    DeleteVolumeTemplateRequest();
                    ~DeleteVolumeTemplateRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>稳定 VolumeTemplate ID，格式 volt-xxxxxxxx</p>
                     * @return VolumeTemplateId <p>稳定 VolumeTemplate ID，格式 volt-xxxxxxxx</p>
                     * 
                     */
                    std::string GetVolumeTemplateId() const;

                    /**
                     * 设置<p>稳定 VolumeTemplate ID，格式 volt-xxxxxxxx</p>
                     * @param _volumeTemplateId <p>稳定 VolumeTemplate ID，格式 volt-xxxxxxxx</p>
                     * 
                     */
                    void SetVolumeTemplateId(const std::string& _volumeTemplateId);

                    /**
                     * 判断参数 VolumeTemplateId 是否已赋值
                     * @return VolumeTemplateId 是否已赋值
                     * 
                     */
                    bool VolumeTemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>Template 名称 </p><p>和 VolumeTemplateId 二选一</p>
                     * @return VolumeTemplateName <p>Template 名称 </p><p>和 VolumeTemplateId 二选一</p>
                     * 
                     */
                    std::string GetVolumeTemplateName() const;

                    /**
                     * 设置<p>Template 名称 </p><p>和 VolumeTemplateId 二选一</p>
                     * @param _volumeTemplateName <p>Template 名称 </p><p>和 VolumeTemplateId 二选一</p>
                     * 
                     */
                    void SetVolumeTemplateName(const std::string& _volumeTemplateName);

                    /**
                     * 判断参数 VolumeTemplateName 是否已赋值
                     * @return VolumeTemplateName 是否已赋值
                     * 
                     */
                    bool VolumeTemplateNameHasBeenSet() const;

                private:

                    /**
                     * <p>稳定 VolumeTemplate ID，格式 volt-xxxxxxxx</p>
                     */
                    std::string m_volumeTemplateId;
                    bool m_volumeTemplateIdHasBeenSet;

                    /**
                     * <p>Template 名称 </p><p>和 VolumeTemplateId 二选一</p>
                     */
                    std::string m_volumeTemplateName;
                    bool m_volumeTemplateNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_DELETEVOLUMETEMPLATEREQUEST_H_
