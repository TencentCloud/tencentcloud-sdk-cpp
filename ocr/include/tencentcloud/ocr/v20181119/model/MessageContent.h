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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_MESSAGECONTENT_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_MESSAGECONTENT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ocr/v20181119/model/MessageImageUrl.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * 多模态消息元素
                */
                class MessageContent : public AbstractModel
                {
                public:
                    MessageContent();
                    ~MessageContent() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>元素类型，支持：text、image_url。</p>
                     * @return Type <p>元素类型，支持：text、image_url。</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>元素类型，支持：text、image_url。</p>
                     * @param _type <p>元素类型，支持：text、image_url。</p>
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
                     * 获取<p>文本内容，当 Type=text 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Text <p>文本内容，当 Type=text 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetText() const;

                    /**
                     * 设置<p>文本内容，当 Type=text 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _text <p>文本内容，当 Type=text 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>图片引用，当 Type=image_url 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImageUrl <p>图片引用，当 Type=image_url 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MessageImageUrl GetImageUrl() const;

                    /**
                     * 设置<p>图片引用，当 Type=image_url 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _imageUrl <p>图片引用，当 Type=image_url 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImageUrl(const MessageImageUrl& _imageUrl);

                    /**
                     * 判断参数 ImageUrl 是否已赋值
                     * @return ImageUrl 是否已赋值
                     * 
                     */
                    bool ImageUrlHasBeenSet() const;

                private:

                    /**
                     * <p>元素类型，支持：text、image_url。</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>文本内容，当 Type=text 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_text;
                    bool m_textHasBeenSet;

                    /**
                     * <p>图片引用，当 Type=image_url 时必填。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MessageImageUrl m_imageUrl;
                    bool m_imageUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_MESSAGECONTENT_H_
