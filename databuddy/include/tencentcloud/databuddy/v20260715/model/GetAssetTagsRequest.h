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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETASSETTAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETASSETTAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AssetItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * GetAssetTags请求参数结构体
                */
                class GetAssetTagsRequest : public AbstractModel
                {
                public:
                    GetAssetTagsRequest();
                    ~GetAssetTagsRequest() = default;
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
                     * 获取<p>批量查询项列表（必填），每项指定资产类型和资产ID</p>
                     * @return QueryItems <p>批量查询项列表（必填），每项指定资产类型和资产ID</p>
                     * 
                     */
                    std::vector<AssetItem> GetQueryItems() const;

                    /**
                     * 设置<p>批量查询项列表（必填），每项指定资产类型和资产ID</p>
                     * @param _queryItems <p>批量查询项列表（必填），每项指定资产类型和资产ID</p>
                     * 
                     */
                    void SetQueryItems(const std::vector<AssetItem>& _queryItems);

                    /**
                     * 判断参数 QueryItems 是否已赋值
                     * @return QueryItems 是否已赋值
                     * 
                     */
                    bool QueryItemsHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID（必填）</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>批量查询项列表（必填），每项指定资产类型和资产ID</p>
                     */
                    std::vector<AssetItem> m_queryItems;
                    bool m_queryItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETASSETTAGSREQUEST_H_
