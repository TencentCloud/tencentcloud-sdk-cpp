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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_LIVEAVATARMATERIALS_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_LIVEAVATARMATERIALS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * 一些素材库，用于实时会话过程中增加参考图等
                */
                class LiveAvatarMaterials : public AbstractModel
                {
                public:
                    LiveAvatarMaterials();
                    ~LiveAvatarMaterials() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>切换场景所需要的参考图</p>
                     * @return ImageUri <p>切换场景所需要的参考图</p>
                     * 
                     */
                    std::string GetImageUri() const;

                    /**
                     * 设置<p>切换场景所需要的参考图</p>
                     * @param _imageUri <p>切换场景所需要的参考图</p>
                     * 
                     */
                    void SetImageUri(const std::string& _imageUri);

                    /**
                     * 判断参数 ImageUri 是否已赋值
                     * @return ImageUri 是否已赋值
                     * 
                     */
                    bool ImageUriHasBeenSet() const;

                    /**
                     * 获取<p>每张参考图的唯一标识，由调用方自己定义，核心作用是后续能定点移除这张图</p>
                     * @return ImageId <p>每张参考图的唯一标识，由调用方自己定义，核心作用是后续能定点移除这张图</p>
                     * 
                     */
                    std::string GetImageId() const;

                    /**
                     * 设置<p>每张参考图的唯一标识，由调用方自己定义，核心作用是后续能定点移除这张图</p>
                     * @param _imageId <p>每张参考图的唯一标识，由调用方自己定义，核心作用是后续能定点移除这张图</p>
                     * 
                     */
                    void SetImageId(const std::string& _imageId);

                    /**
                     * 判断参数 ImageId 是否已赋值
                     * @return ImageId 是否已赋值
                     * 
                     */
                    bool ImageIdHasBeenSet() const;

                    /**
                     * 获取<p>切换场景的类型</p><p>枚举值：</p><ul><li>object： 加手持物或者道具</li><li>garment： 换装</li><li>background： 换背景</li></ul><p>默认值：为空，表示服务端自动识别</p>
                     * @return Kind <p>切换场景的类型</p><p>枚举值：</p><ul><li>object： 加手持物或者道具</li><li>garment： 换装</li><li>background： 换背景</li></ul><p>默认值：为空，表示服务端自动识别</p>
                     * 
                     */
                    std::string GetKind() const;

                    /**
                     * 设置<p>切换场景的类型</p><p>枚举值：</p><ul><li>object： 加手持物或者道具</li><li>garment： 换装</li><li>background： 换背景</li></ul><p>默认值：为空，表示服务端自动识别</p>
                     * @param _kind <p>切换场景的类型</p><p>枚举值：</p><ul><li>object： 加手持物或者道具</li><li>garment： 换装</li><li>background： 换背景</li></ul><p>默认值：为空，表示服务端自动识别</p>
                     * 
                     */
                    void SetKind(const std::string& _kind);

                    /**
                     * 判断参数 Kind 是否已赋值
                     * @return Kind 是否已赋值
                     * 
                     */
                    bool KindHasBeenSet() const;

                    /**
                     * 获取<p>切换场景，配合参考图，更好的呈现效果</p>
                     * @return UserText <p>切换场景，配合参考图，更好的呈现效果</p>
                     * 
                     */
                    std::string GetUserText() const;

                    /**
                     * 设置<p>切换场景，配合参考图，更好的呈现效果</p>
                     * @param _userText <p>切换场景，配合参考图，更好的呈现效果</p>
                     * 
                     */
                    void SetUserText(const std::string& _userText);

                    /**
                     * 判断参数 UserText 是否已赋值
                     * @return UserText 是否已赋值
                     * 
                     */
                    bool UserTextHasBeenSet() const;

                private:

                    /**
                     * <p>切换场景所需要的参考图</p>
                     */
                    std::string m_imageUri;
                    bool m_imageUriHasBeenSet;

                    /**
                     * <p>每张参考图的唯一标识，由调用方自己定义，核心作用是后续能定点移除这张图</p>
                     */
                    std::string m_imageId;
                    bool m_imageIdHasBeenSet;

                    /**
                     * <p>切换场景的类型</p><p>枚举值：</p><ul><li>object： 加手持物或者道具</li><li>garment： 换装</li><li>background： 换背景</li></ul><p>默认值：为空，表示服务端自动识别</p>
                     */
                    std::string m_kind;
                    bool m_kindHasBeenSet;

                    /**
                     * <p>切换场景，配合参考图，更好的呈现效果</p>
                     */
                    std::string m_userText;
                    bool m_userTextHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_LIVEAVATARMATERIALS_H_
