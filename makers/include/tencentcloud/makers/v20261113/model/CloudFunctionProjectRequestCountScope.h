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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONPROJECTREQUESTCOUNTSCOPE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONPROJECTREQUESTCOUNTSCOPE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 按项目聚合云函数与 Agent 请求数查询作用域
                */
                class CloudFunctionProjectRequestCountScope : public AbstractModel
                {
                public:
                    CloudFunctionProjectRequestCountScope();
                    ~CloudFunctionProjectRequestCountScope() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AppId <p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 设置<p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _appId <p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAppId(const std::string& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ZoneId <p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _zoneId <p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>项目类型：cloud_function 或 agent</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectType <p>项目类型：cloud_function 或 agent</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectType() const;

                    /**
                     * 设置<p>项目类型：cloud_function 或 agent</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectType <p>项目类型：cloud_function 或 agent</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectType(const std::string& _projectType);

                    /**
                     * 判断参数 ProjectType 是否已赋值
                     * @return ProjectType 是否已赋值
                     * 
                     */
                    bool ProjectTypeHasBeenSet() const;

                private:

                    /**
                     * <p>账号 AppId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>项目类型：cloud_function 或 agent</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectType;
                    bool m_projectTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONPROJECTREQUESTCOUNTSCOPE_H_
