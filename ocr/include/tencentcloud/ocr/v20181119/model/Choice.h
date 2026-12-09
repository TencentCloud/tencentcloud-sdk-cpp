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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_CHOICE_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_CHOICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ocr/v20181119/model/ChoiceMessage.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * 单条推理结果
                */
                class Choice : public AbstractModel
                {
                public:
                    Choice();
                    ~Choice() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>结果序号，从 0 开始。</p>
                     * @return Index <p>结果序号，从 0 开始。</p>
                     * 
                     */
                    int64_t GetIndex() const;

                    /**
                     * 设置<p>结果序号，从 0 开始。</p>
                     * @param _index <p>结果序号，从 0 开始。</p>
                     * 
                     */
                    void SetIndex(const int64_t& _index);

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                    /**
                     * 获取<p>结束原因，正常完成时为 stop。</p>
                     * @return FinishReason <p>结束原因，正常完成时为 stop。</p>
                     * 
                     */
                    std::string GetFinishReason() const;

                    /**
                     * 设置<p>结束原因，正常完成时为 stop。</p>
                     * @param _finishReason <p>结束原因，正常完成时为 stop。</p>
                     * 
                     */
                    void SetFinishReason(const std::string& _finishReason);

                    /**
                     * 判断参数 FinishReason 是否已赋值
                     * @return FinishReason 是否已赋值
                     * 
                     */
                    bool FinishReasonHasBeenSet() const;

                    /**
                     * 获取<p>完整结果消息，同步模式返回。Content 字段为 OCRContent 的 JSON 字符串，客户端需要再做一次 JSON 反序列化。</p>
                     * @return Message <p>完整结果消息，同步模式返回。Content 字段为 OCRContent 的 JSON 字符串，客户端需要再做一次 JSON 反序列化。</p>
                     * 
                     */
                    ChoiceMessage GetMessage() const;

                    /**
                     * 设置<p>完整结果消息，同步模式返回。Content 字段为 OCRContent 的 JSON 字符串，客户端需要再做一次 JSON 反序列化。</p>
                     * @param _message <p>完整结果消息，同步模式返回。Content 字段为 OCRContent 的 JSON 字符串，客户端需要再做一次 JSON 反序列化。</p>
                     * 
                     */
                    void SetMessage(const ChoiceMessage& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                private:

                    /**
                     * <p>结果序号，从 0 开始。</p>
                     */
                    int64_t m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * <p>结束原因，正常完成时为 stop。</p>
                     */
                    std::string m_finishReason;
                    bool m_finishReasonHasBeenSet;

                    /**
                     * <p>完整结果消息，同步模式返回。Content 字段为 OCRContent 的 JSON 字符串，客户端需要再做一次 JSON 反序列化。</p>
                     */
                    ChoiceMessage m_message;
                    bool m_messageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_CHOICE_H_
