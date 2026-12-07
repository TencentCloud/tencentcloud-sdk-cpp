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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_WHITEMODELCONTENT_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_WHITEMODELCONTENT_H_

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
                * 白模输入内容
                */
                class WhiteModelContent : public AbstractModel
                {
                public:
                    WhiteModelContent();
                    ~WhiteModelContent() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>片段类型</p><p>枚举值：</p><ul><li>text： 提示词</li><li>image_url： 参考图片URL</li><li>blender_url： blender工程文件URL</li></ul>
                     * @return Type <p>片段类型</p><p>枚举值：</p><ul><li>text： 提示词</li><li>image_url： 参考图片URL</li><li>blender_url： blender工程文件URL</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>片段类型</p><p>枚举值：</p><ul><li>text： 提示词</li><li>image_url： 参考图片URL</li><li>blender_url： blender工程文件URL</li></ul>
                     * @param _type <p>片段类型</p><p>枚举值：</p><ul><li>text： 提示词</li><li>image_url： 参考图片URL</li><li>blender_url： blender工程文件URL</li></ul>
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
                     * 获取<p>文本内容（type=&quot;text&quot; 时必填）</p>
                     * @return Text <p>文本内容（type=&quot;text&quot; 时必填）</p>
                     * 
                     */
                    std::string GetText() const;

                    /**
                     * 设置<p>文本内容（type=&quot;text&quot; 时必填）</p>
                     * @param _text <p>文本内容（type=&quot;text&quot; 时必填）</p>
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
                     * 获取<p>URL地址内容</p>
                     * @return Url <p>URL地址内容</p>
                     * 
                     */
                    std::string GetUrl() const;

                    /**
                     * 设置<p>URL地址内容</p>
                     * @param _url <p>URL地址内容</p>
                     * 
                     */
                    void SetUrl(const std::string& _url);

                    /**
                     * 判断参数 Url 是否已赋值
                     * @return Url 是否已赋值
                     * 
                     */
                    bool UrlHasBeenSet() const;

                private:

                    /**
                     * <p>片段类型</p><p>枚举值：</p><ul><li>text： 提示词</li><li>image_url： 参考图片URL</li><li>blender_url： blender工程文件URL</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>文本内容（type=&quot;text&quot; 时必填）</p>
                     */
                    std::string m_text;
                    bool m_textHasBeenSet;

                    /**
                     * <p>URL地址内容</p>
                     */
                    std::string m_url;
                    bool m_urlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_WHITEMODELCONTENT_H_
