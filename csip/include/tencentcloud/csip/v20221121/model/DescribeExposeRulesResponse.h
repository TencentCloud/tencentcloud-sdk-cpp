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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEXPOSERULESRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEXPOSERULESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ExposeRuleItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeExposeRules返回参数结构体
                */
                class DescribeExposeRulesResponse : public AbstractModel
                {
                public:
                    DescribeExposeRulesResponse();
                    ~DescribeExposeRulesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>边界规则列表</p>
                     * @return ExposeRuleList <p>边界规则列表</p>
                     * 
                     */
                    std::vector<ExposeRuleItem> GetExposeRuleList() const;

                    /**
                     * 判断参数 ExposeRuleList 是否已赋值
                     * @return ExposeRuleList 是否已赋值
                     * 
                     */
                    bool ExposeRuleListHasBeenSet() const;

                private:

                    /**
                     * <p>边界规则列表</p>
                     */
                    std::vector<ExposeRuleItem> m_exposeRuleList;
                    bool m_exposeRuleListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEEXPOSERULESRESPONSE_H_
