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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_CHATMULTIMODALOCRRESPONSE_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_CHATMULTIMODALOCRRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ocr/v20181119/model/Choice.h>
#include <tencentcloud/ocr/v20181119/model/Usage.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * ChatMultimodalOCR返回参数结构体
                */
                class ChatMultimodalOCRResponse : public AbstractModel
                {
                public:
                    ChatMultimodalOCRResponse();
                    ~ChatMultimodalOCRResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>响应生成时间，Unix 秒级时间戳。</p>
                     * @return Created <p>响应生成时间，Unix 秒级时间戳。</p>
                     * 
                     */
                    int64_t GetCreated() const;

                    /**
                     * 判断参数 Created 是否已赋值
                     * @return Created 是否已赋值
                     * 
                     */
                    bool CreatedHasBeenSet() const;

                    /**
                     * 获取<p>响应 ID，与 RequestId 一致。</p>
                     * @return Id <p>响应 ID，与 RequestId 一致。</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>实际使用的模型名称。</p>
                     * @return Model <p>实际使用的模型名称。</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>推理结果列表。当前固定返回 1 条。</p>
                     * @return Choices <p>推理结果列表。当前固定返回 1 条。</p>
                     * 
                     */
                    std::vector<Choice> GetChoices() const;

                    /**
                     * 判断参数 Choices 是否已赋值
                     * @return Choices 是否已赋值
                     * 
                     */
                    bool ChoicesHasBeenSet() const;

                    /**
                     * 获取<p>Token 使用统计，用于计费对账。</p>
                     * @return Usage <p>Token 使用统计，用于计费对账。</p>
                     * 
                     */
                    Usage GetUsage() const;

                    /**
                     * 判断参数 Usage 是否已赋值
                     * @return Usage 是否已赋值
                     * 
                     */
                    bool UsageHasBeenSet() const;

                private:

                    /**
                     * <p>响应生成时间，Unix 秒级时间戳。</p>
                     */
                    int64_t m_created;
                    bool m_createdHasBeenSet;

                    /**
                     * <p>响应 ID，与 RequestId 一致。</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>实际使用的模型名称。</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>推理结果列表。当前固定返回 1 条。</p>
                     */
                    std::vector<Choice> m_choices;
                    bool m_choicesHasBeenSet;

                    /**
                     * <p>Token 使用统计，用于计费对账。</p>
                     */
                    Usage m_usage;
                    bool m_usageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_CHATMULTIMODALOCRRESPONSE_H_
