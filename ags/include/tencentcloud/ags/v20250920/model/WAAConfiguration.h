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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_WAACONFIGURATION_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_WAACONFIGURATION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/Resolution.h>
#include <tencentcloud/ags/v20250920/model/InitScript.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * waa自定义配置项
                */
                class WAAConfiguration : public AbstractModel
                {
                public:
                    WAAConfiguration();
                    ~WAAConfiguration() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>自定义waa镜像ID</p>
                     * @return ImageId <p>自定义waa镜像ID</p>
                     * 
                     */
                    std::string GetImageId() const;

                    /**
                     * 设置<p>自定义waa镜像ID</p>
                     * @param _imageId <p>自定义waa镜像ID</p>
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
                     * 获取<p>WAA 沙箱的桌面分辨率配置，单位为像素。</p>
                     * @return Resolution <p>WAA 沙箱的桌面分辨率配置，单位为像素。</p>
                     * 
                     */
                    Resolution GetResolution() const;

                    /**
                     * 设置<p>WAA 沙箱的桌面分辨率配置，单位为像素。</p>
                     * @param _resolution <p>WAA 沙箱的桌面分辨率配置，单位为像素。</p>
                     * 
                     */
                    void SetResolution(const Resolution& _resolution);

                    /**
                     * 判断参数 Resolution 是否已赋值
                     * @return Resolution 是否已赋值
                     * 
                     */
                    bool ResolutionHasBeenSet() const;

                    /**
                     * 获取<p>WAA 沙箱实例的一次性初始化脚本，在实例交付前执行。</p>
                     * @return InitScript <p>WAA 沙箱实例的一次性初始化脚本，在实例交付前执行。</p>
                     * 
                     */
                    InitScript GetInitScript() const;

                    /**
                     * 设置<p>WAA 沙箱实例的一次性初始化脚本，在实例交付前执行。</p>
                     * @param _initScript <p>WAA 沙箱实例的一次性初始化脚本，在实例交付前执行。</p>
                     * 
                     */
                    void SetInitScript(const InitScript& _initScript);

                    /**
                     * 判断参数 InitScript 是否已赋值
                     * @return InitScript 是否已赋值
                     * 
                     */
                    bool InitScriptHasBeenSet() const;

                private:

                    /**
                     * <p>自定义waa镜像ID</p>
                     */
                    std::string m_imageId;
                    bool m_imageIdHasBeenSet;

                    /**
                     * <p>WAA 沙箱的桌面分辨率配置，单位为像素。</p>
                     */
                    Resolution m_resolution;
                    bool m_resolutionHasBeenSet;

                    /**
                     * <p>WAA 沙箱实例的一次性初始化脚本，在实例交付前执行。</p>
                     */
                    InitScript m_initScript;
                    bool m_initScriptHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_WAACONFIGURATION_H_
