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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_REVOKEENTITYPERMISSIONRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_REVOKEENTITYPERMISSIONRSP_H_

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
                * 回收实体权限响应
                */
                class RevokeEntityPermissionRsp : public AbstractModel
                {
                public:
                    RevokeEntityPermissionRsp();
                    ~RevokeEntityPermissionRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取是否全部成功回收
                     * @return AllSuccess 是否全部成功回收
                     * 
                     */
                    bool GetAllSuccess() const;

                    /**
                     * 设置是否全部成功回收
                     * @param _allSuccess 是否全部成功回收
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
                     * 获取回收失败的项
                     * @return FailedItems 回收失败的项
                     * 
                     */
                    std::vector<PermissionFailItem> GetFailedItems() const;

                    /**
                     * 设置回收失败的项
                     * @param _failedItems 回收失败的项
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
                     * 是否全部成功回收
                     */
                    bool m_allSuccess;
                    bool m_allSuccessHasBeenSet;

                    /**
                     * 回收失败的项
                     */
                    std::vector<PermissionFailItem> m_failedItems;
                    bool m_failedItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_REVOKEENTITYPERMISSIONRSP_H_
