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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 查询标签列表响应
                */
                class ListTagsRsp : public AbstractModel
                {
                public:
                    ListTagsRsp();
                    ~ListTagsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取响应消息
                     * @return Message 响应消息
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置响应消息
                     * @param _message 响应消息
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取标签列表
                     * @return Items 标签列表
                     * 
                     */
                    std::vector<TagItem> GetItems() const;

                    /**
                     * 设置标签列表
                     * @param _items 标签列表
                     * 
                     */
                    void SetItems(const std::vector<TagItem>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取满足查询条件的数据总条数
                     * @return TotalCount 满足查询条件的数据总条数
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置满足查询条件的数据总条数
                     * @param _totalCount 满足查询条件的数据总条数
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
                     * 获取当前请求的数据页数
                     * @return PageNumber 当前请求的数据页数
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置当前请求的数据页数
                     * @param _pageNumber 当前请求的数据页数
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
                     * 获取当前请求的数据页条数
                     * @return PageSize 当前请求的数据页条数
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置当前请求的数据页条数
                     * @param _pageSize 当前请求的数据页条数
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
                     * 获取满足查询条件的数据总页数
                     * @return TotalPageNumber 满足查询条件的数据总页数
                     * 
                     */
                    int64_t GetTotalPageNumber() const;

                    /**
                     * 设置满足查询条件的数据总页数
                     * @param _totalPageNumber 满足查询条件的数据总页数
                     * 
                     */
                    void SetTotalPageNumber(const int64_t& _totalPageNumber);

                    /**
                     * 判断参数 TotalPageNumber 是否已赋值
                     * @return TotalPageNumber 是否已赋值
                     * 
                     */
                    bool TotalPageNumberHasBeenSet() const;

                private:

                    /**
                     * 响应消息
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * 标签列表
                     */
                    std::vector<TagItem> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * 满足查询条件的数据总条数
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * 当前请求的数据页数
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * 当前请求的数据页条数
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * 满足查询条件的数据总页数
                     */
                    int64_t m_totalPageNumber;
                    bool m_totalPageNumberHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSRSP_H_
