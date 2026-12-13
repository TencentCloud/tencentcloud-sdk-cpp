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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKSVGUSAGE_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKSVGUSAGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * AIGC 生图任务的SVG用量。
                */
                class AigcImageTaskSvgUsage : public AbstractModel
                {
                public:
                    AigcImageTaskSvgUsage();
                    ~AigcImageTaskSvgUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>本次任务输入 Token 数</p>
                     * @return InputTokens <p>本次任务输入 Token 数</p>
                     * 
                     */
                    int64_t GetInputTokens() const;

                    /**
                     * 设置<p>本次任务输入 Token 数</p>
                     * @param _inputTokens <p>本次任务输入 Token 数</p>
                     * 
                     */
                    void SetInputTokens(const int64_t& _inputTokens);

                    /**
                     * 判断参数 InputTokens 是否已赋值
                     * @return InputTokens 是否已赋值
                     * 
                     */
                    bool InputTokensHasBeenSet() const;

                    /**
                     * 获取<p>本次任务使用的模型名称</p>
                     * @return Model <p>本次任务使用的模型名称</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>本次任务使用的模型名称</p>
                     * @param _model <p>本次任务使用的模型名称</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>本次任务输出 Token 数</p>
                     * @return OutputTokens <p>本次任务输出 Token 数</p>
                     * 
                     */
                    int64_t GetOutputTokens() const;

                    /**
                     * 设置<p>本次任务输出 Token 数</p>
                     * @param _outputTokens <p>本次任务输出 Token 数</p>
                     * 
                     */
                    void SetOutputTokens(const int64_t& _outputTokens);

                    /**
                     * 判断参数 OutputTokens 是否已赋值
                     * @return OutputTokens 是否已赋值
                     * 
                     */
                    bool OutputTokensHasBeenSet() const;

                    /**
                     * 获取<p>本次任务思考 Token 数</p>
                     * @return ReasoningTokens <p>本次任务思考 Token 数</p>
                     * 
                     */
                    int64_t GetReasoningTokens() const;

                    /**
                     * 设置<p>本次任务思考 Token 数</p>
                     * @param _reasoningTokens <p>本次任务思考 Token 数</p>
                     * 
                     */
                    void SetReasoningTokens(const int64_t& _reasoningTokens);

                    /**
                     * 判断参数 ReasoningTokens 是否已赋值
                     * @return ReasoningTokens 是否已赋值
                     * 
                     */
                    bool ReasoningTokensHasBeenSet() const;

                    /**
                     * 获取<p>本次任务总 Token 数</p>
                     * @return TotalTokens <p>本次任务总 Token 数</p>
                     * 
                     */
                    int64_t GetTotalTokens() const;

                    /**
                     * 设置<p>本次任务总 Token 数</p>
                     * @param _totalTokens <p>本次任务总 Token 数</p>
                     * 
                     */
                    void SetTotalTokens(const int64_t& _totalTokens);

                    /**
                     * 判断参数 TotalTokens 是否已赋值
                     * @return TotalTokens 是否已赋值
                     * 
                     */
                    bool TotalTokensHasBeenSet() const;

                private:

                    /**
                     * <p>本次任务输入 Token 数</p>
                     */
                    int64_t m_inputTokens;
                    bool m_inputTokensHasBeenSet;

                    /**
                     * <p>本次任务使用的模型名称</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>本次任务输出 Token 数</p>
                     */
                    int64_t m_outputTokens;
                    bool m_outputTokensHasBeenSet;

                    /**
                     * <p>本次任务思考 Token 数</p>
                     */
                    int64_t m_reasoningTokens;
                    bool m_reasoningTokensHasBeenSet;

                    /**
                     * <p>本次任务总 Token 数</p>
                     */
                    int64_t m_totalTokens;
                    bool m_totalTokensHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKSVGUSAGE_H_
