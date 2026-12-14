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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_FLOWPARAMSDESC_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_FLOWPARAMSDESC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 任务参数描述
                */
                class FlowParamsDesc : public AbstractModel
                {
                public:
                    FlowParamsDesc();
                    ~FlowParamsDesc() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>参数key</p>
                     * @return PKey <p>参数key</p>
                     * 
                     */
                    std::string GetPKey() const;

                    /**
                     * 设置<p>参数key</p>
                     * @param _pKey <p>参数key</p>
                     * 
                     */
                    void SetPKey(const std::string& _pKey);

                    /**
                     * 判断参数 PKey 是否已赋值
                     * @return PKey 是否已赋值
                     * 
                     */
                    bool PKeyHasBeenSet() const;

                    /**
                     * 获取<p>参数value</p>
                     * @return PValue <p>参数value</p>
                     * 
                     */
                    std::string GetPValue() const;

                    /**
                     * 设置<p>参数value</p>
                     * @param _pValue <p>参数value</p>
                     * 
                     */
                    void SetPValue(const std::string& _pValue);

                    /**
                     * 判断参数 PValue 是否已赋值
                     * @return PValue 是否已赋值
                     * 
                     */
                    bool PValueHasBeenSet() const;

                    /**
                     * 获取<p>提示信息</p>
                     * @return Tips <p>提示信息</p>
                     * 
                     */
                    std::string GetTips() const;

                    /**
                     * 设置<p>提示信息</p>
                     * @param _tips <p>提示信息</p>
                     * 
                     */
                    void SetTips(const std::string& _tips);

                    /**
                     * 判断参数 Tips 是否已赋值
                     * @return Tips 是否已赋值
                     * 
                     */
                    bool TipsHasBeenSet() const;

                private:

                    /**
                     * <p>参数key</p>
                     */
                    std::string m_pKey;
                    bool m_pKeyHasBeenSet;

                    /**
                     * <p>参数value</p>
                     */
                    std::string m_pValue;
                    bool m_pValueHasBeenSet;

                    /**
                     * <p>提示信息</p>
                     */
                    std::string m_tips;
                    bool m_tipsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_FLOWPARAMSDESC_H_
