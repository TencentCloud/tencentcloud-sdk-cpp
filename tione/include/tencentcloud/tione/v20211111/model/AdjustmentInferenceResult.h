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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_ADJUSTMENTINFERENCERESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_ADJUSTMENTINFERENCERESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 调试推理结果
                */
                class AdjustmentInferenceResult : public AbstractModel
                {
                public:
                    AdjustmentInferenceResult();
                    ~AdjustmentInferenceResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取推理状态
                     * @return Status 推理状态
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置推理状态
                     * @param _status 推理状态
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取推理错误信息
                     * @return Error 推理错误信息
                     * 
                     */
                    std::string GetError() const;

                    /**
                     * 设置推理错误信息
                     * @param _error 推理错误信息
                     * 
                     */
                    void SetError(const std::string& _error);

                    /**
                     * 判断参数 Error 是否已赋值
                     * @return Error 是否已赋值
                     * 
                     */
                    bool ErrorHasBeenSet() const;

                    /**
                     * 获取待评测模型的回答，JSON字符串列表
                     * @return Responses 待评测模型的回答，JSON字符串列表
                     * 
                     */
                    std::vector<std::string> GetResponses() const;

                    /**
                     * 设置待评测模型的回答，JSON字符串列表
                     * @param _responses 待评测模型的回答，JSON字符串列表
                     * 
                     */
                    void SetResponses(const std::vector<std::string>& _responses);

                    /**
                     * 判断参数 Responses 是否已赋值
                     * @return Responses 是否已赋值
                     * 
                     */
                    bool ResponsesHasBeenSet() const;

                private:

                    /**
                     * 推理状态
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 推理错误信息
                     */
                    std::string m_error;
                    bool m_errorHasBeenSet;

                    /**
                     * 待评测模型的回答，JSON字符串列表
                     */
                    std::vector<std::string> m_responses;
                    bool m_responsesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_ADJUSTMENTINFERENCERESULT_H_
