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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_DELETERESPONSEPAGEREQUEST_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_DELETERESPONSEPAGEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * DeleteResponsePage请求参数结构体
                */
                class DeleteResponsePageRequest : public AbstractModel
                {
                public:
                    DeleteResponsePageRequest();
                    ~DeleteResponsePageRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取响应页面的Id
                     * @return Id 响应页面的Id
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置响应页面的Id
                     * @param _id 响应页面的Id
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                private:

                    /**
                     * 响应页面的Id
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_DELETERESPONSEPAGEREQUEST_H_
