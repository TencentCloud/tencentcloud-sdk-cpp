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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SemanticModelVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListSemanticModels响应
                */
                class ListSemanticModelsRsp : public AbstractModel
                {
                public:
                    ListSemanticModelsRsp();
                    ~ListSemanticModelsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Models 模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SemanticModelVO> GetModels() const;

                    /**
                     * 设置模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _models 模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModels(const std::vector<SemanticModelVO>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TotalCount 总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _totalCount 总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取页码
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PageNumber 页码
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置页码
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _pageNumber 页码
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取每页大小
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PageSize 每页大小
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置每页大小
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _pageSize 每页大小
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取已发布总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishTotalCount 已发布总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetPublishTotalCount() const;

                    /**
                     * 设置已发布总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publishTotalCount 已发布总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublishTotalCount(const int64_t& _publishTotalCount);

                    /**
                     * 判断参数 PublishTotalCount 是否已赋值
                     * @return PublishTotalCount 是否已赋值
                     * 
                     */
                    bool PublishTotalCountHasBeenSet() const;

                    /**
                     * 获取已下线总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DisableTotalCount 已下线总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetDisableTotalCount() const;

                    /**
                     * 设置已下线总数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _disableTotalCount 已下线总数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDisableTotalCount(const int64_t& _disableTotalCount);

                    /**
                     * 判断参数 DisableTotalCount 是否已赋值
                     * @return DisableTotalCount 是否已赋值
                     * 
                     */
                    bool DisableTotalCountHasBeenSet() const;

                    /**
                     * 获取满足查询条件的数据总页数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TotalPageNumber 满足查询条件的数据总页数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTotalPageNumber() const;

                    /**
                     * 设置满足查询条件的数据总页数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _totalPageNumber 满足查询条件的数据总页数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTotalPageNumber(const int64_t& _totalPageNumber);

                    /**
                     * 判断参数 TotalPageNumber 是否已赋值
                     * @return TotalPageNumber 是否已赋值
                     * 
                     */
                    bool TotalPageNumberHasBeenSet() const;

                    /**
                     * 获取模型列表，与 Models 字段内容相同
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Items 模型列表，与 Models 字段内容相同
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SemanticModelVO> GetItems() const;

                    /**
                     * 设置模型列表，与 Models 字段内容相同
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _items 模型列表，与 Models 字段内容相同
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetItems(const std::vector<SemanticModelVO>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * 模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SemanticModelVO> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * 总数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * 页码
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * 每页大小
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * 已发布总数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_publishTotalCount;
                    bool m_publishTotalCountHasBeenSet;

                    /**
                     * 已下线总数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_disableTotalCount;
                    bool m_disableTotalCountHasBeenSet;

                    /**
                     * 满足查询条件的数据总页数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_totalPageNumber;
                    bool m_totalPageNumberHasBeenSet;

                    /**
                     * 模型列表，与 Models 字段内容相同
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SemanticModelVO> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSRSP_H_
