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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_FACESWAPPERSON_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_FACESWAPPERSON_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 视频形象信息
                */
                class FaceSwapPerson : public AbstractModel
                {
                public:
                    FaceSwapPerson();
                    ~FaceSwapPerson() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>源人脸数组。需输入该人物的全部参考图（同一个人的不同角度/表情）。</p>
                     * @return SrcImages <p>源人脸数组。需输入该人物的全部参考图（同一个人的不同角度/表情）。</p>
                     * 
                     */
                    std::vector<std::string> GetSrcImages() const;

                    /**
                     * 设置<p>源人脸数组。需输入该人物的全部参考图（同一个人的不同角度/表情）。</p>
                     * @param _srcImages <p>源人脸数组。需输入该人物的全部参考图（同一个人的不同角度/表情）。</p>
                     * 
                     */
                    void SetSrcImages(const std::vector<std::string>& _srcImages);

                    /**
                     * 判断参数 SrcImages 是否已赋值
                     * @return SrcImages 是否已赋值
                     * 
                     */
                    bool SrcImagesHasBeenSet() const;

                    /**
                     * 获取<p>目标人脸图。</p>
                     * @return DstImage <p>目标人脸图。</p>
                     * 
                     */
                    std::string GetDstImage() const;

                    /**
                     * 设置<p>目标人脸图。</p>
                     * @param _dstImage <p>目标人脸图。</p>
                     * 
                     */
                    void SetDstImage(const std::string& _dstImage);

                    /**
                     * 判断参数 DstImage 是否已赋值
                     * @return DstImage 是否已赋值
                     * 
                     */
                    bool DstImageHasBeenSet() const;

                private:

                    /**
                     * <p>源人脸数组。需输入该人物的全部参考图（同一个人的不同角度/表情）。</p>
                     */
                    std::vector<std::string> m_srcImages;
                    bool m_srcImagesHasBeenSet;

                    /**
                     * <p>目标人脸图。</p>
                     */
                    std::string m_dstImage;
                    bool m_dstImageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_FACESWAPPERSON_H_
