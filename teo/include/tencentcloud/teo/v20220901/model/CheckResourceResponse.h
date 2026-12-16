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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_CHECKRESOURCERESPONSE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_CHECKRESOURCERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * CheckResource返回参数结构体
                */
                class CheckResourceResponse : public AbstractModel
                {
                public:
                    CheckResourceResponse();
                    ~CheckResourceResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>资源是否存在</p>
                     * @return IsExistsResource <p>资源是否存在</p>
                     * 
                     */
                    bool GetIsExistsResource() const;

                    /**
                     * 判断参数 IsExistsResource 是否已赋值
                     * @return IsExistsResource 是否已赋值
                     * 
                     */
                    bool IsExistsResourceHasBeenSet() const;

                private:

                    /**
                     * <p>资源是否存在</p>
                     */
                    bool m_isExistsResource;
                    bool m_isExistsResourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_CHECKRESOURCERESPONSE_H_
