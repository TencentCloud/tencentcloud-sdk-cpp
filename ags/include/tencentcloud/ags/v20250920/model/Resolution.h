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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_RESOLUTION_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_RESOLUTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * 分辨率配置
                */
                class Resolution : public AbstractModel
                {
                public:
                    Resolution();
                    ~Resolution() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>桌面分辨率的宽度，单位为像素。取值范围为 640–4096，含边界。</p><p>单位：像素</p>
                     * @return Width <p>桌面分辨率的宽度，单位为像素。取值范围为 640–4096，含边界。</p><p>单位：像素</p>
                     * 
                     */
                    uint64_t GetWidth() const;

                    /**
                     * 设置<p>桌面分辨率的宽度，单位为像素。取值范围为 640–4096，含边界。</p><p>单位：像素</p>
                     * @param _width <p>桌面分辨率的宽度，单位为像素。取值范围为 640–4096，含边界。</p><p>单位：像素</p>
                     * 
                     */
                    void SetWidth(const uint64_t& _width);

                    /**
                     * 判断参数 Width 是否已赋值
                     * @return Width 是否已赋值
                     * 
                     */
                    bool WidthHasBeenSet() const;

                    /**
                     * 获取<p>桌面分辨率的高度，单位为像素。取值范围为 480–2160，含边界。</p><p>单位：像素</p>
                     * @return Height <p>桌面分辨率的高度，单位为像素。取值范围为 480–2160，含边界。</p><p>单位：像素</p>
                     * 
                     */
                    uint64_t GetHeight() const;

                    /**
                     * 设置<p>桌面分辨率的高度，单位为像素。取值范围为 480–2160，含边界。</p><p>单位：像素</p>
                     * @param _height <p>桌面分辨率的高度，单位为像素。取值范围为 480–2160，含边界。</p><p>单位：像素</p>
                     * 
                     */
                    void SetHeight(const uint64_t& _height);

                    /**
                     * 判断参数 Height 是否已赋值
                     * @return Height 是否已赋值
                     * 
                     */
                    bool HeightHasBeenSet() const;

                private:

                    /**
                     * <p>桌面分辨率的宽度，单位为像素。取值范围为 640–4096，含边界。</p><p>单位：像素</p>
                     */
                    uint64_t m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * <p>桌面分辨率的高度，单位为像素。取值范围为 480–2160，含边界。</p><p>单位：像素</p>
                     */
                    uint64_t m_height;
                    bool m_heightHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_RESOLUTION_H_
