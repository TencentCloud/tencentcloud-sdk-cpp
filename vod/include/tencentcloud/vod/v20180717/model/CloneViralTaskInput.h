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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALTASKINPUT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALTASKINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/CloneViralInputFileInfo.h>
#include <tencentcloud/vod/v20180717/model/CloneViralProduct.h>
#include <tencentcloud/vod/v20180717/model/CloneViralContent.h>
#include <tencentcloud/vod/v20180717/model/CloneViralPersona.h>
#include <tencentcloud/vod/v20180717/model/CloneViralReference.h>
#include <tencentcloud/vod/v20180717/model/CloneViralOutputConfig.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 爆款复刻任务输入信息。
                */
                class CloneViralTaskInput : public AbstractModel
                {
                public:
                    CloneViralTaskInput();
                    ~CloneViralTaskInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>爆款复刻输入文件信息。</p>
                     * @return FileInfos <p>爆款复刻输入文件信息。</p>
                     * 
                     */
                    std::vector<CloneViralInputFileInfo> GetFileInfos() const;

                    /**
                     * 设置<p>爆款复刻输入文件信息。</p>
                     * @param _fileInfos <p>爆款复刻输入文件信息。</p>
                     * 
                     */
                    void SetFileInfos(const std::vector<CloneViralInputFileInfo>& _fileInfos);

                    /**
                     * 判断参数 FileInfos 是否已赋值
                     * @return FileInfos 是否已赋值
                     * 
                     */
                    bool FileInfosHasBeenSet() const;

                    /**
                     * 获取<p>生成模式。</p><p>枚举值：</p><ul><li>script： 脚本级爆款复刻。</li><li>motion： 动作级爆款复刻。</li></ul><p>默认值：script</p>
                     * @return Mode <p>生成模式。</p><p>枚举值：</p><ul><li>script： 脚本级爆款复刻。</li><li>motion： 动作级爆款复刻。</li></ul><p>默认值：script</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>生成模式。</p><p>枚举值：</p><ul><li>script： 脚本级爆款复刻。</li><li>motion： 动作级爆款复刻。</li></ul><p>默认值：script</p>
                     * @param _mode <p>生成模式。</p><p>枚举值：</p><ul><li>script： 脚本级爆款复刻。</li><li>motion： 动作级爆款复刻。</li></ul><p>默认值：script</p>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>产品信息。当生成模式 为 script 和 motion 时必填。</p>
                     * @return Product <p>产品信息。当生成模式 为 script 和 motion 时必填。</p>
                     * 
                     */
                    CloneViralProduct GetProduct() const;

                    /**
                     * 设置<p>产品信息。当生成模式 为 script 和 motion 时必填。</p>
                     * @param _product <p>产品信息。当生成模式 为 script 和 motion 时必填。</p>
                     * 
                     */
                    void SetProduct(const CloneViralProduct& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>内容/风格相关参数。</p>
                     * @return Content <p>内容/风格相关参数。</p>
                     * 
                     */
                    CloneViralContent GetContent() const;

                    /**
                     * 设置<p>内容/风格相关参数。</p>
                     * @param _content <p>内容/风格相关参数。</p>
                     * 
                     */
                    void SetContent(const CloneViralContent& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>模特形象相关参数。</p>
                     * @return Persona <p>模特形象相关参数。</p>
                     * 
                     */
                    CloneViralPersona GetPersona() const;

                    /**
                     * 设置<p>模特形象相关参数。</p>
                     * @param _persona <p>模特形象相关参数。</p>
                     * 
                     */
                    void SetPersona(const CloneViralPersona& _persona);

                    /**
                     * 判断参数 Persona 是否已赋值
                     * @return Persona 是否已赋值
                     * 
                     */
                    bool PersonaHasBeenSet() const;

                    /**
                     * 获取<p>其他参考素材（如背景、服装）。</p>
                     * @return Reference <p>其他参考素材（如背景、服装）。</p>
                     * 
                     */
                    CloneViralReference GetReference() const;

                    /**
                     * 设置<p>其他参考素材（如背景、服装）。</p>
                     * @param _reference <p>其他参考素材（如背景、服装）。</p>
                     * 
                     */
                    void SetReference(const CloneViralReference& _reference);

                    /**
                     * 判断参数 Reference 是否已赋值
                     * @return Reference 是否已赋值
                     * 
                     */
                    bool ReferenceHasBeenSet() const;

                    /**
                     * 获取<p>输出配置信息。</p>
                     * @return OutputConfig <p>输出配置信息。</p>
                     * 
                     */
                    CloneViralOutputConfig GetOutputConfig() const;

                    /**
                     * 设置<p>输出配置信息。</p>
                     * @param _outputConfig <p>输出配置信息。</p>
                     * 
                     */
                    void SetOutputConfig(const CloneViralOutputConfig& _outputConfig);

                    /**
                     * 判断参数 OutputConfig 是否已赋值
                     * @return OutputConfig 是否已赋值
                     * 
                     */
                    bool OutputConfigHasBeenSet() const;

                private:

                    /**
                     * <p>爆款复刻输入文件信息。</p>
                     */
                    std::vector<CloneViralInputFileInfo> m_fileInfos;
                    bool m_fileInfosHasBeenSet;

                    /**
                     * <p>生成模式。</p><p>枚举值：</p><ul><li>script： 脚本级爆款复刻。</li><li>motion： 动作级爆款复刻。</li></ul><p>默认值：script</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>产品信息。当生成模式 为 script 和 motion 时必填。</p>
                     */
                    CloneViralProduct m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>内容/风格相关参数。</p>
                     */
                    CloneViralContent m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>模特形象相关参数。</p>
                     */
                    CloneViralPersona m_persona;
                    bool m_personaHasBeenSet;

                    /**
                     * <p>其他参考素材（如背景、服装）。</p>
                     */
                    CloneViralReference m_reference;
                    bool m_referenceHasBeenSet;

                    /**
                     * <p>输出配置信息。</p>
                     */
                    CloneViralOutputConfig m_outputConfig;
                    bool m_outputConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALTASKINPUT_H_
