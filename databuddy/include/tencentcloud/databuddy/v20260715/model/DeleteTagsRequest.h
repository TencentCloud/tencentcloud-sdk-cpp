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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * DeleteTags请求参数结构体
                */
                class DeleteTagsRequest : public AbstractModel
                {
                public:
                    DeleteTagsRequest();
                    ~DeleteTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取工作空间ID（必填）
                     * @return WorkspaceId 工作空间ID（必填）
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置工作空间ID（必填）
                     * @param _workspaceId 工作空间ID（必填）
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取要删除的标签ID列表（必填）；来源：ListTags 返回的 Items[].TagId
                     * @return TagIds 要删除的标签ID列表（必填）；来源：ListTags 返回的 Items[].TagId
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置要删除的标签ID列表（必填）；来源：ListTags 返回的 Items[].TagId
                     * @param _tagIds 要删除的标签ID列表（必填）；来源：ListTags 返回的 Items[].TagId
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                private:

                    /**
                     * 工作空间ID（必填）
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * 要删除的标签ID列表（必填）；来源：ListTags 返回的 Items[].TagId
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETAGSREQUEST_H_
