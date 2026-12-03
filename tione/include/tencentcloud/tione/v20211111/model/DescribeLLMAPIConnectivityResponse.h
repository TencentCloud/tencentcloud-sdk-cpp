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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELLMAPICONNECTIVITYRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELLMAPICONNECTIVITYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeLLMAPIConnectivity返回参数结构体
                */
                class DescribeLLMAPIConnectivityResponse : public AbstractModel
                {
                public:
                    DescribeLLMAPIConnectivityResponse();
                    ~DescribeLLMAPIConnectivityResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>访问状态</p>
                     * @return Status <p>访问状态</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>针对Status进一步说明</p>
                     * @return Message <p>针对Status进一步说明</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>提示内容，前端进一步提示</p>
                     * @return Hint <p>提示内容，前端进一步提示</p>
                     * 
                     */
                    std::string GetHint() const;

                    /**
                     * 判断参数 Hint 是否已赋值
                     * @return Hint 是否已赋值
                     * 
                     */
                    bool HintHasBeenSet() const;

                private:

                    /**
                     * <p>访问状态</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>针对Status进一步说明</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>提示内容，前端进一步提示</p>
                     */
                    std::string m_hint;
                    bool m_hintHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELLMAPICONNECTIVITYRESPONSE_H_
