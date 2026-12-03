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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEMODELDETAIL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEMODELDETAIL_H_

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
                * 裁判模型打分详情
                */
                class JudgeModelDetail : public AbstractModel
                {
                public:
                    JudgeModelDetail();
                    ~JudgeModelDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Prompt输入
                     * @return Prompt Prompt输入
                     * 
                     */
                    std::string GetPrompt() const;

                    /**
                     * 设置Prompt输入
                     * @param _prompt Prompt输入
                     * 
                     */
                    void SetPrompt(const std::string& _prompt);

                    /**
                     * 判断参数 Prompt 是否已赋值
                     * @return Prompt 是否已赋值
                     * 
                     */
                    bool PromptHasBeenSet() const;

                    /**
                     * 获取对应需求单区域3节点1的“模型评价”
                     * @return Response 对应需求单区域3节点1的“模型评价”
                     * 
                     */
                    std::string GetResponse() const;

                    /**
                     * 设置对应需求单区域3节点1的“模型评价”
                     * @param _response 对应需求单区域3节点1的“模型评价”
                     * 
                     */
                    void SetResponse(const std::string& _response);

                    /**
                     * 判断参数 Response 是否已赋值
                     * @return Response 是否已赋值
                     * 
                     */
                    bool ResponseHasBeenSet() const;

                    /**
                     * 获取错误信息
                     * @return Error 错误信息
                     * 
                     */
                    std::string GetError() const;

                    /**
                     * 设置错误信息
                     * @param _error 错误信息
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
                     * 获取裁判模型名称
                     * @return JudgeName 裁判模型名称
                     * 
                     */
                    std::string GetJudgeName() const;

                    /**
                     * 设置裁判模型名称
                     * @param _judgeName 裁判模型名称
                     * 
                     */
                    void SetJudgeName(const std::string& _judgeName);

                    /**
                     * 判断参数 JudgeName 是否已赋值
                     * @return JudgeName 是否已赋值
                     * 
                     */
                    bool JudgeNameHasBeenSet() const;

                private:

                    /**
                     * Prompt输入
                     */
                    std::string m_prompt;
                    bool m_promptHasBeenSet;

                    /**
                     * 对应需求单区域3节点1的“模型评价”
                     */
                    std::string m_response;
                    bool m_responseHasBeenSet;

                    /**
                     * 错误信息
                     */
                    std::string m_error;
                    bool m_errorHasBeenSet;

                    /**
                     * 裁判模型名称
                     */
                    std::string m_judgeName;
                    bool m_judgeNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEMODELDETAIL_H_
