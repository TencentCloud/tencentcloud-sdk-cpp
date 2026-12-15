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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSLIST_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSLIST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/SqlServerProcessItem.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * SQL Server 会话列表数据结构：{"Names":[...], "Data":[{...}, ...]}。
                */
                class SqlServerProcessList : public AbstractModel
                {
                public:
                    SqlServerProcessList();
                    ~SqlServerProcessList() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>列名字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Names <p>列名字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetNames() const;

                    /**
                     * 设置<p>列名字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _names <p>列名字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNames(const std::vector<std::string>& _names);

                    /**
                     * 判断参数 Names 是否已赋值
                     * @return Names 是否已赋值
                     * 
                     */
                    bool NamesHasBeenSet() const;

                    /**
                     * 获取<p>接口返回数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Data <p>接口返回数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SqlServerProcessItem> GetData() const;

                    /**
                     * 设置<p>接口返回数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _data <p>接口返回数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetData(const std::vector<SqlServerProcessItem>& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                private:

                    /**
                     * <p>列名字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_names;
                    bool m_namesHasBeenSet;

                    /**
                     * <p>接口返回数据详情。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SqlServerProcessItem> m_data;
                    bool m_dataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_SQLSERVERPROCESSLIST_H_
