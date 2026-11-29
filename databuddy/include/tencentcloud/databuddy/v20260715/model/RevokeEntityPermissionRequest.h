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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_REVOKEENTITYPERMISSIONREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_REVOKEENTITYPERMISSIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/PermissionGrantItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * RevokeEntityPermission请求参数结构体
                */
                class RevokeEntityPermissionRequest : public AbstractModel
                {
                public:
                    RevokeEntityPermissionRequest();
                    ~RevokeEntityPermissionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间ID</p>
                     * @return WorkspaceId <p>工作空间ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID</p>
                     * @param _workspaceId <p>工作空间ID</p>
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
                     * 获取<p>回收列表，最多100条</p>
                     * @return Grants <p>回收列表，最多100条</p>
                     * 
                     */
                    std::vector<PermissionGrantItem> GetGrants() const;

                    /**
                     * 设置<p>回收列表，最多100条</p>
                     * @param _grants <p>回收列表，最多100条</p>
                     * 
                     */
                    void SetGrants(const std::vector<PermissionGrantItem>& _grants);

                    /**
                     * 判断参数 Grants 是否已赋值
                     * @return Grants 是否已赋值
                     * 
                     */
                    bool GrantsHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>回收列表，最多100条</p>
                     */
                    std::vector<PermissionGrantItem> m_grants;
                    bool m_grantsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_REVOKEENTITYPERMISSIONREQUEST_H_
