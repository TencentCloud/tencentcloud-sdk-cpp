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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINELISTRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINELISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Baseline.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeBaselineList返回参数结构体
                */
                class DescribeBaselineListResponse : public AbstractModel
                {
                public:
                    DescribeBaselineListResponse();
                    ~DescribeBaselineListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>总量</p>
                     * @return TotalCount <p>总量</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>基线标准列表</p>
                     * @return BaselineList <p>基线标准列表</p>
                     * 
                     */
                    std::vector<Baseline> GetBaselineList() const;

                    /**
                     * 判断参数 BaselineList 是否已赋值
                     * @return BaselineList 是否已赋值
                     * 
                     */
                    bool BaselineListHasBeenSet() const;

                    /**
                     * 获取<p>供应商列表</p>
                     * @return SupplierList <p>供应商列表</p>
                     * 
                     */
                    std::vector<std::string> GetSupplierList() const;

                    /**
                     * 判断参数 SupplierList 是否已赋值
                     * @return SupplierList 是否已赋值
                     * 
                     */
                    bool SupplierListHasBeenSet() const;

                    /**
                     * 获取<p>模型名称列表</p>
                     * @return ModelNameList <p>模型名称列表</p>
                     * 
                     */
                    std::vector<std::string> GetModelNameList() const;

                    /**
                     * 判断参数 ModelNameList 是否已赋值
                     * @return ModelNameList 是否已赋值
                     * 
                     */
                    bool ModelNameListHasBeenSet() const;

                private:

                    /**
                     * <p>总量</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>基线标准列表</p>
                     */
                    std::vector<Baseline> m_baselineList;
                    bool m_baselineListHasBeenSet;

                    /**
                     * <p>供应商列表</p>
                     */
                    std::vector<std::string> m_supplierList;
                    bool m_supplierListHasBeenSet;

                    /**
                     * <p>模型名称列表</p>
                     */
                    std::vector<std::string> m_modelNameList;
                    bool m_modelNameListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINELISTRESPONSE_H_
