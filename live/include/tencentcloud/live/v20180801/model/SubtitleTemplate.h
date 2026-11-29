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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_SUBTITLETEMPLATE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_SUBTITLETEMPLATE_H_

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
                * 字幕模板。
                */
                class SubtitleTemplate : public AbstractModel
                {
                public:
                    SubtitleTemplate();
                    ~SubtitleTemplate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模板 ID 。 CreateSubtitleTemplate 时，此参数不传。<br>ModifySubtitleTemplate 时，此参数必传。</p>
                     * @return TemplateId <p>模板 ID 。 CreateSubtitleTemplate 时，此参数不传。<br>ModifySubtitleTemplate 时，此参数必传。</p>
                     * 
                     */
                    int64_t GetTemplateId() const;

                    /**
                     * 设置<p>模板 ID 。 CreateSubtitleTemplate 时，此参数不传。<br>ModifySubtitleTemplate 时，此参数必传。</p>
                     * @param _templateId <p>模板 ID 。 CreateSubtitleTemplate 时，此参数不传。<br>ModifySubtitleTemplate 时，此参数必传。</p>
                     * 
                     */
                    void SetTemplateId(const int64_t& _templateId);

                    /**
                     * 判断参数 TemplateId 是否已赋值
                     * @return TemplateId 是否已赋值
                     * 
                     */
                    bool TemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>模板名称。 CreateSubtitleTemplate 必填。前缀必须为subtitle ，名称总长度为9-38字节。</p>
                     * @return TemplateName <p>模板名称。 CreateSubtitleTemplate 必填。前缀必须为subtitle ，名称总长度为9-38字节。</p>
                     * 
                     */
                    std::string GetTemplateName() const;

                    /**
                     * 设置<p>模板名称。 CreateSubtitleTemplate 必填。前缀必须为subtitle ，名称总长度为9-38字节。</p>
                     * @param _templateName <p>模板名称。 CreateSubtitleTemplate 必填。前缀必须为subtitle ，名称总长度为9-38字节。</p>
                     * 
                     */
                    void SetTemplateName(const std::string& _templateName);

                    /**
                     * 判断参数 TemplateName 是否已赋值
                     * @return TemplateName 是否已赋值
                     * 
                     */
                    bool TemplateNameHasBeenSet() const;

                    /**
                     * 获取<p>字幕描述信息。</p>
                     * @return Description <p>字幕描述信息。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>字幕描述信息。</p>
                     * @param _description <p>字幕描述信息。</p>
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
                     * 获取<p>字体。</p>
                     * @return Font <p>字体。</p>
                     * 
                     */
                    std::string GetFont() const;

                    /**
                     * 设置<p>字体。</p>
                     * @param _font <p>字体。</p>
                     * 
                     */
                    void SetFont(const std::string& _font);

                    /**
                     * 判断参数 Font 是否已赋值
                     * @return Font 是否已赋值
                     * 
                     */
                    bool FontHasBeenSet() const;

                    /**
                     * 获取<p>字体颜色。</p>
                     * @return FontColor <p>字体颜色。</p>
                     * 
                     */
                    std::string GetFontColor() const;

                    /**
                     * 设置<p>字体颜色。</p>
                     * @param _fontColor <p>字体颜色。</p>
                     * 
                     */
                    void SetFontColor(const std::string& _fontColor);

                    /**
                     * 判断参数 FontColor 是否已赋值
                     * @return FontColor 是否已赋值
                     * 
                     */
                    bool FontColorHasBeenSet() const;

                    /**
                     * 获取<p>是否展示背景框。0：不展示；3：展示。</p>
                     * @return DisplayBackgroundBox <p>是否展示背景框。0：不展示；3：展示。</p>
                     * 
                     */
                    int64_t GetDisplayBackgroundBox() const;

                    /**
                     * 设置<p>是否展示背景框。0：不展示；3：展示。</p>
                     * @param _displayBackgroundBox <p>是否展示背景框。0：不展示；3：展示。</p>
                     * 
                     */
                    void SetDisplayBackgroundBox(const int64_t& _displayBackgroundBox);

                    /**
                     * 判断参数 DisplayBackgroundBox 是否已赋值
                     * @return DisplayBackgroundBox 是否已赋值
                     * 
                     */
                    bool DisplayBackgroundBoxHasBeenSet() const;

                    /**
                     * 获取<p>水平距离。</p>
                     * @return XPositionPercent <p>水平距离。</p>
                     * 
                     */
                    int64_t GetXPositionPercent() const;

                    /**
                     * 设置<p>水平距离。</p>
                     * @param _xPositionPercent <p>水平距离。</p>
                     * 
                     */
                    void SetXPositionPercent(const int64_t& _xPositionPercent);

                    /**
                     * 判断参数 XPositionPercent 是否已赋值
                     * @return XPositionPercent 是否已赋值
                     * 
                     */
                    bool XPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>垂直距离。</p>
                     * @return YPositionPercent <p>垂直距离。</p>
                     * 
                     */
                    int64_t GetYPositionPercent() const;

                    /**
                     * 设置<p>垂直距离。</p>
                     * @param _yPositionPercent <p>垂直距离。</p>
                     * 
                     */
                    void SetYPositionPercent(const int64_t& _yPositionPercent);

                    /**
                     * 判断参数 YPositionPercent 是否已赋值
                     * @return YPositionPercent 是否已赋值
                     * 
                     */
                    bool YPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>最大显示行数。</p>
                     * @return MaxLines <p>最大显示行数。</p>
                     * 
                     */
                    int64_t GetMaxLines() const;

                    /**
                     * 设置<p>最大显示行数。</p>
                     * @param _maxLines <p>最大显示行数。</p>
                     * 
                     */
                    void SetMaxLines(const int64_t& _maxLines);

                    /**
                     * 判断参数 MaxLines 是否已赋值
                     * @return MaxLines 是否已赋值
                     * 
                     */
                    bool MaxLinesHasBeenSet() const;

                    /**
                     * 获取<p>每行最大字数。</p>
                     * @return MaxWordsPerLine <p>每行最大字数。</p>
                     * 
                     */
                    int64_t GetMaxWordsPerLine() const;

                    /**
                     * 设置<p>每行最大字数。</p>
                     * @param _maxWordsPerLine <p>每行最大字数。</p>
                     * 
                     */
                    void SetMaxWordsPerLine(const int64_t& _maxWordsPerLine);

                    /**
                     * 判断参数 MaxWordsPerLine 是否已赋值
                     * @return MaxWordsPerLine 是否已赋值
                     * 
                     */
                    bool MaxWordsPerLineHasBeenSet() const;

                    /**
                     * 获取<p>预览内容。</p>
                     * @return PreviewContent <p>预览内容。</p>
                     * 
                     */
                    std::string GetPreviewContent() const;

                    /**
                     * 设置<p>预览内容。</p>
                     * @param _previewContent <p>预览内容。</p>
                     * 
                     */
                    void SetPreviewContent(const std::string& _previewContent);

                    /**
                     * 判断参数 PreviewContent 是否已赋值
                     * @return PreviewContent 是否已赋值
                     * 
                     */
                    bool PreviewContentHasBeenSet() const;

                    /**
                     * 获取<p>预览窗口宽。</p>
                     * @return PreviewWindowWidth <p>预览窗口宽。</p>
                     * 
                     */
                    int64_t GetPreviewWindowWidth() const;

                    /**
                     * 设置<p>预览窗口宽。</p>
                     * @param _previewWindowWidth <p>预览窗口宽。</p>
                     * 
                     */
                    void SetPreviewWindowWidth(const int64_t& _previewWindowWidth);

                    /**
                     * 判断参数 PreviewWindowWidth 是否已赋值
                     * @return PreviewWindowWidth 是否已赋值
                     * 
                     */
                    bool PreviewWindowWidthHasBeenSet() const;

                    /**
                     * 获取<p>预览窗口高。</p>
                     * @return PreviewWindowHeight <p>预览窗口高。</p>
                     * 
                     */
                    int64_t GetPreviewWindowHeight() const;

                    /**
                     * 设置<p>预览窗口高。</p>
                     * @param _previewWindowHeight <p>预览窗口高。</p>
                     * 
                     */
                    void SetPreviewWindowHeight(const int64_t& _previewWindowHeight);

                    /**
                     * 判断参数 PreviewWindowHeight 是否已赋值
                     * @return PreviewWindowHeight 是否已赋值
                     * 
                     */
                    bool PreviewWindowHeightHasBeenSet() const;

                    /**
                     * 获取<p>背景框颜色。</p>
                     * @return BackgroundBoxColor <p>背景框颜色。</p>
                     * 
                     */
                    int64_t GetBackgroundBoxColor() const;

                    /**
                     * 设置<p>背景框颜色。</p>
                     * @param _backgroundBoxColor <p>背景框颜色。</p>
                     * 
                     */
                    void SetBackgroundBoxColor(const int64_t& _backgroundBoxColor);

                    /**
                     * 判断参数 BackgroundBoxColor 是否已赋值
                     * @return BackgroundBoxColor 是否已赋值
                     * 
                     */
                    bool BackgroundBoxColorHasBeenSet() const;

                    /**
                     * 获取<p>背景框不透明度：0表示完全透明，100表示完全不透明。</p>
                     * @return BackgroundBoxAlpha <p>背景框不透明度：0表示完全透明，100表示完全不透明。</p>
                     * 
                     */
                    int64_t GetBackgroundBoxAlpha() const;

                    /**
                     * 设置<p>背景框不透明度：0表示完全透明，100表示完全不透明。</p>
                     * @param _backgroundBoxAlpha <p>背景框不透明度：0表示完全透明，100表示完全不透明。</p>
                     * 
                     */
                    void SetBackgroundBoxAlpha(const int64_t& _backgroundBoxAlpha);

                    /**
                     * 判断参数 BackgroundBoxAlpha 是否已赋值
                     * @return BackgroundBoxAlpha 是否已赋值
                     * 
                     */
                    bool BackgroundBoxAlphaHasBeenSet() const;

                    /**
                     * 获取<p>音视频源的语言类型。<br>zh（中文）、en（英语）、ja（日语）、ko（韩语）。</p>
                     * @return SourceLanguage <p>音视频源的语言类型。<br>zh（中文）、en（英语）、ja（日语）、ko（韩语）。</p>
                     * 
                     */
                    std::string GetSourceLanguage() const;

                    /**
                     * 设置<p>音视频源的语言类型。<br>zh（中文）、en（英语）、ja（日语）、ko（韩语）。</p>
                     * @param _sourceLanguage <p>音视频源的语言类型。<br>zh（中文）、en（英语）、ja（日语）、ko（韩语）。</p>
                     * 
                     */
                    void SetSourceLanguage(const std::string& _sourceLanguage);

                    /**
                     * 判断参数 SourceLanguage 是否已赋值
                     * @return SourceLanguage 是否已赋值
                     * 
                     */
                    bool SourceLanguageHasBeenSet() const;

                    /**
                     * 获取<p>目标语言。</p>
                     * @return TargetLanguage <p>目标语言。</p>
                     * 
                     */
                    std::vector<std::string> GetTargetLanguage() const;

                    /**
                     * 设置<p>目标语言。</p>
                     * @param _targetLanguage <p>目标语言。</p>
                     * 
                     */
                    void SetTargetLanguage(const std::vector<std::string>& _targetLanguage);

                    /**
                     * 判断参数 TargetLanguage 是否已赋值
                     * @return TargetLanguage 是否已赋值
                     * 
                     */
                    bool TargetLanguageHasBeenSet() const;

                    /**
                     * 获取<p>int</p><p>默认值：0</p><p>模式：0.字幕、1.字幕+同声传译。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Type <p>int</p><p>默认值：0</p><p>模式：0.字幕、1.字幕+同声传译。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>int</p><p>默认值：0</p><p>模式：0.字幕、1.字幕+同声传译。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _type <p>int</p><p>默认值：0</p><p>模式：0.字幕、1.字幕+同声传译。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>翻译字幕字体。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TranslateSubtitleFont <p>翻译字幕字体。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTranslateSubtitleFont() const;

                    /**
                     * 设置<p>翻译字幕字体。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _translateSubtitleFont <p>翻译字幕字体。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTranslateSubtitleFont(const std::string& _translateSubtitleFont);

                    /**
                     * 判断参数 TranslateSubtitleFont 是否已赋值
                     * @return TranslateSubtitleFont 是否已赋值
                     * 
                     */
                    bool TranslateSubtitleFontHasBeenSet() const;

                    /**
                     * 获取<p>翻译字体的颜色。</p>
                     * @return TranslateSubtitleFontColor <p>翻译字体的颜色。</p>
                     * 
                     */
                    int64_t GetTranslateSubtitleFontColor() const;

                    /**
                     * 设置<p>翻译字体的颜色。</p>
                     * @param _translateSubtitleFontColor <p>翻译字体的颜色。</p>
                     * 
                     */
                    void SetTranslateSubtitleFontColor(const int64_t& _translateSubtitleFontColor);

                    /**
                     * 判断参数 TranslateSubtitleFontColor 是否已赋值
                     * @return TranslateSubtitleFontColor 是否已赋值
                     * 
                     */
                    bool TranslateSubtitleFontColorHasBeenSet() const;

                    /**
                     * 获取<p>字幕展示效果。1:延时稳态展示; 2.实时动态展示。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DisplayMode <p>字幕展示效果。1:延时稳态展示; 2.实时动态展示。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetDisplayMode() const;

                    /**
                     * 设置<p>字幕展示效果。1:延时稳态展示; 2.实时动态展示。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _displayMode <p>字幕展示效果。1:延时稳态展示; 2.实时动态展示。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDisplayMode(const int64_t& _displayMode);

                    /**
                     * 判断参数 DisplayMode 是否已赋值
                     * @return DisplayMode 是否已赋值
                     * 
                     */
                    bool DisplayModeHasBeenSet() const;

                    /**
                     * 获取<p>字幕延迟展示时间,单位毫秒,只当display_mode为1时生效。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DelayTimeMS <p>字幕延迟展示时间,单位毫秒,只当display_mode为1时生效。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetDelayTimeMS() const;

                    /**
                     * 设置<p>字幕延迟展示时间,单位毫秒,只当display_mode为1时生效。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _delayTimeMS <p>字幕延迟展示时间,单位毫秒,只当display_mode为1时生效。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDelayTimeMS(const int64_t& _delayTimeMS);

                    /**
                     * 判断参数 DelayTimeMS 是否已赋值
                     * @return DelayTimeMS 是否已赋值
                     * 
                     */
                    bool DelayTimeMSHasBeenSet() const;

                    /**
                     * 获取<p>热词 ID 。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HotWordsConfID <p>热词 ID 。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetHotWordsConfID() const;

                    /**
                     * 设置<p>热词 ID 。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hotWordsConfID <p>热词 ID 。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHotWordsConfID(const int64_t& _hotWordsConfID);

                    /**
                     * 判断参数 HotWordsConfID 是否已赋值
                     * @return HotWordsConfID 是否已赋值
                     * 
                     */
                    bool HotWordsConfIDHasBeenSet() const;

                    /**
                     * 获取<p>术语库id。</p>
                     * @return TermBaseConfID <p>术语库id。</p>
                     * 
                     */
                    int64_t GetTermBaseConfID() const;

                    /**
                     * 设置<p>术语库id。</p>
                     * @param _termBaseConfID <p>术语库id。</p>
                     * 
                     */
                    void SetTermBaseConfID(const int64_t& _termBaseConfID);

                    /**
                     * 判断参数 TermBaseConfID 是否已赋值
                     * @return TermBaseConfID 是否已赋值
                     * 
                     */
                    bool TermBaseConfIDHasBeenSet() const;

                    /**
                     * 获取<p>字幕背景类型, 1:预置样式, 2:自定义上传。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackgroundType <p>字幕背景类型, 1:预置样式, 2:自定义上传。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBackgroundType() const;

                    /**
                     * 设置<p>字幕背景类型, 1:预置样式, 2:自定义上传。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backgroundType <p>字幕背景类型, 1:预置样式, 2:自定义上传。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackgroundType(const int64_t& _backgroundType);

                    /**
                     * 判断参数 BackgroundType 是否已赋值
                     * @return BackgroundType 是否已赋值
                     * 
                     */
                    bool BackgroundTypeHasBeenSet() const;

                    /**
                     * 获取<p>文本框的宽度占视频总宽度的百分比，范围是0-100。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TextBoxWidthPercent <p>文本框的宽度占视频总宽度的百分比，范围是0-100。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTextBoxWidthPercent() const;

                    /**
                     * 设置<p>文本框的宽度占视频总宽度的百分比，范围是0-100。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _textBoxWidthPercent <p>文本框的宽度占视频总宽度的百分比，范围是0-100。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTextBoxWidthPercent(const int64_t& _textBoxWidthPercent);

                    /**
                     * 判断参数 TextBoxWidthPercent 是否已赋值
                     * @return TextBoxWidthPercent 是否已赋值
                     * 
                     */
                    bool TextBoxWidthPercentHasBeenSet() const;

                    /**
                     * 获取<p>背景图片的url，图片上传到cos后的地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackgroudPicURL <p>背景图片的url，图片上传到cos后的地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBackgroudPicURL() const;

                    /**
                     * 设置<p>背景图片的url，图片上传到cos后的地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backgroudPicURL <p>背景图片的url，图片上传到cos后的地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackgroudPicURL(const std::string& _backgroudPicURL);

                    /**
                     * 判断参数 BackgroudPicURL 是否已赋值
                     * @return BackgroudPicURL 是否已赋值
                     * 
                     */
                    bool BackgroudPicURLHasBeenSet() const;

                    /**
                     * 获取<p>背景图片距 字幕内容最左侧的距离 占视频总宽度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackgroundPicXPositionPercent <p>背景图片距 字幕内容最左侧的距离 占视频总宽度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBackgroundPicXPositionPercent() const;

                    /**
                     * 设置<p>背景图片距 字幕内容最左侧的距离 占视频总宽度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backgroundPicXPositionPercent <p>背景图片距 字幕内容最左侧的距离 占视频总宽度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackgroundPicXPositionPercent(const int64_t& _backgroundPicXPositionPercent);

                    /**
                     * 判断参数 BackgroundPicXPositionPercent 是否已赋值
                     * @return BackgroundPicXPositionPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicXPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>背景图片距 字幕内容最左上角的距离 占视频总高度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackgroundPicYPositionPercent <p>背景图片距 字幕内容最左上角的距离 占视频总高度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBackgroundPicYPositionPercent() const;

                    /**
                     * 设置<p>背景图片距 字幕内容最左上角的距离 占视频总高度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backgroundPicYPositionPercent <p>背景图片距 字幕内容最左上角的距离 占视频总高度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackgroundPicYPositionPercent(const int64_t& _backgroundPicYPositionPercent);

                    /**
                     * 判断参数 BackgroundPicYPositionPercent 是否已赋值
                     * @return BackgroundPicYPositionPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicYPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>背景图片的宽度占字幕总宽度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackgroundPicWidthPercent <p>背景图片的宽度占字幕总宽度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBackgroundPicWidthPercent() const;

                    /**
                     * 设置<p>背景图片的宽度占字幕总宽度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backgroundPicWidthPercent <p>背景图片的宽度占字幕总宽度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackgroundPicWidthPercent(const int64_t& _backgroundPicWidthPercent);

                    /**
                     * 判断参数 BackgroundPicWidthPercent 是否已赋值
                     * @return BackgroundPicWidthPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicWidthPercentHasBeenSet() const;

                    /**
                     * 获取<p>背景图片的高度占字幕总高度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BackgroundPicHeightPercent <p>背景图片的高度占字幕总高度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBackgroundPicHeightPercent() const;

                    /**
                     * 设置<p>背景图片的高度占字幕总高度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _backgroundPicHeightPercent <p>背景图片的高度占字幕总高度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBackgroundPicHeightPercent(const int64_t& _backgroundPicHeightPercent);

                    /**
                     * 判断参数 BackgroundPicHeightPercent 是否已赋值
                     * @return BackgroundPicHeightPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicHeightPercentHasBeenSet() const;

                    /**
                     * 获取<p>文本框与左侧的距离占视频总宽度的百分比，范围是0-10000</p>
                     * @return TextBoxXPositionPercent <p>文本框与左侧的距离占视频总宽度的百分比，范围是0-10000</p>
                     * 
                     */
                    int64_t GetTextBoxXPositionPercent() const;

                    /**
                     * 设置<p>文本框与左侧的距离占视频总宽度的百分比，范围是0-10000</p>
                     * @param _textBoxXPositionPercent <p>文本框与左侧的距离占视频总宽度的百分比，范围是0-10000</p>
                     * 
                     */
                    void SetTextBoxXPositionPercent(const int64_t& _textBoxXPositionPercent);

                    /**
                     * 判断参数 TextBoxXPositionPercent 是否已赋值
                     * @return TextBoxXPositionPercent 是否已赋值
                     * 
                     */
                    bool TextBoxXPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>文本框与底部的距离占视频总高度的百分比，范围是0-10000</p>
                     * @return TextBoxYPositionPercent <p>文本框与底部的距离占视频总高度的百分比，范围是0-10000</p>
                     * 
                     */
                    int64_t GetTextBoxYPositionPercent() const;

                    /**
                     * 设置<p>文本框与底部的距离占视频总高度的百分比，范围是0-10000</p>
                     * @param _textBoxYPositionPercent <p>文本框与底部的距离占视频总高度的百分比，范围是0-10000</p>
                     * 
                     */
                    void SetTextBoxYPositionPercent(const int64_t& _textBoxYPositionPercent);

                    /**
                     * 判断参数 TextBoxYPositionPercent 是否已赋值
                     * @return TextBoxYPositionPercent 是否已赋值
                     * 
                     */
                    bool TextBoxYPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>实时声译音色id,具体值需要参考腾讯云语音合成(TTS)服务支持的音色id列表。1代表同声的音色。</p>
                     * @return AudioTranslationVoiceType <p>实时声译音色id,具体值需要参考腾讯云语音合成(TTS)服务支持的音色id列表。1代表同声的音色。</p>
                     * 
                     */
                    int64_t GetAudioTranslationVoiceType() const;

                    /**
                     * 设置<p>实时声译音色id,具体值需要参考腾讯云语音合成(TTS)服务支持的音色id列表。1代表同声的音色。</p>
                     * @param _audioTranslationVoiceType <p>实时声译音色id,具体值需要参考腾讯云语音合成(TTS)服务支持的音色id列表。1代表同声的音色。</p>
                     * 
                     */
                    void SetAudioTranslationVoiceType(const int64_t& _audioTranslationVoiceType);

                    /**
                     * 判断参数 AudioTranslationVoiceType 是否已赋值
                     * @return AudioTranslationVoiceType 是否已赋值
                     * 
                     */
                    bool AudioTranslationVoiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>绑定的审核模板id</p><p>默认值：0</p><p>默认为0，代表没有绑定审核模板</p>
                     * @return AuditConfId <p>绑定的审核模板id</p><p>默认值：0</p><p>默认为0，代表没有绑定审核模板</p>
                     * 
                     */
                    int64_t GetAuditConfId() const;

                    /**
                     * 设置<p>绑定的审核模板id</p><p>默认值：0</p><p>默认为0，代表没有绑定审核模板</p>
                     * @param _auditConfId <p>绑定的审核模板id</p><p>默认值：0</p><p>默认为0，代表没有绑定审核模板</p>
                     * 
                     */
                    void SetAuditConfId(const int64_t& _auditConfId);

                    /**
                     * 判断参数 AuditConfId 是否已赋值
                     * @return AuditConfId 是否已赋值
                     * 
                     */
                    bool AuditConfIdHasBeenSet() const;

                    /**
                     * 获取<p>绑定的审核模板的biztype</p>
                     * @return AudioTextBizType <p>绑定的审核模板的biztype</p>
                     * 
                     */
                    std::string GetAudioTextBizType() const;

                    /**
                     * 设置<p>绑定的审核模板的biztype</p>
                     * @param _audioTextBizType <p>绑定的审核模板的biztype</p>
                     * 
                     */
                    void SetAudioTextBizType(const std::string& _audioTextBizType);

                    /**
                     * 判断参数 AudioTextBizType 是否已赋值
                     * @return AudioTextBizType 是否已赋值
                     * 
                     */
                    bool AudioTextBizTypeHasBeenSet() const;

                    /**
                     * 获取<p>字幕模式</p><p>枚举值：</p><ul><li>hardsub： 压制字幕（硬字幕，默认）</li><li>softsub： 外挂字幕（HLS + WebVTT)</li></ul><p>默认值：hardsub</p>
                     * @return Mode <p>字幕模式</p><p>枚举值：</p><ul><li>hardsub： 压制字幕（硬字幕，默认）</li><li>softsub： 外挂字幕（HLS + WebVTT)</li></ul><p>默认值：hardsub</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>字幕模式</p><p>枚举值：</p><ul><li>hardsub： 压制字幕（硬字幕，默认）</li><li>softsub： 外挂字幕（HLS + WebVTT)</li></ul><p>默认值：hardsub</p>
                     * @param _mode <p>字幕模式</p><p>枚举值：</p><ul><li>hardsub： 压制字幕（硬字幕，默认）</li><li>softsub： 外挂字幕（HLS + WebVTT)</li></ul><p>默认值：hardsub</p>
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
                     * 获取<p>单语或双语选项</p><p>枚举值：</p><ul><li>mono： 单语字幕</li><li>dual： 双语字幕</li></ul><p>默认值：mono</p>
                     * @return SubtitleLangType <p>单语或双语选项</p><p>枚举值：</p><ul><li>mono： 单语字幕</li><li>dual： 双语字幕</li></ul><p>默认值：mono</p>
                     * 
                     */
                    std::string GetSubtitleLangType() const;

                    /**
                     * 设置<p>单语或双语选项</p><p>枚举值：</p><ul><li>mono： 单语字幕</li><li>dual： 双语字幕</li></ul><p>默认值：mono</p>
                     * @param _subtitleLangType <p>单语或双语选项</p><p>枚举值：</p><ul><li>mono： 单语字幕</li><li>dual： 双语字幕</li></ul><p>默认值：mono</p>
                     * 
                     */
                    void SetSubtitleLangType(const std::string& _subtitleLangType);

                    /**
                     * 判断参数 SubtitleLangType 是否已赋值
                     * @return SubtitleLangType 是否已赋值
                     * 
                     */
                    bool SubtitleLangTypeHasBeenSet() const;

                private:

                    /**
                     * <p>模板 ID 。 CreateSubtitleTemplate 时，此参数不传。<br>ModifySubtitleTemplate 时，此参数必传。</p>
                     */
                    int64_t m_templateId;
                    bool m_templateIdHasBeenSet;

                    /**
                     * <p>模板名称。 CreateSubtitleTemplate 必填。前缀必须为subtitle ，名称总长度为9-38字节。</p>
                     */
                    std::string m_templateName;
                    bool m_templateNameHasBeenSet;

                    /**
                     * <p>字幕描述信息。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>字体。</p>
                     */
                    std::string m_font;
                    bool m_fontHasBeenSet;

                    /**
                     * <p>字体颜色。</p>
                     */
                    std::string m_fontColor;
                    bool m_fontColorHasBeenSet;

                    /**
                     * <p>是否展示背景框。0：不展示；3：展示。</p>
                     */
                    int64_t m_displayBackgroundBox;
                    bool m_displayBackgroundBoxHasBeenSet;

                    /**
                     * <p>水平距离。</p>
                     */
                    int64_t m_xPositionPercent;
                    bool m_xPositionPercentHasBeenSet;

                    /**
                     * <p>垂直距离。</p>
                     */
                    int64_t m_yPositionPercent;
                    bool m_yPositionPercentHasBeenSet;

                    /**
                     * <p>最大显示行数。</p>
                     */
                    int64_t m_maxLines;
                    bool m_maxLinesHasBeenSet;

                    /**
                     * <p>每行最大字数。</p>
                     */
                    int64_t m_maxWordsPerLine;
                    bool m_maxWordsPerLineHasBeenSet;

                    /**
                     * <p>预览内容。</p>
                     */
                    std::string m_previewContent;
                    bool m_previewContentHasBeenSet;

                    /**
                     * <p>预览窗口宽。</p>
                     */
                    int64_t m_previewWindowWidth;
                    bool m_previewWindowWidthHasBeenSet;

                    /**
                     * <p>预览窗口高。</p>
                     */
                    int64_t m_previewWindowHeight;
                    bool m_previewWindowHeightHasBeenSet;

                    /**
                     * <p>背景框颜色。</p>
                     */
                    int64_t m_backgroundBoxColor;
                    bool m_backgroundBoxColorHasBeenSet;

                    /**
                     * <p>背景框不透明度：0表示完全透明，100表示完全不透明。</p>
                     */
                    int64_t m_backgroundBoxAlpha;
                    bool m_backgroundBoxAlphaHasBeenSet;

                    /**
                     * <p>音视频源的语言类型。<br>zh（中文）、en（英语）、ja（日语）、ko（韩语）。</p>
                     */
                    std::string m_sourceLanguage;
                    bool m_sourceLanguageHasBeenSet;

                    /**
                     * <p>目标语言。</p>
                     */
                    std::vector<std::string> m_targetLanguage;
                    bool m_targetLanguageHasBeenSet;

                    /**
                     * <p>int</p><p>默认值：0</p><p>模式：0.字幕、1.字幕+同声传译。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>翻译字幕字体。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_translateSubtitleFont;
                    bool m_translateSubtitleFontHasBeenSet;

                    /**
                     * <p>翻译字体的颜色。</p>
                     */
                    int64_t m_translateSubtitleFontColor;
                    bool m_translateSubtitleFontColorHasBeenSet;

                    /**
                     * <p>字幕展示效果。1:延时稳态展示; 2.实时动态展示。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_displayMode;
                    bool m_displayModeHasBeenSet;

                    /**
                     * <p>字幕延迟展示时间,单位毫秒,只当display_mode为1时生效。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_delayTimeMS;
                    bool m_delayTimeMSHasBeenSet;

                    /**
                     * <p>热词 ID 。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_hotWordsConfID;
                    bool m_hotWordsConfIDHasBeenSet;

                    /**
                     * <p>术语库id。</p>
                     */
                    int64_t m_termBaseConfID;
                    bool m_termBaseConfIDHasBeenSet;

                    /**
                     * <p>字幕背景类型, 1:预置样式, 2:自定义上传。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_backgroundType;
                    bool m_backgroundTypeHasBeenSet;

                    /**
                     * <p>文本框的宽度占视频总宽度的百分比，范围是0-100。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_textBoxWidthPercent;
                    bool m_textBoxWidthPercentHasBeenSet;

                    /**
                     * <p>背景图片的url，图片上传到cos后的地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_backgroudPicURL;
                    bool m_backgroudPicURLHasBeenSet;

                    /**
                     * <p>背景图片距 字幕内容最左侧的距离 占视频总宽度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_backgroundPicXPositionPercent;
                    bool m_backgroundPicXPositionPercentHasBeenSet;

                    /**
                     * <p>背景图片距 字幕内容最左上角的距离 占视频总高度的百分比 范围是-10000-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_backgroundPicYPositionPercent;
                    bool m_backgroundPicYPositionPercentHasBeenSet;

                    /**
                     * <p>背景图片的宽度占字幕总宽度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_backgroundPicWidthPercent;
                    bool m_backgroundPicWidthPercentHasBeenSet;

                    /**
                     * <p>背景图片的高度占字幕总高度的百分比，范围是0-10000。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_backgroundPicHeightPercent;
                    bool m_backgroundPicHeightPercentHasBeenSet;

                    /**
                     * <p>文本框与左侧的距离占视频总宽度的百分比，范围是0-10000</p>
                     */
                    int64_t m_textBoxXPositionPercent;
                    bool m_textBoxXPositionPercentHasBeenSet;

                    /**
                     * <p>文本框与底部的距离占视频总高度的百分比，范围是0-10000</p>
                     */
                    int64_t m_textBoxYPositionPercent;
                    bool m_textBoxYPositionPercentHasBeenSet;

                    /**
                     * <p>实时声译音色id,具体值需要参考腾讯云语音合成(TTS)服务支持的音色id列表。1代表同声的音色。</p>
                     */
                    int64_t m_audioTranslationVoiceType;
                    bool m_audioTranslationVoiceTypeHasBeenSet;

                    /**
                     * <p>绑定的审核模板id</p><p>默认值：0</p><p>默认为0，代表没有绑定审核模板</p>
                     */
                    int64_t m_auditConfId;
                    bool m_auditConfIdHasBeenSet;

                    /**
                     * <p>绑定的审核模板的biztype</p>
                     */
                    std::string m_audioTextBizType;
                    bool m_audioTextBizTypeHasBeenSet;

                    /**
                     * <p>字幕模式</p><p>枚举值：</p><ul><li>hardsub： 压制字幕（硬字幕，默认）</li><li>softsub： 外挂字幕（HLS + WebVTT)</li></ul><p>默认值：hardsub</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>单语或双语选项</p><p>枚举值：</p><ul><li>mono： 单语字幕</li><li>dual： 双语字幕</li></ul><p>默认值：mono</p>
                     */
                    std::string m_subtitleLangType;
                    bool m_subtitleLangTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_SUBTITLETEMPLATE_H_
