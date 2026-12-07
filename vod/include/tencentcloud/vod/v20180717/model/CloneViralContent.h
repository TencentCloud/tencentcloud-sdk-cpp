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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALCONTENT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALCONTENT_H_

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
                * 爆款复刻内容/风格参数。
                */
                class CloneViralContent : public AbstractModel
                {
                public:
                    CloneViralContent();
                    ~CloneViralContent() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>自定义提示词，对生成视频的要求。</p>
                     * @return UserPrompt <p>自定义提示词，对生成视频的要求。</p>
                     * 
                     */
                    std::string GetUserPrompt() const;

                    /**
                     * 设置<p>自定义提示词，对生成视频的要求。</p>
                     * @param _userPrompt <p>自定义提示词，对生成视频的要求。</p>
                     * 
                     */
                    void SetUserPrompt(const std::string& _userPrompt);

                    /**
                     * 判断参数 UserPrompt 是否已赋值
                     * @return UserPrompt 是否已赋值
                     * 
                     */
                    bool UserPromptHasBeenSet() const;

                    /**
                     * 获取<p>生成视频的目标语言。</p><p>枚举值：</p><ul><li>zh： 中文。</li><li>en： 英文。</li><li>ja： 日文。</li><li>ko： 韩文。</li><li>es： 西班牙文。</li><li>pt： 葡萄牙文。</li><li>instrumental： 纯音乐无口播。</li></ul><p>默认值：不指定。</p>
                     * @return Language <p>生成视频的目标语言。</p><p>枚举值：</p><ul><li>zh： 中文。</li><li>en： 英文。</li><li>ja： 日文。</li><li>ko： 韩文。</li><li>es： 西班牙文。</li><li>pt： 葡萄牙文。</li><li>instrumental： 纯音乐无口播。</li></ul><p>默认值：不指定。</p>
                     * 
                     */
                    std::string GetLanguage() const;

                    /**
                     * 设置<p>生成视频的目标语言。</p><p>枚举值：</p><ul><li>zh： 中文。</li><li>en： 英文。</li><li>ja： 日文。</li><li>ko： 韩文。</li><li>es： 西班牙文。</li><li>pt： 葡萄牙文。</li><li>instrumental： 纯音乐无口播。</li></ul><p>默认值：不指定。</p>
                     * @param _language <p>生成视频的目标语言。</p><p>枚举值：</p><ul><li>zh： 中文。</li><li>en： 英文。</li><li>ja： 日文。</li><li>ko： 韩文。</li><li>es： 西班牙文。</li><li>pt： 葡萄牙文。</li><li>instrumental： 纯音乐无口播。</li></ul><p>默认值：不指定。</p>
                     * 
                     */
                    void SetLanguage(const std::string& _language);

                    /**
                     * 判断参数 Language 是否已赋值
                     * @return Language 是否已赋值
                     * 
                     */
                    bool LanguageHasBeenSet() const;

                    /**
                     * 获取<p>目标市场。</p><p>枚举值：</p><ul><li>north_america： 北美。</li><li>europe： 欧洲。</li><li>china： 中国。</li><li>japan： 日本。</li><li>korea： 韩国。</li><li>sea： 东南亚。</li><li>brazil： 巴西。</li></ul><p>默认值：不指定。</p>
                     * @return Market <p>目标市场。</p><p>枚举值：</p><ul><li>north_america： 北美。</li><li>europe： 欧洲。</li><li>china： 中国。</li><li>japan： 日本。</li><li>korea： 韩国。</li><li>sea： 东南亚。</li><li>brazil： 巴西。</li></ul><p>默认值：不指定。</p>
                     * 
                     */
                    std::string GetMarket() const;

                    /**
                     * 设置<p>目标市场。</p><p>枚举值：</p><ul><li>north_america： 北美。</li><li>europe： 欧洲。</li><li>china： 中国。</li><li>japan： 日本。</li><li>korea： 韩国。</li><li>sea： 东南亚。</li><li>brazil： 巴西。</li></ul><p>默认值：不指定。</p>
                     * @param _market <p>目标市场。</p><p>枚举值：</p><ul><li>north_america： 北美。</li><li>europe： 欧洲。</li><li>china： 中国。</li><li>japan： 日本。</li><li>korea： 韩国。</li><li>sea： 东南亚。</li><li>brazil： 巴西。</li></ul><p>默认值：不指定。</p>
                     * 
                     */
                    void SetMarket(const std::string& _market);

                    /**
                     * 判断参数 Market 是否已赋值
                     * @return Market 是否已赋值
                     * 
                     */
                    bool MarketHasBeenSet() const;

                    /**
                     * 获取<p>裂变程度。</p><p>枚举值：</p><ul><li>exact： 精准1:1复刻。</li><li>low： 低。</li><li>medium： 中等。</li><li>high： 高。</li></ul>
                     * @return FissionLevel <p>裂变程度。</p><p>枚举值：</p><ul><li>exact： 精准1:1复刻。</li><li>low： 低。</li><li>medium： 中等。</li><li>high： 高。</li></ul>
                     * 
                     */
                    std::string GetFissionLevel() const;

                    /**
                     * 设置<p>裂变程度。</p><p>枚举值：</p><ul><li>exact： 精准1:1复刻。</li><li>low： 低。</li><li>medium： 中等。</li><li>high： 高。</li></ul>
                     * @param _fissionLevel <p>裂变程度。</p><p>枚举值：</p><ul><li>exact： 精准1:1复刻。</li><li>low： 低。</li><li>medium： 中等。</li><li>high： 高。</li></ul>
                     * 
                     */
                    void SetFissionLevel(const std::string& _fissionLevel);

                    /**
                     * 判断参数 FissionLevel 是否已赋值
                     * @return FissionLevel 是否已赋值
                     * 
                     */
                    bool FissionLevelHasBeenSet() const;

                private:

                    /**
                     * <p>自定义提示词，对生成视频的要求。</p>
                     */
                    std::string m_userPrompt;
                    bool m_userPromptHasBeenSet;

                    /**
                     * <p>生成视频的目标语言。</p><p>枚举值：</p><ul><li>zh： 中文。</li><li>en： 英文。</li><li>ja： 日文。</li><li>ko： 韩文。</li><li>es： 西班牙文。</li><li>pt： 葡萄牙文。</li><li>instrumental： 纯音乐无口播。</li></ul><p>默认值：不指定。</p>
                     */
                    std::string m_language;
                    bool m_languageHasBeenSet;

                    /**
                     * <p>目标市场。</p><p>枚举值：</p><ul><li>north_america： 北美。</li><li>europe： 欧洲。</li><li>china： 中国。</li><li>japan： 日本。</li><li>korea： 韩国。</li><li>sea： 东南亚。</li><li>brazil： 巴西。</li></ul><p>默认值：不指定。</p>
                     */
                    std::string m_market;
                    bool m_marketHasBeenSet;

                    /**
                     * <p>裂变程度。</p><p>枚举值：</p><ul><li>exact： 精准1:1复刻。</li><li>low： 低。</li><li>medium： 中等。</li><li>high： 高。</li></ul>
                     */
                    std::string m_fissionLevel;
                    bool m_fissionLevelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALCONTENT_H_
