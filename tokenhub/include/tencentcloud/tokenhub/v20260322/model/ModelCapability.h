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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCAPABILITY_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCAPABILITY_H_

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
                * 模型能力信息
                */
                class ModelCapability : public AbstractModel
                {
                public:
                    ModelCapability();
                    ~ModelCapability() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>能力标识。</p><p>枚举值：</p><ul><li>DeepThink： 深度思考</li><li>StructOutput： 结构化输出</li><li>WebSearch： 联网搜索</li><li>FunctionCall： Function Calling</li><li>InputText： 文本输入</li><li>InputImage： 图片输入</li><li>InputVideo： 视频输入</li><li>InputAudio： 音频输入</li><li>Input3DModelFile： 3D模型文件输入</li><li>InputFile： 文件输入</li><li>OutputText： 文本输出</li><li>OutputImage： 图片输出</li><li>OutputVideo： 视频输出</li><li>OutputAudio： 音频输出</li><li>Output3DModelFile： 3D模型文件输出</li><li>CompletionsAPI： Completions API</li><li>AnthropicAPI： Anthropic API</li><li>ResponsesAPI： Response API</li></ul>
                     * @return CapabilityName <p>能力标识。</p><p>枚举值：</p><ul><li>DeepThink： 深度思考</li><li>StructOutput： 结构化输出</li><li>WebSearch： 联网搜索</li><li>FunctionCall： Function Calling</li><li>InputText： 文本输入</li><li>InputImage： 图片输入</li><li>InputVideo： 视频输入</li><li>InputAudio： 音频输入</li><li>Input3DModelFile： 3D模型文件输入</li><li>InputFile： 文件输入</li><li>OutputText： 文本输出</li><li>OutputImage： 图片输出</li><li>OutputVideo： 视频输出</li><li>OutputAudio： 音频输出</li><li>Output3DModelFile： 3D模型文件输出</li><li>CompletionsAPI： Completions API</li><li>AnthropicAPI： Anthropic API</li><li>ResponsesAPI： Response API</li></ul>
                     * 
                     */
                    std::string GetCapabilityName() const;

                    /**
                     * 设置<p>能力标识。</p><p>枚举值：</p><ul><li>DeepThink： 深度思考</li><li>StructOutput： 结构化输出</li><li>WebSearch： 联网搜索</li><li>FunctionCall： Function Calling</li><li>InputText： 文本输入</li><li>InputImage： 图片输入</li><li>InputVideo： 视频输入</li><li>InputAudio： 音频输入</li><li>Input3DModelFile： 3D模型文件输入</li><li>InputFile： 文件输入</li><li>OutputText： 文本输出</li><li>OutputImage： 图片输出</li><li>OutputVideo： 视频输出</li><li>OutputAudio： 音频输出</li><li>Output3DModelFile： 3D模型文件输出</li><li>CompletionsAPI： Completions API</li><li>AnthropicAPI： Anthropic API</li><li>ResponsesAPI： Response API</li></ul>
                     * @param _capabilityName <p>能力标识。</p><p>枚举值：</p><ul><li>DeepThink： 深度思考</li><li>StructOutput： 结构化输出</li><li>WebSearch： 联网搜索</li><li>FunctionCall： Function Calling</li><li>InputText： 文本输入</li><li>InputImage： 图片输入</li><li>InputVideo： 视频输入</li><li>InputAudio： 音频输入</li><li>Input3DModelFile： 3D模型文件输入</li><li>InputFile： 文件输入</li><li>OutputText： 文本输出</li><li>OutputImage： 图片输出</li><li>OutputVideo： 视频输出</li><li>OutputAudio： 音频输出</li><li>Output3DModelFile： 3D模型文件输出</li><li>CompletionsAPI： Completions API</li><li>AnthropicAPI： Anthropic API</li><li>ResponsesAPI： Response API</li></ul>
                     * 
                     */
                    void SetCapabilityName(const std::string& _capabilityName);

                    /**
                     * 判断参数 CapabilityName 是否已赋值
                     * @return CapabilityName 是否已赋值
                     * 
                     */
                    bool CapabilityNameHasBeenSet() const;

                    /**
                     * 获取<p>能力值。</p><p>枚举值：</p><ul><li>true： 支持</li></ul>
                     * @return CapabilityValue <p>能力值。</p><p>枚举值：</p><ul><li>true： 支持</li></ul>
                     * 
                     */
                    std::string GetCapabilityValue() const;

                    /**
                     * 设置<p>能力值。</p><p>枚举值：</p><ul><li>true： 支持</li></ul>
                     * @param _capabilityValue <p>能力值。</p><p>枚举值：</p><ul><li>true： 支持</li></ul>
                     * 
                     */
                    void SetCapabilityValue(const std::string& _capabilityValue);

                    /**
                     * 判断参数 CapabilityValue 是否已赋值
                     * @return CapabilityValue 是否已赋值
                     * 
                     */
                    bool CapabilityValueHasBeenSet() const;

                    /**
                     * 获取<p>能力显示名称。</p>
                     * @return DisplayName <p>能力显示名称。</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>能力显示名称。</p>
                     * @param _displayName <p>能力显示名称。</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>能力描述。</p>
                     * @return Description <p>能力描述。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>能力描述。</p>
                     * @param _description <p>能力描述。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>能力标识。</p><p>枚举值：</p><ul><li>DeepThink： 深度思考</li><li>StructOutput： 结构化输出</li><li>WebSearch： 联网搜索</li><li>FunctionCall： Function Calling</li><li>InputText： 文本输入</li><li>InputImage： 图片输入</li><li>InputVideo： 视频输入</li><li>InputAudio： 音频输入</li><li>Input3DModelFile： 3D模型文件输入</li><li>InputFile： 文件输入</li><li>OutputText： 文本输出</li><li>OutputImage： 图片输出</li><li>OutputVideo： 视频输出</li><li>OutputAudio： 音频输出</li><li>Output3DModelFile： 3D模型文件输出</li><li>CompletionsAPI： Completions API</li><li>AnthropicAPI： Anthropic API</li><li>ResponsesAPI： Response API</li></ul>
                     */
                    std::string m_capabilityName;
                    bool m_capabilityNameHasBeenSet;

                    /**
                     * <p>能力值。</p><p>枚举值：</p><ul><li>true： 支持</li></ul>
                     */
                    std::string m_capabilityValue;
                    bool m_capabilityValueHasBeenSet;

                    /**
                     * <p>能力显示名称。</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>能力描述。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCAPABILITY_H_
