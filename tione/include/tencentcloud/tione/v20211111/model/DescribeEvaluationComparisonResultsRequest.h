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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONRESULTSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONRESULTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonTaskSelection.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationComparisonResults请求参数结构体
                */
                class DescribeEvaluationComparisonResultsRequest : public AbstractModel
                {
                public:
                    DescribeEvaluationComparisonResultsRequest();
                    ~DescribeEvaluationComparisonResultsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取上限 20：性能结果需要按 execution 下载并解压结果文件，无上限会打死接口
                     * @return Selections 上限 20：性能结果需要按 execution 下载并解压结果文件，无上限会打死接口
                     * 
                     */
                    std::vector<ComparisonTaskSelection> GetSelections() const;

                    /**
                     * 设置上限 20：性能结果需要按 execution 下载并解压结果文件，无上限会打死接口
                     * @param _selections 上限 20：性能结果需要按 execution 下载并解压结果文件，无上限会打死接口
                     * 
                     */
                    void SetSelections(const std::vector<ComparisonTaskSelection>& _selections);

                    /**
                     * 判断参数 Selections 是否已赋值
                     * @return Selections 是否已赋值
                     * 
                     */
                    bool SelectionsHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 上限 20：性能结果需要按 execution 下载并解压结果文件，无上限会打死接口
                     */
                    std::vector<ComparisonTaskSelection> m_selections;
                    bool m_selectionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONRESULTSREQUEST_H_
