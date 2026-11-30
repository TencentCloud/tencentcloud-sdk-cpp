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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_DESCRIBESMARTERASETEMPLATESRESPONSE_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_DESCRIBESMARTERASETEMPLATESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/SmartEraseTemplateItem.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * DescribeSmartEraseTemplates返回参数结构体
                */
                class DescribeSmartEraseTemplatesResponse : public AbstractModel
                {
                public:
                    DescribeSmartEraseTemplatesResponse();
                    ~DescribeSmartEraseTemplatesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>符合过滤条件的记录总数。</p>
                     * @return TotalCount <p>符合过滤条件的记录总数。</p>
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
                     * 获取<p>智能擦除模板详情列表。</p>
                     * @return SmartEraseTemplateSet <p>智能擦除模板详情列表。</p>
                     * 
                     */
                    std::vector<SmartEraseTemplateItem> GetSmartEraseTemplateSet() const;

                    /**
                     * 判断参数 SmartEraseTemplateSet 是否已赋值
                     * @return SmartEraseTemplateSet 是否已赋值
                     * 
                     */
                    bool SmartEraseTemplateSetHasBeenSet() const;

                private:

                    /**
                     * <p>符合过滤条件的记录总数。</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>智能擦除模板详情列表。</p>
                     */
                    std::vector<SmartEraseTemplateItem> m_smartEraseTemplateSet;
                    bool m_smartEraseTemplateSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_DESCRIBESMARTERASETEMPLATESRESPONSE_H_
