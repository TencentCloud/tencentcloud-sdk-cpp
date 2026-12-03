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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEOBJECTIVEEVALUATIONDRAFTREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEOBJECTIVEEVALUATIONDRAFTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Tag.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * CreateObjectiveEvaluationDraft请求参数结构体
                */
                class CreateObjectiveEvaluationDraftRequest : public AbstractModel
                {
                public:
                    CreateObjectiveEvaluationDraftRequest();
                    ~CreateObjectiveEvaluationDraftRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取任务ID（如果是基于已创建的草稿进行编辑，保存时需要填写TaskId）
                     * @return TaskId 任务ID（如果是基于已创建的草稿进行编辑，保存时需要填写TaskId）
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置任务ID（如果是基于已创建的草稿进行编辑，保存时需要填写TaskId）
                     * @param _taskId 任务ID（如果是基于已创建的草稿进行编辑，保存时需要填写TaskId）
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取用户创建草稿时需要提供名称，以重名校验
                     * @return Name 用户创建草稿时需要提供名称，以重名校验
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置用户创建草稿时需要提供名称，以重名校验
                     * @param _name 用户创建草稿时需要提供名称，以重名校验
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取草稿内容，完全由前端解析、控制的字符串，后端不作修改
                     * @return Content 草稿内容，完全由前端解析、控制的字符串，后端不作修改
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置草稿内容，完全由前端解析、控制的字符串，后端不作修改
                     * @param _content 草稿内容，完全由前端解析、控制的字符串，后端不作修改
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取标签
                     * @return Tags 标签
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置标签
                     * @param _tags 标签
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
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 任务ID（如果是基于已创建的草稿进行编辑，保存时需要填写TaskId）
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 用户创建草稿时需要提供名称，以重名校验
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 草稿内容，完全由前端解析、控制的字符串，后端不作修改
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * 标签
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEOBJECTIVEEVALUATIONDRAFTREQUEST_H_
