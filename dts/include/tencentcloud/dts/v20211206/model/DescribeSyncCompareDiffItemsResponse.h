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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_DESCRIBESYNCCOMPAREDIFFITEMSRESPONSE_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_DESCRIBESYNCCOMPAREDIFFITEMSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dts/v20211206/model/DiffChunkItem.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * DescribeSyncCompareDiffItems返回参数结构体
                */
                class DescribeSyncCompareDiffItemsResponse : public AbstractModel
                {
                public:
                    DescribeSyncCompareDiffItemsResponse();
                    ~DescribeSyncCompareDiffItemsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>查询结果的数量</p>
                     * @return TotalCount <p>查询结果的数量</p>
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
                     * 获取<p>查询结果详情</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Items <p>查询结果详情</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DiffChunkItem> GetItems() const;

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取<p>完整不一致详情下载URL，仅前端下载使用。</p>
                     * @return DownloadUrl <p>完整不一致详情下载URL，仅前端下载使用。</p>
                     * 
                     */
                    std::string GetDownloadUrl() const;

                    /**
                     * 判断参数 DownloadUrl 是否已赋值
                     * @return DownloadUrl 是否已赋值
                     * 
                     */
                    bool DownloadUrlHasBeenSet() const;

                    /**
                     * 获取<p>完整不一致行数</p>
                     * @return FullCount <p>完整不一致行数</p>
                     * 
                     */
                    int64_t GetFullCount() const;

                    /**
                     * 判断参数 FullCount 是否已赋值
                     * @return FullCount 是否已赋值
                     * 
                     */
                    bool FullCountHasBeenSet() const;

                private:

                    /**
                     * <p>查询结果的数量</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>查询结果详情</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DiffChunkItem> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * <p>完整不一致详情下载URL，仅前端下载使用。</p>
                     */
                    std::string m_downloadUrl;
                    bool m_downloadUrlHasBeenSet;

                    /**
                     * <p>完整不一致行数</p>
                     */
                    int64_t m_fullCount;
                    bool m_fullCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_DESCRIBESYNCCOMPAREDIFFITEMSRESPONSE_H_
