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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_DESCRIBEFORBIDDENTABLEPRORESPONSE_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_DESCRIBEFORBIDDENTABLEPRORESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * DescribeForbiddenTablePro返回参数结构体
                */
                class DescribeForbiddenTableProResponse : public AbstractModel
                {
                public:
                    DescribeForbiddenTableProResponse();
                    ~DescribeForbiddenTableProResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>被禁用的表属性列表，该列表的属性不可进行增删改操作</p>
                     * @return ForbiddenTableProperties <p>被禁用的表属性列表，该列表的属性不可进行增删改操作</p>
                     * 
                     */
                    std::vector<std::string> GetForbiddenTableProperties() const;

                    /**
                     * 判断参数 ForbiddenTableProperties 是否已赋值
                     * @return ForbiddenTableProperties 是否已赋值
                     * 
                     */
                    bool ForbiddenTablePropertiesHasBeenSet() const;

                private:

                    /**
                     * <p>被禁用的表属性列表，该列表的属性不可进行增删改操作</p>
                     */
                    std::vector<std::string> m_forbiddenTableProperties;
                    bool m_forbiddenTablePropertiesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_DESCRIBEFORBIDDENTABLEPRORESPONSE_H_
