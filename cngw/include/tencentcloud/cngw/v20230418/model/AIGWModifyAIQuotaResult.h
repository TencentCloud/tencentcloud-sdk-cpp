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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODIFYAIQUOTARESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODIFYAIQUOTARESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 修改配额接口响应结构
                */
                class AIGWModifyAIQuotaResult : public AbstractModel
                {
                public:
                    AIGWModifyAIQuotaResult();
                    ~AIGWModifyAIQuotaResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>修改是否成功</p><p>枚举值：</p><ul><li>true： 修改成功</li><li>false： 修改失败</li></ul>
                     * @return Success <p>修改是否成功</p><p>枚举值：</p><ul><li>true： 修改成功</li><li>false： 修改失败</li></ul>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>修改是否成功</p><p>枚举值：</p><ul><li>true： 修改成功</li><li>false： 修改失败</li></ul>
                     * @param _success <p>修改是否成功</p><p>枚举值：</p><ul><li>true： 修改成功</li><li>false： 修改失败</li></ul>
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取<p>Source字段是否发生修改</p><p>枚举值：</p><ul><li>true： Source字段发生修改</li><li>false： Source字段未发生修改</li></ul><p>ConsumerGroup 规则始终返回 false。</p>
                     * @return SourceChanged <p>Source字段是否发生修改</p><p>枚举值：</p><ul><li>true： Source字段发生修改</li><li>false： Source字段未发生修改</li></ul><p>ConsumerGroup 规则始终返回 false。</p>
                     * 
                     */
                    bool GetSourceChanged() const;

                    /**
                     * 设置<p>Source字段是否发生修改</p><p>枚举值：</p><ul><li>true： Source字段发生修改</li><li>false： Source字段未发生修改</li></ul><p>ConsumerGroup 规则始终返回 false。</p>
                     * @param _sourceChanged <p>Source字段是否发生修改</p><p>枚举值：</p><ul><li>true： Source字段发生修改</li><li>false： Source字段未发生修改</li></ul><p>ConsumerGroup 规则始终返回 false。</p>
                     * 
                     */
                    void SetSourceChanged(const bool& _sourceChanged);

                    /**
                     * 判断参数 SourceChanged 是否已赋值
                     * @return SourceChanged 是否已赋值
                     * 
                     */
                    bool SourceChangedHasBeenSet() const;

                private:

                    /**
                     * <p>修改是否成功</p><p>枚举值：</p><ul><li>true： 修改成功</li><li>false： 修改失败</li></ul>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>Source字段是否发生修改</p><p>枚举值：</p><ul><li>true： Source字段发生修改</li><li>false： Source字段未发生修改</li></ul><p>ConsumerGroup 规则始终返回 false。</p>
                     */
                    bool m_sourceChanged;
                    bool m_sourceChangedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODIFYAIQUOTARESULT_H_
