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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_AIANALYSISTASKINPUT_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_AIANALYSISTASKINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * AI 视频智能分析输入参数类型
                */
                class AiAnalysisTaskInput : public AbstractModel
                {
                public:
                    AiAnalysisTaskInput();
                    ~AiAnalysisTaskInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>视频内容分析模板 ID。</p>
                     * @return Definition <p>视频内容分析模板 ID。</p>
                     * 
                     */
                    uint64_t GetDefinition() const;

                    /**
                     * 设置<p>视频内容分析模板 ID。</p>
                     * @param _definition <p>视频内容分析模板 ID。</p>
                     * 
                     */
                    void SetDefinition(const uint64_t& _definition);

                    /**
                     * 判断参数 Definition 是否已赋值
                     * @return Definition 是否已赋值
                     * 
                     */
                    bool DefinitionHasBeenSet() const;

                    /**
                     * 获取<p>扩展参数，其值为序列化的 json字符串。<br>注意：此参数为定制需求参数，参考如下：<br><a href="https://cloud.tencent.com/document/product/862/101530">智能擦除</a><br><a href="https://cloud.tencent.com/document/product/862/112098">智能拆条</a><br><a href="https://cloud.tencent.com/document/product/862/107280">高光集锦</a><br><a href="https://cloud.tencent.com/document/product/862/112112">智能横转竖</a></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExtendedParameter <p>扩展参数，其值为序列化的 json字符串。<br>注意：此参数为定制需求参数，参考如下：<br><a href="https://cloud.tencent.com/document/product/862/101530">智能擦除</a><br><a href="https://cloud.tencent.com/document/product/862/112098">智能拆条</a><br><a href="https://cloud.tencent.com/document/product/862/107280">高光集锦</a><br><a href="https://cloud.tencent.com/document/product/862/112112">智能横转竖</a></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExtendedParameter() const;

                    /**
                     * 设置<p>扩展参数，其值为序列化的 json字符串。<br>注意：此参数为定制需求参数，参考如下：<br><a href="https://cloud.tencent.com/document/product/862/101530">智能擦除</a><br><a href="https://cloud.tencent.com/document/product/862/112098">智能拆条</a><br><a href="https://cloud.tencent.com/document/product/862/107280">高光集锦</a><br><a href="https://cloud.tencent.com/document/product/862/112112">智能横转竖</a></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _extendedParameter <p>扩展参数，其值为序列化的 json字符串。<br>注意：此参数为定制需求参数，参考如下：<br><a href="https://cloud.tencent.com/document/product/862/101530">智能擦除</a><br><a href="https://cloud.tencent.com/document/product/862/112098">智能拆条</a><br><a href="https://cloud.tencent.com/document/product/862/107280">高光集锦</a><br><a href="https://cloud.tencent.com/document/product/862/112112">智能横转竖</a></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExtendedParameter(const std::string& _extendedParameter);

                    /**
                     * 判断参数 ExtendedParameter 是否已赋值
                     * @return ExtendedParameter 是否已赋值
                     * 
                     */
                    bool ExtendedParameterHasBeenSet() const;

                private:

                    /**
                     * <p>视频内容分析模板 ID。</p>
                     */
                    uint64_t m_definition;
                    bool m_definitionHasBeenSet;

                    /**
                     * <p>扩展参数，其值为序列化的 json字符串。<br>注意：此参数为定制需求参数，参考如下：<br><a href="https://cloud.tencent.com/document/product/862/101530">智能擦除</a><br><a href="https://cloud.tencent.com/document/product/862/112098">智能拆条</a><br><a href="https://cloud.tencent.com/document/product/862/107280">高光集锦</a><br><a href="https://cloud.tencent.com/document/product/862/112112">智能横转竖</a></p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_extendedParameter;
                    bool m_extendedParameterHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_AIANALYSISTASKINPUT_H_
