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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CLSANONYMOUSINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CLSANONYMOUSINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ClsConditionInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 镜像 CLS AnonymousInfo（日志主题免鉴权配置）
                */
                class ClsAnonymousInfo : public AbstractModel
                {
                public:
                    ClsAnonymousInfo();
                    ~ClsAnonymousInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取操作列表，支持 trackLog 和 realtimeProducer
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Operations 操作列表，支持 trackLog 和 realtimeProducer
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetOperations() const;

                    /**
                     * 设置操作列表，支持 trackLog 和 realtimeProducer
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _operations 操作列表，支持 trackLog 和 realtimeProducer
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOperations(const std::vector<std::string>& _operations);

                    /**
                     * 判断参数 Operations 是否已赋值
                     * @return Operations 是否已赋值
                     * 
                     */
                    bool OperationsHasBeenSet() const;

                    /**
                     * 获取条件列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Conditions 条件列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ClsConditionInfo> GetConditions() const;

                    /**
                     * 设置条件列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _conditions 条件列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConditions(const std::vector<ClsConditionInfo>& _conditions);

                    /**
                     * 判断参数 Conditions 是否已赋值
                     * @return Conditions 是否已赋值
                     * 
                     */
                    bool ConditionsHasBeenSet() const;

                private:

                    /**
                     * 操作列表，支持 trackLog 和 realtimeProducer
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_operations;
                    bool m_operationsHasBeenSet;

                    /**
                     * 条件列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ClsConditionInfo> m_conditions;
                    bool m_conditionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CLSANONYMOUSINFO_H_
