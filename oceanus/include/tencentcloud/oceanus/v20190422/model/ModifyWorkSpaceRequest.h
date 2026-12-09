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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_MODIFYWORKSPACEREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_MODIFYWORKSPACEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/Tag.h>
#include <tencentcloud/oceanus/v20190422/model/DeletedTag.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * ModifyWorkSpace请求参数结构体
                */
                class ModifyWorkSpaceRequest : public AbstractModel
                {
                public:
                    ModifyWorkSpaceRequest();
                    ~ModifyWorkSpaceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return WorkSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _workSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>待修改的工作空间名称</p>
                     * @return WorkSpaceName <p>待修改的工作空间名称</p>
                     * 
                     */
                    std::string GetWorkSpaceName() const;

                    /**
                     * 设置<p>待修改的工作空间名称</p>
                     * @param _workSpaceName <p>待修改的工作空间名称</p>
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
                     * 获取<p>待修改的工作空间备注</p>
                     * @return Description <p>待修改的工作空间备注</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>待修改的工作空间备注</p>
                     * @param _description <p>待修改的工作空间备注</p>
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
                     * 获取<p>可替换标签</p>
                     * @return ReplaceTags <p>可替换标签</p>
                     * 
                     */
                    std::vector<Tag> GetReplaceTags() const;

                    /**
                     * 设置<p>可替换标签</p>
                     * @param _replaceTags <p>可替换标签</p>
                     * 
                     */
                    void SetReplaceTags(const std::vector<Tag>& _replaceTags);

                    /**
                     * 判断参数 ReplaceTags 是否已赋值
                     * @return ReplaceTags 是否已赋值
                     * 
                     */
                    bool ReplaceTagsHasBeenSet() const;

                    /**
                     * 获取<p>需删除标签</p>
                     * @return DeleteTags <p>需删除标签</p>
                     * 
                     */
                    std::vector<DeletedTag> GetDeleteTags() const;

                    /**
                     * 设置<p>需删除标签</p>
                     * @param _deleteTags <p>需删除标签</p>
                     * 
                     */
                    void SetDeleteTags(const std::vector<DeletedTag>& _deleteTags);

                    /**
                     * 判断参数 DeleteTags 是否已赋值
                     * @return DeleteTags 是否已赋值
                     * 
                     */
                    bool DeleteTagsHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                    /**
                     * <p>待修改的工作空间名称</p>
                     */
                    std::string m_workSpaceName;
                    bool m_workSpaceNameHasBeenSet;

                    /**
                     * <p>待修改的工作空间备注</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>可替换标签</p>
                     */
                    std::vector<Tag> m_replaceTags;
                    bool m_replaceTagsHasBeenSet;

                    /**
                     * <p>需删除标签</p>
                     */
                    std::vector<DeletedTag> m_deleteTags;
                    bool m_deleteTagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_MODIFYWORKSPACEREQUEST_H_
