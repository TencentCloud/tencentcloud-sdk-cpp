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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALPRODUCT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALPRODUCT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/CloneViralInputFileInfo.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 爆款复刻产品信息。
                */
                class CloneViralProduct : public AbstractModel
                {
                public:
                    CloneViralProduct();
                    ~CloneViralProduct() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>产品描述。</p>
                     * @return Description <p>产品描述。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>产品描述。</p>
                     * @param _description <p>产品描述。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>产品图的输入信息。</p>
                     * @return Images <p>产品图的输入信息。</p>
                     * 
                     */
                    std::vector<CloneViralInputFileInfo> GetImages() const;

                    /**
                     * 设置<p>产品图的输入信息。</p>
                     * @param _images <p>产品图的输入信息。</p>
                     * 
                     */
                    void SetImages(const std::vector<CloneViralInputFileInfo>& _images);

                    /**
                     * 判断参数 Images 是否已赋值
                     * @return Images 是否已赋值
                     * 
                     */
                    bool ImagesHasBeenSet() const;

                private:

                    /**
                     * <p>产品描述。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>产品图的输入信息。</p>
                     */
                    std::vector<CloneViralInputFileInfo> m_images;
                    bool m_imagesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALPRODUCT_H_
