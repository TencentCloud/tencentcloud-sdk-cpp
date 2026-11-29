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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACEPERMISSIONINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACEPERMISSIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 分析空间权限信息（仅供 UI 展示，非鉴权依据）。由 ACL v2 实时计算并回填；权限服务异常时为 null，前端应按最小权限兜底。
                */
                class AnalysisSpacePermissionInfo : public AbstractModel
                {
                public:
                    AnalysisSpacePermissionInfo();
                    ~AnalysisSpacePermissionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取粗粒度权限，取值：USE=使用权限，EDIT=编辑权限，MANAGE=管理权限
                     * @return Permission 粗粒度权限，取值：USE=使用权限，EDIT=编辑权限，MANAGE=管理权限
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置粗粒度权限，取值：USE=使用权限，EDIT=编辑权限，MANAGE=管理权限
                     * @param _permission 粗粒度权限，取值：USE=使用权限，EDIT=编辑权限，MANAGE=管理权限
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

                    /**
                     * 获取细粒度权限点列表（当前通常为空数组）
                     * @return AuthList 细粒度权限点列表（当前通常为空数组）
                     * 
                     */
                    std::vector<std::string> GetAuthList() const;

                    /**
                     * 设置细粒度权限点列表（当前通常为空数组）
                     * @param _authList 细粒度权限点列表（当前通常为空数组）
                     * 
                     */
                    void SetAuthList(const std::vector<std::string>& _authList);

                    /**
                     * 判断参数 AuthList 是否已赋值
                     * @return AuthList 是否已赋值
                     * 
                     */
                    bool AuthListHasBeenSet() const;

                private:

                    /**
                     * 粗粒度权限，取值：USE=使用权限，EDIT=编辑权限，MANAGE=管理权限
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * 细粒度权限点列表（当前通常为空数组）
                     */
                    std::vector<std::string> m_authList;
                    bool m_authListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACEPERMISSIONINFO_H_
