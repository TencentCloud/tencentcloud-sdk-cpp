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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_IMAGEERASECONFIG_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_IMAGEERASECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/ImageEraseLogoConfig.h>
#include <tencentcloud/mps/v20190612/model/ImageEraseObjectConfig.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * 图片擦除参数
                */
                class ImageEraseConfig : public AbstractModel
                {
                public:
                    ImageEraseConfig();
                    ~ImageEraseConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>图标擦除配置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImageEraseLogo <p>图标擦除配置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ImageEraseLogoConfig GetImageEraseLogo() const;

                    /**
                     * 设置<p>图标擦除配置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _imageEraseLogo <p>图标擦除配置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImageEraseLogo(const ImageEraseLogoConfig& _imageEraseLogo);

                    /**
                     * 判断参数 ImageEraseLogo 是否已赋值
                     * @return ImageEraseLogo 是否已赋值
                     * 
                     */
                    bool ImageEraseLogoHasBeenSet() const;

                    /**
                     * 获取<p>通用图像物体擦除</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImageEraseObject <p>通用图像物体擦除</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ImageEraseObjectConfig GetImageEraseObject() const;

                    /**
                     * 设置<p>通用图像物体擦除</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _imageEraseObject <p>通用图像物体擦除</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImageEraseObject(const ImageEraseObjectConfig& _imageEraseObject);

                    /**
                     * 判断参数 ImageEraseObject 是否已赋值
                     * @return ImageEraseObject 是否已赋值
                     * 
                     */
                    bool ImageEraseObjectHasBeenSet() const;

                private:

                    /**
                     * <p>图标擦除配置。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ImageEraseLogoConfig m_imageEraseLogo;
                    bool m_imageEraseLogoHasBeenSet;

                    /**
                     * <p>通用图像物体擦除</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ImageEraseObjectConfig m_imageEraseObject;
                    bool m_imageEraseObjectHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_IMAGEERASECONFIG_H_
