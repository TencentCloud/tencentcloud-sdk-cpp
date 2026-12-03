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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_IMAGEERASEOBJECTCONFIG_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_IMAGEERASEOBJECTCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/MediaInputInfo.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * 图像通用物体擦除配置
                */
                class ImageEraseObjectConfig : public AbstractModel
                {
                public:
                    ImageEraseObjectConfig();
                    ~ImageEraseObjectConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>能力配置开关，可选值：</p><p>ON：开启；<br>OFF：关闭。<br>默认值：ON。</p>
                     * @return Switch <p>能力配置开关，可选值：</p><p>ON：开启；<br>OFF：关闭。<br>默认值：ON。</p>
                     * 
                     */
                    std::string GetSwitch() const;

                    /**
                     * 设置<p>能力配置开关，可选值：</p><p>ON：开启；<br>OFF：关闭。<br>默认值：ON。</p>
                     * @param _switch <p>能力配置开关，可选值：</p><p>ON：开启；<br>OFF：关闭。<br>默认值：ON。</p>
                     * 
                     */
                    void SetSwitch(const std::string& _switch);

                    /**
                     * 判断参数 Switch 是否已赋值
                     * @return Switch 是否已赋值
                     * 
                     */
                    bool SwitchHasBeenSet() const;

                    /**
                     * 获取<p>涂抹擦除的mask文件输入信息</p>
                     * @return MaskInfo <p>涂抹擦除的mask文件输入信息</p>
                     * 
                     */
                    MediaInputInfo GetMaskInfo() const;

                    /**
                     * 设置<p>涂抹擦除的mask文件输入信息</p>
                     * @param _maskInfo <p>涂抹擦除的mask文件输入信息</p>
                     * 
                     */
                    void SetMaskInfo(const MediaInputInfo& _maskInfo);

                    /**
                     * 判断参数 MaskInfo 是否已赋值
                     * @return MaskInfo 是否已赋值
                     * 
                     */
                    bool MaskInfoHasBeenSet() const;

                    /**
                     * 获取<p>不同擦除能力的模型档位，可选值：</p><p>枚举值：</p><p>erase-lite： 偏向擦除速度和性价比<br>erase-flash： 偏向擦除效果</p>
                     * @return Model <p>不同擦除能力的模型档位，可选值：</p><p>枚举值：</p><p>erase-lite： 偏向擦除速度和性价比<br>erase-flash： 偏向擦除效果</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>不同擦除能力的模型档位，可选值：</p><p>枚举值：</p><p>erase-lite： 偏向擦除速度和性价比<br>erase-flash： 偏向擦除效果</p>
                     * @param _model <p>不同擦除能力的模型档位，可选值：</p><p>枚举值：</p><p>erase-lite： 偏向擦除速度和性价比<br>erase-flash： 偏向擦除效果</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>当需要进行场景化自动擦除，设定需要擦除的对象。</p>
                     * @return ErasePrompt <p>当需要进行场景化自动擦除，设定需要擦除的对象。</p>
                     * 
                     */
                    std::string GetErasePrompt() const;

                    /**
                     * 设置<p>当需要进行场景化自动擦除，设定需要擦除的对象。</p>
                     * @param _erasePrompt <p>当需要进行场景化自动擦除，设定需要擦除的对象。</p>
                     * 
                     */
                    void SetErasePrompt(const std::string& _erasePrompt);

                    /**
                     * 判断参数 ErasePrompt 是否已赋值
                     * @return ErasePrompt 是否已赋值
                     * 
                     */
                    bool ErasePromptHasBeenSet() const;

                private:

                    /**
                     * <p>能力配置开关，可选值：</p><p>ON：开启；<br>OFF：关闭。<br>默认值：ON。</p>
                     */
                    std::string m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>涂抹擦除的mask文件输入信息</p>
                     */
                    MediaInputInfo m_maskInfo;
                    bool m_maskInfoHasBeenSet;

                    /**
                     * <p>不同擦除能力的模型档位，可选值：</p><p>枚举值：</p><p>erase-lite： 偏向擦除速度和性价比<br>erase-flash： 偏向擦除效果</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>当需要进行场景化自动擦除，设定需要擦除的对象。</p>
                     */
                    std::string m_erasePrompt;
                    bool m_erasePromptHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_IMAGEERASEOBJECTCONFIG_H_
