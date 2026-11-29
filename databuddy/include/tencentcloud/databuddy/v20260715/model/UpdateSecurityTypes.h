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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESECURITYTYPES_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESECURITYTYPES_H_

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
                * 修改安全规范的 wrapper（区分未传与显式清空）；不传该字段=保持原值；传空数组=显式清空；传非空=覆盖更新
                */
                class UpdateSecurityTypes : public AbstractModel
                {
                public:
                    UpdateSecurityTypes();
                    ~UpdateSecurityTypes() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取安全规范列表（覆盖更新；空数组 = 显式清空）；取值范围：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA
                     * @return SecurityTypes 安全规范列表（覆盖更新；空数组 = 显式清空）；取值范围：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置安全规范列表（覆盖更新；空数组 = 显式清空）；取值范围：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA
                     * @param _securityTypes 安全规范列表（覆盖更新；空数组 = 显式清空）；取值范围：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA
                     * 
                     */
                    void SetSecurityTypes(const std::vector<std::string>& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                private:

                    /**
                     * 安全规范列表（覆盖更新；空数组 = 显式清空）；取值范围：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESECURITYTYPES_H_
