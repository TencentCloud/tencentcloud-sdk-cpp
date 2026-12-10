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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCECONNECTIONRESPONSE_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCECONNECTIONRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/nexa/v20260713/model/ConnectionEndpoint.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * DescribeInstanceConnection返回参数结构体
                */
                class DescribeInstanceConnectionResponse : public AbstractModel
                {
                public:
                    DescribeInstanceConnectionResponse();
                    ~DescribeInstanceConnectionResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Nexa 引擎连接端点。Nexa 引擎按固定顺序返回 4 个连接端点。默认连接端点随实例创建开通；其余端点默认未开启，状态（Status）为 closed，连接地址（Address）为空。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Nexa <p>Nexa 引擎连接端点。Nexa 引擎按固定顺序返回 4 个连接端点。默认连接端点随实例创建开通；其余端点默认未开启，状态（Status）为 closed，连接地址（Address）为空。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ConnectionEndpoint> GetNexa() const;

                    /**
                     * 判断参数 Nexa 是否已赋值
                     * @return Nexa 是否已赋值
                     * 
                     */
                    bool NexaHasBeenSet() const;

                    /**
                     * 获取<p>Search 引擎连接端点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Search <p>Search 引擎连接端点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ConnectionEndpoint> GetSearch() const;

                    /**
                     * 判断参数 Search 是否已赋值
                     * @return Search 是否已赋值
                     * 
                     */
                    bool SearchHasBeenSet() const;

                    /**
                     * 获取<p>Analysis 引擎连接端点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Analysis <p>Analysis 引擎连接端点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ConnectionEndpoint> GetAnalysis() const;

                    /**
                     * 判断参数 Analysis 是否已赋值
                     * @return Analysis 是否已赋值
                     * 
                     */
                    bool AnalysisHasBeenSet() const;

                    /**
                     * 获取<p>宽表引擎 连接端点。宽表引擎未启用或尚未建成时，返回空数组。连接开通中会返回一个端点，但连接地址（Address）为空；连接开通后，该端点会提供用于读写宽表数据的连接地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WideTable <p>宽表引擎 连接端点。宽表引擎未启用或尚未建成时，返回空数组。连接开通中会返回一个端点，但连接地址（Address）为空；连接开通后，该端点会提供用于读写宽表数据的连接地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ConnectionEndpoint> GetWideTable() const;

                    /**
                     * 判断参数 WideTable 是否已赋值
                     * @return WideTable 是否已赋值
                     * 
                     */
                    bool WideTableHasBeenSet() const;

                private:

                    /**
                     * <p>Nexa 引擎连接端点。Nexa 引擎按固定顺序返回 4 个连接端点。默认连接端点随实例创建开通；其余端点默认未开启，状态（Status）为 closed，连接地址（Address）为空。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ConnectionEndpoint> m_nexa;
                    bool m_nexaHasBeenSet;

                    /**
                     * <p>Search 引擎连接端点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ConnectionEndpoint> m_search;
                    bool m_searchHasBeenSet;

                    /**
                     * <p>Analysis 引擎连接端点列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ConnectionEndpoint> m_analysis;
                    bool m_analysisHasBeenSet;

                    /**
                     * <p>宽表引擎 连接端点。宽表引擎未启用或尚未建成时，返回空数组。连接开通中会返回一个端点，但连接地址（Address）为空；连接开通后，该端点会提供用于读写宽表数据的连接地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ConnectionEndpoint> m_wideTable;
                    bool m_wideTableHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCECONNECTIONRESPONSE_H_
