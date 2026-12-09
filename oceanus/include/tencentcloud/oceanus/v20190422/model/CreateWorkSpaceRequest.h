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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATEWORKSPACEREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATEWORKSPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/Tag.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * CreateWorkSpace请求参数结构体
                */
                class CreateWorkSpaceRequest : public AbstractModel
                {
                public:
                    CreateWorkSpaceRequest();
                    ~CreateWorkSpaceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间名称</p>
                     * @return WorkSpaceName <p>工作空间名称</p>
                     * 
                     */
                    std::string GetWorkSpaceName() const;

                    /**
                     * 设置<p>工作空间名称</p>
                     * @param _workSpaceName <p>工作空间名称</p>
                     * 
                     */
                    void SetWorkSpaceName(const std::string& _workSpaceName);

                    /**
                     * 判断参数 WorkSpaceName 是否已赋值
                     * @return WorkSpaceName 是否已赋值
                     * 
                     */
                    bool WorkSpaceNameHasBeenSet() const;

                    /**
                     * 获取<p>项目空间备注</p>
                     * @return Description <p>项目空间备注</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>项目空间备注</p>
                     * @param _description <p>项目空间备注</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>空间标签</p>
                     * @return Tags <p>空间标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>空间标签</p>
                     * @param _tags <p>空间标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间名称</p>
                     */
                    std::string m_workSpaceName;
                    bool m_workSpaceNameHasBeenSet;

                    /**
                     * <p>项目空间备注</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>空间标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATEWORKSPACEREQUEST_H_
