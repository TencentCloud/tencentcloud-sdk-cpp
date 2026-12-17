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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_TOKENPLANDOWNGRADESPEC_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_TOKENPLANDOWNGRADESPEC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Token Plan企业版降配预检信息
                */
                class TokenPlanDowngradeSpec : public AbstractModel
                {
                public:
                    TokenPlanDowngradeSpec();
                    ~TokenPlanDowngradeSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否可降配</p>
                     * @return Enabled <p>是否可降配</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>是否可降配</p>
                     * @param _enabled <p>是否可降配</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>最低可降配（步长归整后）的套餐规格，不可降配时为 0。套餐类型为专业套餐（enterprise），单位取值为积分；轻享套餐（enterprise-auto），单位取值为 tokens。</p>
                     * @return MinDowngradeSpec <p>最低可降配（步长归整后）的套餐规格，不可降配时为 0。套餐类型为专业套餐（enterprise），单位取值为积分；轻享套餐（enterprise-auto），单位取值为 tokens。</p>
                     * 
                     */
                    int64_t GetMinDowngradeSpec() const;

                    /**
                     * 设置<p>最低可降配（步长归整后）的套餐规格，不可降配时为 0。套餐类型为专业套餐（enterprise），单位取值为积分；轻享套餐（enterprise-auto），单位取值为 tokens。</p>
                     * @param _minDowngradeSpec <p>最低可降配（步长归整后）的套餐规格，不可降配时为 0。套餐类型为专业套餐（enterprise），单位取值为积分；轻享套餐（enterprise-auto），单位取值为 tokens。</p>
                     * 
                     */
                    void SetMinDowngradeSpec(const int64_t& _minDowngradeSpec);

                    /**
                     * 判断参数 MinDowngradeSpec 是否已赋值
                     * @return MinDowngradeSpec 是否已赋值
                     * 
                     */
                    bool MinDowngradeSpecHasBeenSet() const;

                    /**
                     * 获取<p>降配预检结果原因说明</p>
                     * @return Message <p>降配预检结果原因说明</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>降配预检结果原因说明</p>
                     * @param _message <p>降配预检结果原因说明</p>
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
                     * 获取<p>不可降配原因码列表</p>
                     * @return ReasonCodes <p>不可降配原因码列表</p>
                     * 
                     */
                    std::vector<int64_t> GetReasonCodes() const;

                    /**
                     * 设置<p>不可降配原因码列表</p>
                     * @param _reasonCodes <p>不可降配原因码列表</p>
                     * 
                     */
                    void SetReasonCodes(const std::vector<int64_t>& _reasonCodes);

                    /**
                     * 判断参数 ReasonCodes 是否已赋值
                     * @return ReasonCodes 是否已赋值
                     * 
                     */
                    bool ReasonCodesHasBeenSet() const;

                private:

                    /**
                     * <p>是否可降配</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>最低可降配（步长归整后）的套餐规格，不可降配时为 0。套餐类型为专业套餐（enterprise），单位取值为积分；轻享套餐（enterprise-auto），单位取值为 tokens。</p>
                     */
                    int64_t m_minDowngradeSpec;
                    bool m_minDowngradeSpecHasBeenSet;

                    /**
                     * <p>降配预检结果原因说明</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>不可降配原因码列表</p>
                     */
                    std::vector<int64_t> m_reasonCodes;
                    bool m_reasonCodesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_TOKENPLANDOWNGRADESPEC_H_
