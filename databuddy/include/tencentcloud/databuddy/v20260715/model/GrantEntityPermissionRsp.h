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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GRANTENTITYPERMISSIONRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GRANTENTITYPERMISSIONRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/PermissionFailItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 授权实体权限响应
                */
                class GrantEntityPermissionRsp : public AbstractModel
                {
                public:
                    GrantEntityPermissionRsp();
                    ~GrantEntityPermissionRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取授权是否全部成功
                     * @return AllSuccess 授权是否全部成功
                     * 
                     */
                    bool GetAllSuccess() const;

                    /**
                     * 设置授权是否全部成功
                     * @param _allSuccess 授权是否全部成功
                     * 
                     */
                    void SetAllSuccess(const bool& _allSuccess);

                    /**
                     * 判断参数 AllSuccess 是否已赋值
                     * @return AllSuccess 是否已赋值
                     * 
                     */
                    bool AllSuccessHasBeenSet() const;

                    /**
                     * 获取授权失败的项
                     * @return FailedItems 授权失败的项
                     * 
                     */
                    std::vector<PermissionFailItem> GetFailedItems() const;

                    /**
                     * 设置授权失败的项
                     * @param _failedItems 授权失败的项
                     * 
                     */
                    void SetFailedItems(const std::vector<PermissionFailItem>& _failedItems);

                    /**
                     * 判断参数 FailedItems 是否已赋值
                     * @return FailedItems 是否已赋值
                     * 
                     */
                    bool FailedItemsHasBeenSet() const;

                private:

                    /**
                     * 授权是否全部成功
                     */
                    bool m_allSuccess;
                    bool m_allSuccessHasBeenSet;

                    /**
                     * 授权失败的项
                     */
                    std::vector<PermissionFailItem> m_failedItems;
                    bool m_failedItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GRANTENTITYPERMISSIONRSP_H_
