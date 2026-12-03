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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CLSLOGITEMS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CLSLOGITEMS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ClsLogItem.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 镜像 CLS LogItems
                */
                class ClsLogItems : public AbstractModel
                {
                public:
                    ClsLogItems();
                    ~ClsLogItems() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取分析结果返回的 KV 数据对
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Data 分析结果返回的 KV 数据对
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ClsLogItem> GetData() const;

                    /**
                     * 设置分析结果返回的 KV 数据对
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _data 分析结果返回的 KV 数据对
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetData(const std::vector<ClsLogItem>& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                private:

                    /**
                     * 分析结果返回的 KV 数据对
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ClsLogItem> m_data;
                    bool m_dataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CLSLOGITEMS_H_
