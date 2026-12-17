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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTEACCESSINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTEACCESSINFO_H_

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
                * 计算资源接入方式信息
                */
                class ComputeAccessInfo : public AbstractModel
                {
                public:
                    ComputeAccessInfo();
                    ~ComputeAccessInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取接入连接详情
                     * @return AccessConnectionDetail 接入连接详情
                     * 
                     */
                    std::string GetAccessConnectionDetail() const;

                    /**
                     * 设置接入连接详情
                     * @param _accessConnectionDetail 接入连接详情
                     * 
                     */
                    void SetAccessConnectionDetail(const std::string& _accessConnectionDetail);

                    /**
                     * 判断参数 AccessConnectionDetail 是否已赋值
                     * @return AccessConnectionDetail 是否已赋值
                     * 
                     */
                    bool AccessConnectionDetailHasBeenSet() const;

                    /**
                     * 获取接入方式类型。枚举值：0（未指定）、1（引擎 JDBC 连接）、2（引擎 ODBC 连接）
                     * @return AccessType 接入方式类型。枚举值：0（未指定）、1（引擎 JDBC 连接）、2（引擎 ODBC 连接）
                     * 
                     */
                    int64_t GetAccessType() const;

                    /**
                     * 设置接入方式类型。枚举值：0（未指定）、1（引擎 JDBC 连接）、2（引擎 ODBC 连接）
                     * @param _accessType 接入方式类型。枚举值：0（未指定）、1（引擎 JDBC 连接）、2（引擎 ODBC 连接）
                     * 
                     */
                    void SetAccessType(const int64_t& _accessType);

                    /**
                     * 判断参数 AccessType 是否已赋值
                     * @return AccessType 是否已赋值
                     * 
                     */
                    bool AccessTypeHasBeenSet() const;

                private:

                    /**
                     * 接入连接详情
                     */
                    std::string m_accessConnectionDetail;
                    bool m_accessConnectionDetailHasBeenSet;

                    /**
                     * 接入方式类型。枚举值：0（未指定）、1（引擎 JDBC 连接）、2（引擎 ODBC 连接）
                     */
                    int64_t m_accessType;
                    bool m_accessTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COMPUTEACCESSINFO_H_
