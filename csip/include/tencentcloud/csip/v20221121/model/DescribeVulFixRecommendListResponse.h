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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXRECOMMENDLISTRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXRECOMMENDLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/VulFixRecommendItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeVulFixRecommendList返回参数结构体
                */
                class DescribeVulFixRecommendListResponse : public AbstractModel
                {
                public:
                    DescribeVulFixRecommendListResponse();
                    ~DescribeVulFixRecommendListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>漏洞列表。首项固定为当前漏洞（IsCurrent=true），其余为推荐合并修复的漏洞</p>
                     * @return Data <p>漏洞列表。首项固定为当前漏洞（IsCurrent=true），其余为推荐合并修复的漏洞</p>
                     * 
                     */
                    std::vector<VulFixRecommendItem> GetData() const;

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取<p>总数量，含当前漏洞</p>
                     * @return TotalCount <p>总数量，含当前漏洞</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>推荐漏洞数量，不含当前漏洞</p>
                     * @return RecommendCount <p>推荐漏洞数量，不含当前漏洞</p>
                     * 
                     */
                    int64_t GetRecommendCount() const;

                    /**
                     * 判断参数 RecommendCount 是否已赋值
                     * @return RecommendCount 是否已赋值
                     * 
                     */
                    bool RecommendCountHasBeenSet() const;

                    /**
                     * 获取<p>当前漏洞在所选资产上命中的组件名称列表，用于前端展示「相同资产+相同组件」提示</p>
                     * @return BaseComponents <p>当前漏洞在所选资产上命中的组件名称列表，用于前端展示「相同资产+相同组件」提示</p>
                     * 
                     */
                    std::vector<std::string> GetBaseComponents() const;

                    /**
                     * 判断参数 BaseComponents 是否已赋值
                     * @return BaseComponents 是否已赋值
                     * 
                     */
                    bool BaseComponentsHasBeenSet() const;

                    /**
                     * 获取<p>全量漏洞ID列表（含当前漏洞）。用于前端跨页全选后提交修复任务，避免分页导致漏选</p>
                     * @return AllVulIds <p>全量漏洞ID列表（含当前漏洞）。用于前端跨页全选后提交修复任务，避免分页导致漏选</p>
                     * 
                     */
                    std::vector<int64_t> GetAllVulIds() const;

                    /**
                     * 判断参数 AllVulIds 是否已赋值
                     * @return AllVulIds 是否已赋值
                     * 
                     */
                    bool AllVulIdsHasBeenSet() const;

                    /**
                     * 获取<p>推荐结果是否被截断。<br>true 表示所选资产数超过 500，或推荐漏洞数超过 50，本次未返回完整推荐</p>
                     * @return Truncated <p>推荐结果是否被截断。<br>true 表示所选资产数超过 500，或推荐漏洞数超过 50，本次未返回完整推荐</p>
                     * 
                     */
                    bool GetTruncated() const;

                    /**
                     * 判断参数 Truncated 是否已赋值
                     * @return Truncated 是否已赋值
                     * 
                     */
                    bool TruncatedHasBeenSet() const;

                private:

                    /**
                     * <p>漏洞列表。首项固定为当前漏洞（IsCurrent=true），其余为推荐合并修复的漏洞</p>
                     */
                    std::vector<VulFixRecommendItem> m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * <p>总数量，含当前漏洞</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>推荐漏洞数量，不含当前漏洞</p>
                     */
                    int64_t m_recommendCount;
                    bool m_recommendCountHasBeenSet;

                    /**
                     * <p>当前漏洞在所选资产上命中的组件名称列表，用于前端展示「相同资产+相同组件」提示</p>
                     */
                    std::vector<std::string> m_baseComponents;
                    bool m_baseComponentsHasBeenSet;

                    /**
                     * <p>全量漏洞ID列表（含当前漏洞）。用于前端跨页全选后提交修复任务，避免分页导致漏选</p>
                     */
                    std::vector<int64_t> m_allVulIds;
                    bool m_allVulIdsHasBeenSet;

                    /**
                     * <p>推荐结果是否被截断。<br>true 表示所选资产数超过 500，或推荐漏洞数超过 50，本次未返回完整推荐</p>
                     */
                    bool m_truncated;
                    bool m_truncatedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXRECOMMENDLISTRESPONSE_H_
