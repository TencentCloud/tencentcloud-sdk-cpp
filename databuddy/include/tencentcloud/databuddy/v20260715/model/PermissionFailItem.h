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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONFAILITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONFAILITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 权限操作失败项（对齐 platform_business.FailItem{UserEntityPermission + FailReason}）
                */
                class PermissionFailItem : public AbstractModel
                {
                public:
                    PermissionFailItem();
                    ~PermissionFailItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取失败的授权项
                     * @return Grant 失败的授权项
                     * 
                     */
                    PermissionGrantItem GetGrant() const;

                    /**
                     * 设置失败的授权项
                     * @param _grant 失败的授权项
                     * 
                     */
                    void SetGrant(const PermissionGrantItem& _grant);

                    /**
                     * 判断参数 Grant 是否已赋值
                     * @return Grant 是否已赋值
                     * 
                     */
                    bool GrantHasBeenSet() const;

                    /**
                     * 获取失败原因
                     * @return FailReason 失败原因
                     * 
                     */
                    std::string GetFailReason() const;

                    /**
                     * 设置失败原因
                     * @param _failReason 失败原因
                     * 
                     */
                    void SetFailReason(const std::string& _failReason);

                    /**
                     * 判断参数 FailReason 是否已赋值
                     * @return FailReason 是否已赋值
                     * 
                     */
                    bool FailReasonHasBeenSet() const;

                private:

                    /**
                     * 失败的授权项
                     */
                    PermissionGrantItem m_grant;
                    bool m_grantHasBeenSet;

                    /**
                     * 失败原因
                     */
                    std::string m_failReason;
                    bool m_failReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONFAILITEM_H_
