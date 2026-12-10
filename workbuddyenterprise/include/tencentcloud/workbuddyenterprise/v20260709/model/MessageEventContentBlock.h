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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MESSAGEEVENTCONTENTBLOCK_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MESSAGEEVENTCONTENTBLOCK_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 消息中的文本片段或附件引用，按顺序组成用户可见内容。
                */
                class MessageEventContentBlock : public AbstractModel
                {
                public:
                    MessageEventContentBlock();
                    ~MessageEventContentBlock() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>内容块类型，用于区分文本和附件。</p><p>枚举值：</p><ul><li>TEXT： 文本内容块，使用 Text 字段。</li><li>ATTACHMENT： 附件内容块，使用 ArtifactId 和 FileName 字段。</li></ul>
                     * @return Type <p>内容块类型，用于区分文本和附件。</p><p>枚举值：</p><ul><li>TEXT： 文本内容块，使用 Text 字段。</li><li>ATTACHMENT： 附件内容块，使用 ArtifactId 和 FileName 字段。</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>内容块类型，用于区分文本和附件。</p><p>枚举值：</p><ul><li>TEXT： 文本内容块，使用 Text 字段。</li><li>ATTACHMENT： 附件内容块，使用 ArtifactId 和 FileName 字段。</li></ul>
                     * @param _type <p>内容块类型，用于区分文本和附件。</p><p>枚举值：</p><ul><li>TEXT： 文本内容块，使用 Text 字段。</li><li>ATTACHMENT： 附件内容块，使用 ArtifactId 和 FileName 字段。</li></ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>文本内容块的文本；Type 为 TEXT 时用于按顺序展示用户输入。</p>
                     * @return Text <p>文本内容块的文本；Type 为 TEXT 时用于按顺序展示用户输入。</p>
                     * 
                     */
                    std::string GetText() const;

                    /**
                     * 设置<p>文本内容块的文本；Type 为 TEXT 时用于按顺序展示用户输入。</p>
                     * @param _text <p>文本内容块的文本；Type 为 TEXT 时用于按顺序展示用户输入。</p>
                     * 
                     */
                    void SetText(const std::string& _text);

                    /**
                     * 判断参数 Text 是否已赋值
                     * @return Text 是否已赋值
                     * 
                     */
                    bool TextHasBeenSet() const;

                    /**
                     * 获取<p>附件对应的会话物料 ID，Type 为 ATTACHMENT 时用于识别附件并获取下载链接。</p>
                     * @return ArtifactId <p>附件对应的会话物料 ID，Type 为 ATTACHMENT 时用于识别附件并获取下载链接。</p>
                     * 
                     */
                    std::string GetArtifactId() const;

                    /**
                     * 设置<p>附件对应的会话物料 ID，Type 为 ATTACHMENT 时用于识别附件并获取下载链接。</p>
                     * @param _artifactId <p>附件对应的会话物料 ID，Type 为 ATTACHMENT 时用于识别附件并获取下载链接。</p>
                     * 
                     */
                    void SetArtifactId(const std::string& _artifactId);

                    /**
                     * 判断参数 ArtifactId 是否已赋值
                     * @return ArtifactId 是否已赋值
                     * 
                     */
                    bool ArtifactIdHasBeenSet() const;

                    /**
                     * 获取<p>附件展示文件名，Type 为 ATTACHMENT 时可用于展示文件控件。</p>
                     * @return FileName <p>附件展示文件名，Type 为 ATTACHMENT 时可用于展示文件控件。</p>
                     * 
                     */
                    std::string GetFileName() const;

                    /**
                     * 设置<p>附件展示文件名，Type 为 ATTACHMENT 时可用于展示文件控件。</p>
                     * @param _fileName <p>附件展示文件名，Type 为 ATTACHMENT 时可用于展示文件控件。</p>
                     * 
                     */
                    void SetFileName(const std::string& _fileName);

                    /**
                     * 判断参数 FileName 是否已赋值
                     * @return FileName 是否已赋值
                     * 
                     */
                    bool FileNameHasBeenSet() const;

                private:

                    /**
                     * <p>内容块类型，用于区分文本和附件。</p><p>枚举值：</p><ul><li>TEXT： 文本内容块，使用 Text 字段。</li><li>ATTACHMENT： 附件内容块，使用 ArtifactId 和 FileName 字段。</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>文本内容块的文本；Type 为 TEXT 时用于按顺序展示用户输入。</p>
                     */
                    std::string m_text;
                    bool m_textHasBeenSet;

                    /**
                     * <p>附件对应的会话物料 ID，Type 为 ATTACHMENT 时用于识别附件并获取下载链接。</p>
                     */
                    std::string m_artifactId;
                    bool m_artifactIdHasBeenSet;

                    /**
                     * <p>附件展示文件名，Type 为 ATTACHMENT 时可用于展示文件控件。</p>
                     */
                    std::string m_fileName;
                    bool m_fileNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MESSAGEEVENTCONTENTBLOCK_H_
