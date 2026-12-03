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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_GETL3CONNLISTRESPONSE_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_GETL3CONNLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mna/v20210119/model/L3ConnInfo.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * GetL3ConnList返回参数结构体
                */
                class GetL3ConnListResponse : public AbstractModel
                {
                public:
                    GetL3ConnListResponse();
                    ~GetL3ConnListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>互通规则列表</p>
                     * @return L3ConnList <p>互通规则列表</p>
                     * 
                     */
                    std::vector<L3ConnInfo> GetL3ConnList() const;

                    /**
                     * 判断参数 L3ConnList 是否已赋值
                     * @return L3ConnList 是否已赋值
                     * 
                     */
                    bool L3ConnListHasBeenSet() const;

                    /**
                     * 获取<p>互通规则总条数</p>
                     * @return Length <p>互通规则总条数</p>
                     * 
                     */
                    int64_t GetLength() const;

                    /**
                     * 判断参数 Length 是否已赋值
                     * @return Length 是否已赋值
                     * 
                     */
                    bool LengthHasBeenSet() const;

                    /**
                     * 获取<p>总页数</p>
                     * @return TotalPage <p>总页数</p>
                     * 
                     */
                    int64_t GetTotalPage() const;

                    /**
                     * 判断参数 TotalPage 是否已赋值
                     * @return TotalPage 是否已赋值
                     * 
                     */
                    bool TotalPageHasBeenSet() const;

                private:

                    /**
                     * <p>互通规则列表</p>
                     */
                    std::vector<L3ConnInfo> m_l3ConnList;
                    bool m_l3ConnListHasBeenSet;

                    /**
                     * <p>互通规则总条数</p>
                     */
                    int64_t m_length;
                    bool m_lengthHasBeenSet;

                    /**
                     * <p>总页数</p>
                     */
                    int64_t m_totalPage;
                    bool m_totalPageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_GETL3CONNLISTRESPONSE_H_
