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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateTags请求参数结构体
                */
                class CreateTagsRequest : public AbstractModel
                {
                public:
                    CreateTagsRequest();
                    ~CreateTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间ID（必填）</p>
                     * @return WorkspaceId <p>工作空间ID（必填）</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID（必填）</p>
                     * @param _workspaceId <p>工作空间ID（必填）</p>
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
                     * 获取<p>要创建的标签列表（必填）</p>
                     * @return Tags <p>要创建的标签列表（必填）</p>
                     * 
                     */
                    std::vector<CreateTagInfo> GetTags() const;

                    /**
                     * 设置<p>要创建的标签列表（必填）</p>
                     * @param _tags <p>要创建的标签列表（必填）</p>
                     * 
                     */
                    void SetTags(const std::vector<CreateTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>请求来源（可选，内部标识，外部调用无需填写）</p>
                     * @return Source <p>请求来源（可选，内部标识，外部调用无需填写）</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>请求来源（可选，内部标识，外部调用无需填写）</p>
                     * @param _source <p>请求来源（可选，内部标识，外部调用无需填写）</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>是否为租户共享标签（可选，默认false）；true=跨工作空间共享，false=当前工作空间私有</p>
                     * @return Shared <p>是否为租户共享标签（可选，默认false）；true=跨工作空间共享，false=当前工作空间私有</p>
                     * 
                     */
                    bool GetShared() const;

                    /**
                     * 设置<p>是否为租户共享标签（可选，默认false）；true=跨工作空间共享，false=当前工作空间私有</p>
                     * @param _shared <p>是否为租户共享标签（可选，默认false）；true=跨工作空间共享，false=当前工作空间私有</p>
                     * 
                     */
                    void SetShared(const bool& _shared);

                    /**
                     * 判断参数 Shared 是否已赋值
                     * @return Shared 是否已赋值
                     * 
                     */
                    bool SharedHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID（必填）</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>要创建的标签列表（必填）</p>
                     */
                    std::vector<CreateTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>请求来源（可选，内部标识，外部调用无需填写）</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>是否为租户共享标签（可选，默认false）；true=跨工作空间共享，false=当前工作空间私有</p>
                     */
                    bool m_shared;
                    bool m_sharedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGSREQUEST_H_
