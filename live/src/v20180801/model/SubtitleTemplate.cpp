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

#include <tencentcloud/live/v20180801/model/SubtitleTemplate.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

SubtitleTemplate::SubtitleTemplate() :
    m_templateIdHasBeenSet(false),
    m_templateNameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_fontHasBeenSet(false),
    m_fontColorHasBeenSet(false),
    m_displayBackgroundBoxHasBeenSet(false),
    m_xPositionPercentHasBeenSet(false),
    m_yPositionPercentHasBeenSet(false),
    m_maxLinesHasBeenSet(false),
    m_maxWordsPerLineHasBeenSet(false),
    m_previewContentHasBeenSet(false),
    m_previewWindowWidthHasBeenSet(false),
    m_previewWindowHeightHasBeenSet(false),
    m_backgroundBoxColorHasBeenSet(false),
    m_backgroundBoxAlphaHasBeenSet(false),
    m_sourceLanguageHasBeenSet(false),
    m_targetLanguageHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_translateSubtitleFontHasBeenSet(false),
    m_translateSubtitleFontColorHasBeenSet(false),
    m_displayModeHasBeenSet(false),
    m_delayTimeMSHasBeenSet(false),
    m_hotWordsConfIDHasBeenSet(false),
    m_termBaseConfIDHasBeenSet(false),
    m_backgroundTypeHasBeenSet(false),
    m_textBoxWidthPercentHasBeenSet(false),
    m_backgroudPicURLHasBeenSet(false),
    m_backgroundPicXPositionPercentHasBeenSet(false),
    m_backgroundPicYPositionPercentHasBeenSet(false),
    m_backgroundPicWidthPercentHasBeenSet(false),
    m_backgroundPicHeightPercentHasBeenSet(false),
    m_textBoxXPositionPercentHasBeenSet(false),
    m_textBoxYPositionPercentHasBeenSet(false),
    m_audioTranslationVoiceTypeHasBeenSet(false),
    m_auditConfIdHasBeenSet(false),
    m_audioTextBizTypeHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_subtitleLangTypeHasBeenSet(false)
{
}

CoreInternalOutcome SubtitleTemplate::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TemplateId") && !value["TemplateId"].IsNull())
    {
        if (!value["TemplateId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TemplateId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_templateId = value["TemplateId"].GetInt64();
        m_templateIdHasBeenSet = true;
    }

    if (value.HasMember("TemplateName") && !value["TemplateName"].IsNull())
    {
        if (!value["TemplateName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TemplateName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_templateName = string(value["TemplateName"].GetString());
        m_templateNameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Font") && !value["Font"].IsNull())
    {
        if (!value["Font"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.Font` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_font = string(value["Font"].GetString());
        m_fontHasBeenSet = true;
    }

    if (value.HasMember("FontColor") && !value["FontColor"].IsNull())
    {
        if (!value["FontColor"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.FontColor` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fontColor = string(value["FontColor"].GetString());
        m_fontColorHasBeenSet = true;
    }

    if (value.HasMember("DisplayBackgroundBox") && !value["DisplayBackgroundBox"].IsNull())
    {
        if (!value["DisplayBackgroundBox"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.DisplayBackgroundBox` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_displayBackgroundBox = value["DisplayBackgroundBox"].GetInt64();
        m_displayBackgroundBoxHasBeenSet = true;
    }

    if (value.HasMember("XPositionPercent") && !value["XPositionPercent"].IsNull())
    {
        if (!value["XPositionPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.XPositionPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_xPositionPercent = value["XPositionPercent"].GetInt64();
        m_xPositionPercentHasBeenSet = true;
    }

    if (value.HasMember("YPositionPercent") && !value["YPositionPercent"].IsNull())
    {
        if (!value["YPositionPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.YPositionPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_yPositionPercent = value["YPositionPercent"].GetInt64();
        m_yPositionPercentHasBeenSet = true;
    }

    if (value.HasMember("MaxLines") && !value["MaxLines"].IsNull())
    {
        if (!value["MaxLines"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.MaxLines` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxLines = value["MaxLines"].GetInt64();
        m_maxLinesHasBeenSet = true;
    }

    if (value.HasMember("MaxWordsPerLine") && !value["MaxWordsPerLine"].IsNull())
    {
        if (!value["MaxWordsPerLine"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.MaxWordsPerLine` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxWordsPerLine = value["MaxWordsPerLine"].GetInt64();
        m_maxWordsPerLineHasBeenSet = true;
    }

    if (value.HasMember("PreviewContent") && !value["PreviewContent"].IsNull())
    {
        if (!value["PreviewContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.PreviewContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_previewContent = string(value["PreviewContent"].GetString());
        m_previewContentHasBeenSet = true;
    }

    if (value.HasMember("PreviewWindowWidth") && !value["PreviewWindowWidth"].IsNull())
    {
        if (!value["PreviewWindowWidth"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.PreviewWindowWidth` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_previewWindowWidth = value["PreviewWindowWidth"].GetInt64();
        m_previewWindowWidthHasBeenSet = true;
    }

    if (value.HasMember("PreviewWindowHeight") && !value["PreviewWindowHeight"].IsNull())
    {
        if (!value["PreviewWindowHeight"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.PreviewWindowHeight` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_previewWindowHeight = value["PreviewWindowHeight"].GetInt64();
        m_previewWindowHeightHasBeenSet = true;
    }

    if (value.HasMember("BackgroundBoxColor") && !value["BackgroundBoxColor"].IsNull())
    {
        if (!value["BackgroundBoxColor"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundBoxColor` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundBoxColor = value["BackgroundBoxColor"].GetInt64();
        m_backgroundBoxColorHasBeenSet = true;
    }

    if (value.HasMember("BackgroundBoxAlpha") && !value["BackgroundBoxAlpha"].IsNull())
    {
        if (!value["BackgroundBoxAlpha"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundBoxAlpha` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundBoxAlpha = value["BackgroundBoxAlpha"].GetInt64();
        m_backgroundBoxAlphaHasBeenSet = true;
    }

    if (value.HasMember("SourceLanguage") && !value["SourceLanguage"].IsNull())
    {
        if (!value["SourceLanguage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.SourceLanguage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceLanguage = string(value["SourceLanguage"].GetString());
        m_sourceLanguageHasBeenSet = true;
    }

    if (value.HasMember("TargetLanguage") && !value["TargetLanguage"].IsNull())
    {
        if (!value["TargetLanguage"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TargetLanguage` is not array type"));

        const rapidjson::Value &tmpValue = value["TargetLanguage"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_targetLanguage.push_back((*itr).GetString());
        }
        m_targetLanguageHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("TranslateSubtitleFont") && !value["TranslateSubtitleFont"].IsNull())
    {
        if (!value["TranslateSubtitleFont"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TranslateSubtitleFont` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_translateSubtitleFont = string(value["TranslateSubtitleFont"].GetString());
        m_translateSubtitleFontHasBeenSet = true;
    }

    if (value.HasMember("TranslateSubtitleFontColor") && !value["TranslateSubtitleFontColor"].IsNull())
    {
        if (!value["TranslateSubtitleFontColor"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TranslateSubtitleFontColor` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_translateSubtitleFontColor = value["TranslateSubtitleFontColor"].GetInt64();
        m_translateSubtitleFontColorHasBeenSet = true;
    }

    if (value.HasMember("DisplayMode") && !value["DisplayMode"].IsNull())
    {
        if (!value["DisplayMode"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.DisplayMode` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_displayMode = value["DisplayMode"].GetInt64();
        m_displayModeHasBeenSet = true;
    }

    if (value.HasMember("DelayTimeMS") && !value["DelayTimeMS"].IsNull())
    {
        if (!value["DelayTimeMS"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.DelayTimeMS` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_delayTimeMS = value["DelayTimeMS"].GetInt64();
        m_delayTimeMSHasBeenSet = true;
    }

    if (value.HasMember("HotWordsConfID") && !value["HotWordsConfID"].IsNull())
    {
        if (!value["HotWordsConfID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.HotWordsConfID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hotWordsConfID = value["HotWordsConfID"].GetInt64();
        m_hotWordsConfIDHasBeenSet = true;
    }

    if (value.HasMember("TermBaseConfID") && !value["TermBaseConfID"].IsNull())
    {
        if (!value["TermBaseConfID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TermBaseConfID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_termBaseConfID = value["TermBaseConfID"].GetInt64();
        m_termBaseConfIDHasBeenSet = true;
    }

    if (value.HasMember("BackgroundType") && !value["BackgroundType"].IsNull())
    {
        if (!value["BackgroundType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundType = value["BackgroundType"].GetInt64();
        m_backgroundTypeHasBeenSet = true;
    }

    if (value.HasMember("TextBoxWidthPercent") && !value["TextBoxWidthPercent"].IsNull())
    {
        if (!value["TextBoxWidthPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TextBoxWidthPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_textBoxWidthPercent = value["TextBoxWidthPercent"].GetInt64();
        m_textBoxWidthPercentHasBeenSet = true;
    }

    if (value.HasMember("BackgroudPicURL") && !value["BackgroudPicURL"].IsNull())
    {
        if (!value["BackgroudPicURL"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroudPicURL` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_backgroudPicURL = string(value["BackgroudPicURL"].GetString());
        m_backgroudPicURLHasBeenSet = true;
    }

    if (value.HasMember("BackgroundPicXPositionPercent") && !value["BackgroundPicXPositionPercent"].IsNull())
    {
        if (!value["BackgroundPicXPositionPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundPicXPositionPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundPicXPositionPercent = value["BackgroundPicXPositionPercent"].GetInt64();
        m_backgroundPicXPositionPercentHasBeenSet = true;
    }

    if (value.HasMember("BackgroundPicYPositionPercent") && !value["BackgroundPicYPositionPercent"].IsNull())
    {
        if (!value["BackgroundPicYPositionPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundPicYPositionPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundPicYPositionPercent = value["BackgroundPicYPositionPercent"].GetInt64();
        m_backgroundPicYPositionPercentHasBeenSet = true;
    }

    if (value.HasMember("BackgroundPicWidthPercent") && !value["BackgroundPicWidthPercent"].IsNull())
    {
        if (!value["BackgroundPicWidthPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundPicWidthPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundPicWidthPercent = value["BackgroundPicWidthPercent"].GetInt64();
        m_backgroundPicWidthPercentHasBeenSet = true;
    }

    if (value.HasMember("BackgroundPicHeightPercent") && !value["BackgroundPicHeightPercent"].IsNull())
    {
        if (!value["BackgroundPicHeightPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.BackgroundPicHeightPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backgroundPicHeightPercent = value["BackgroundPicHeightPercent"].GetInt64();
        m_backgroundPicHeightPercentHasBeenSet = true;
    }

    if (value.HasMember("TextBoxXPositionPercent") && !value["TextBoxXPositionPercent"].IsNull())
    {
        if (!value["TextBoxXPositionPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TextBoxXPositionPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_textBoxXPositionPercent = value["TextBoxXPositionPercent"].GetInt64();
        m_textBoxXPositionPercentHasBeenSet = true;
    }

    if (value.HasMember("TextBoxYPositionPercent") && !value["TextBoxYPositionPercent"].IsNull())
    {
        if (!value["TextBoxYPositionPercent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.TextBoxYPositionPercent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_textBoxYPositionPercent = value["TextBoxYPositionPercent"].GetInt64();
        m_textBoxYPositionPercentHasBeenSet = true;
    }

    if (value.HasMember("AudioTranslationVoiceType") && !value["AudioTranslationVoiceType"].IsNull())
    {
        if (!value["AudioTranslationVoiceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.AudioTranslationVoiceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_audioTranslationVoiceType = value["AudioTranslationVoiceType"].GetInt64();
        m_audioTranslationVoiceTypeHasBeenSet = true;
    }

    if (value.HasMember("AuditConfId") && !value["AuditConfId"].IsNull())
    {
        if (!value["AuditConfId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.AuditConfId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_auditConfId = value["AuditConfId"].GetInt64();
        m_auditConfIdHasBeenSet = true;
    }

    if (value.HasMember("AudioTextBizType") && !value["AudioTextBizType"].IsNull())
    {
        if (!value["AudioTextBizType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.AudioTextBizType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_audioTextBizType = string(value["AudioTextBizType"].GetString());
        m_audioTextBizTypeHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("SubtitleLangType") && !value["SubtitleLangType"].IsNull())
    {
        if (!value["SubtitleLangType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubtitleTemplate.SubtitleLangType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subtitleLangType = string(value["SubtitleLangType"].GetString());
        m_subtitleLangTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SubtitleTemplate::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_templateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_templateId, allocator);
    }

    if (m_templateNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_templateName.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_fontHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Font";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_font.c_str(), allocator).Move(), allocator);
    }

    if (m_fontColorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FontColor";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fontColor.c_str(), allocator).Move(), allocator);
    }

    if (m_displayBackgroundBoxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayBackgroundBox";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_displayBackgroundBox, allocator);
    }

    if (m_xPositionPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "XPositionPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_xPositionPercent, allocator);
    }

    if (m_yPositionPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "YPositionPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_yPositionPercent, allocator);
    }

    if (m_maxLinesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxLines";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxLines, allocator);
    }

    if (m_maxWordsPerLineHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxWordsPerLine";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxWordsPerLine, allocator);
    }

    if (m_previewContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreviewContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_previewContent.c_str(), allocator).Move(), allocator);
    }

    if (m_previewWindowWidthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreviewWindowWidth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_previewWindowWidth, allocator);
    }

    if (m_previewWindowHeightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreviewWindowHeight";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_previewWindowHeight, allocator);
    }

    if (m_backgroundBoxColorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundBoxColor";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundBoxColor, allocator);
    }

    if (m_backgroundBoxAlphaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundBoxAlpha";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundBoxAlpha, allocator);
    }

    if (m_sourceLanguageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceLanguage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceLanguage.c_str(), allocator).Move(), allocator);
    }

    if (m_targetLanguageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetLanguage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_targetLanguage.begin(); itr != m_targetLanguage.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_type, allocator);
    }

    if (m_translateSubtitleFontHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TranslateSubtitleFont";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_translateSubtitleFont.c_str(), allocator).Move(), allocator);
    }

    if (m_translateSubtitleFontColorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TranslateSubtitleFontColor";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_translateSubtitleFontColor, allocator);
    }

    if (m_displayModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_displayMode, allocator);
    }

    if (m_delayTimeMSHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DelayTimeMS";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_delayTimeMS, allocator);
    }

    if (m_hotWordsConfIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HotWordsConfID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hotWordsConfID, allocator);
    }

    if (m_termBaseConfIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TermBaseConfID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_termBaseConfID, allocator);
    }

    if (m_backgroundTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundType, allocator);
    }

    if (m_textBoxWidthPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TextBoxWidthPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_textBoxWidthPercent, allocator);
    }

    if (m_backgroudPicURLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroudPicURL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_backgroudPicURL.c_str(), allocator).Move(), allocator);
    }

    if (m_backgroundPicXPositionPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundPicXPositionPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundPicXPositionPercent, allocator);
    }

    if (m_backgroundPicYPositionPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundPicYPositionPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundPicYPositionPercent, allocator);
    }

    if (m_backgroundPicWidthPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundPicWidthPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundPicWidthPercent, allocator);
    }

    if (m_backgroundPicHeightPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackgroundPicHeightPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backgroundPicHeightPercent, allocator);
    }

    if (m_textBoxXPositionPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TextBoxXPositionPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_textBoxXPositionPercent, allocator);
    }

    if (m_textBoxYPositionPercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TextBoxYPositionPercent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_textBoxYPositionPercent, allocator);
    }

    if (m_audioTranslationVoiceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioTranslationVoiceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_audioTranslationVoiceType, allocator);
    }

    if (m_auditConfIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuditConfId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_auditConfId, allocator);
    }

    if (m_audioTextBizTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioTextBizType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_audioTextBizType.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_subtitleLangTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubtitleLangType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subtitleLangType.c_str(), allocator).Move(), allocator);
    }

}


int64_t SubtitleTemplate::GetTemplateId() const
{
    return m_templateId;
}

void SubtitleTemplate::SetTemplateId(const int64_t& _templateId)
{
    m_templateId = _templateId;
    m_templateIdHasBeenSet = true;
}

bool SubtitleTemplate::TemplateIdHasBeenSet() const
{
    return m_templateIdHasBeenSet;
}

string SubtitleTemplate::GetTemplateName() const
{
    return m_templateName;
}

void SubtitleTemplate::SetTemplateName(const string& _templateName)
{
    m_templateName = _templateName;
    m_templateNameHasBeenSet = true;
}

bool SubtitleTemplate::TemplateNameHasBeenSet() const
{
    return m_templateNameHasBeenSet;
}

string SubtitleTemplate::GetDescription() const
{
    return m_description;
}

void SubtitleTemplate::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool SubtitleTemplate::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string SubtitleTemplate::GetFont() const
{
    return m_font;
}

void SubtitleTemplate::SetFont(const string& _font)
{
    m_font = _font;
    m_fontHasBeenSet = true;
}

bool SubtitleTemplate::FontHasBeenSet() const
{
    return m_fontHasBeenSet;
}

string SubtitleTemplate::GetFontColor() const
{
    return m_fontColor;
}

void SubtitleTemplate::SetFontColor(const string& _fontColor)
{
    m_fontColor = _fontColor;
    m_fontColorHasBeenSet = true;
}

bool SubtitleTemplate::FontColorHasBeenSet() const
{
    return m_fontColorHasBeenSet;
}

int64_t SubtitleTemplate::GetDisplayBackgroundBox() const
{
    return m_displayBackgroundBox;
}

void SubtitleTemplate::SetDisplayBackgroundBox(const int64_t& _displayBackgroundBox)
{
    m_displayBackgroundBox = _displayBackgroundBox;
    m_displayBackgroundBoxHasBeenSet = true;
}

bool SubtitleTemplate::DisplayBackgroundBoxHasBeenSet() const
{
    return m_displayBackgroundBoxHasBeenSet;
}

int64_t SubtitleTemplate::GetXPositionPercent() const
{
    return m_xPositionPercent;
}

void SubtitleTemplate::SetXPositionPercent(const int64_t& _xPositionPercent)
{
    m_xPositionPercent = _xPositionPercent;
    m_xPositionPercentHasBeenSet = true;
}

bool SubtitleTemplate::XPositionPercentHasBeenSet() const
{
    return m_xPositionPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetYPositionPercent() const
{
    return m_yPositionPercent;
}

void SubtitleTemplate::SetYPositionPercent(const int64_t& _yPositionPercent)
{
    m_yPositionPercent = _yPositionPercent;
    m_yPositionPercentHasBeenSet = true;
}

bool SubtitleTemplate::YPositionPercentHasBeenSet() const
{
    return m_yPositionPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetMaxLines() const
{
    return m_maxLines;
}

void SubtitleTemplate::SetMaxLines(const int64_t& _maxLines)
{
    m_maxLines = _maxLines;
    m_maxLinesHasBeenSet = true;
}

bool SubtitleTemplate::MaxLinesHasBeenSet() const
{
    return m_maxLinesHasBeenSet;
}

int64_t SubtitleTemplate::GetMaxWordsPerLine() const
{
    return m_maxWordsPerLine;
}

void SubtitleTemplate::SetMaxWordsPerLine(const int64_t& _maxWordsPerLine)
{
    m_maxWordsPerLine = _maxWordsPerLine;
    m_maxWordsPerLineHasBeenSet = true;
}

bool SubtitleTemplate::MaxWordsPerLineHasBeenSet() const
{
    return m_maxWordsPerLineHasBeenSet;
}

string SubtitleTemplate::GetPreviewContent() const
{
    return m_previewContent;
}

void SubtitleTemplate::SetPreviewContent(const string& _previewContent)
{
    m_previewContent = _previewContent;
    m_previewContentHasBeenSet = true;
}

bool SubtitleTemplate::PreviewContentHasBeenSet() const
{
    return m_previewContentHasBeenSet;
}

int64_t SubtitleTemplate::GetPreviewWindowWidth() const
{
    return m_previewWindowWidth;
}

void SubtitleTemplate::SetPreviewWindowWidth(const int64_t& _previewWindowWidth)
{
    m_previewWindowWidth = _previewWindowWidth;
    m_previewWindowWidthHasBeenSet = true;
}

bool SubtitleTemplate::PreviewWindowWidthHasBeenSet() const
{
    return m_previewWindowWidthHasBeenSet;
}

int64_t SubtitleTemplate::GetPreviewWindowHeight() const
{
    return m_previewWindowHeight;
}

void SubtitleTemplate::SetPreviewWindowHeight(const int64_t& _previewWindowHeight)
{
    m_previewWindowHeight = _previewWindowHeight;
    m_previewWindowHeightHasBeenSet = true;
}

bool SubtitleTemplate::PreviewWindowHeightHasBeenSet() const
{
    return m_previewWindowHeightHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundBoxColor() const
{
    return m_backgroundBoxColor;
}

void SubtitleTemplate::SetBackgroundBoxColor(const int64_t& _backgroundBoxColor)
{
    m_backgroundBoxColor = _backgroundBoxColor;
    m_backgroundBoxColorHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundBoxColorHasBeenSet() const
{
    return m_backgroundBoxColorHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundBoxAlpha() const
{
    return m_backgroundBoxAlpha;
}

void SubtitleTemplate::SetBackgroundBoxAlpha(const int64_t& _backgroundBoxAlpha)
{
    m_backgroundBoxAlpha = _backgroundBoxAlpha;
    m_backgroundBoxAlphaHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundBoxAlphaHasBeenSet() const
{
    return m_backgroundBoxAlphaHasBeenSet;
}

string SubtitleTemplate::GetSourceLanguage() const
{
    return m_sourceLanguage;
}

void SubtitleTemplate::SetSourceLanguage(const string& _sourceLanguage)
{
    m_sourceLanguage = _sourceLanguage;
    m_sourceLanguageHasBeenSet = true;
}

bool SubtitleTemplate::SourceLanguageHasBeenSet() const
{
    return m_sourceLanguageHasBeenSet;
}

vector<string> SubtitleTemplate::GetTargetLanguage() const
{
    return m_targetLanguage;
}

void SubtitleTemplate::SetTargetLanguage(const vector<string>& _targetLanguage)
{
    m_targetLanguage = _targetLanguage;
    m_targetLanguageHasBeenSet = true;
}

bool SubtitleTemplate::TargetLanguageHasBeenSet() const
{
    return m_targetLanguageHasBeenSet;
}

int64_t SubtitleTemplate::GetType() const
{
    return m_type;
}

void SubtitleTemplate::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool SubtitleTemplate::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string SubtitleTemplate::GetTranslateSubtitleFont() const
{
    return m_translateSubtitleFont;
}

void SubtitleTemplate::SetTranslateSubtitleFont(const string& _translateSubtitleFont)
{
    m_translateSubtitleFont = _translateSubtitleFont;
    m_translateSubtitleFontHasBeenSet = true;
}

bool SubtitleTemplate::TranslateSubtitleFontHasBeenSet() const
{
    return m_translateSubtitleFontHasBeenSet;
}

int64_t SubtitleTemplate::GetTranslateSubtitleFontColor() const
{
    return m_translateSubtitleFontColor;
}

void SubtitleTemplate::SetTranslateSubtitleFontColor(const int64_t& _translateSubtitleFontColor)
{
    m_translateSubtitleFontColor = _translateSubtitleFontColor;
    m_translateSubtitleFontColorHasBeenSet = true;
}

bool SubtitleTemplate::TranslateSubtitleFontColorHasBeenSet() const
{
    return m_translateSubtitleFontColorHasBeenSet;
}

int64_t SubtitleTemplate::GetDisplayMode() const
{
    return m_displayMode;
}

void SubtitleTemplate::SetDisplayMode(const int64_t& _displayMode)
{
    m_displayMode = _displayMode;
    m_displayModeHasBeenSet = true;
}

bool SubtitleTemplate::DisplayModeHasBeenSet() const
{
    return m_displayModeHasBeenSet;
}

int64_t SubtitleTemplate::GetDelayTimeMS() const
{
    return m_delayTimeMS;
}

void SubtitleTemplate::SetDelayTimeMS(const int64_t& _delayTimeMS)
{
    m_delayTimeMS = _delayTimeMS;
    m_delayTimeMSHasBeenSet = true;
}

bool SubtitleTemplate::DelayTimeMSHasBeenSet() const
{
    return m_delayTimeMSHasBeenSet;
}

int64_t SubtitleTemplate::GetHotWordsConfID() const
{
    return m_hotWordsConfID;
}

void SubtitleTemplate::SetHotWordsConfID(const int64_t& _hotWordsConfID)
{
    m_hotWordsConfID = _hotWordsConfID;
    m_hotWordsConfIDHasBeenSet = true;
}

bool SubtitleTemplate::HotWordsConfIDHasBeenSet() const
{
    return m_hotWordsConfIDHasBeenSet;
}

int64_t SubtitleTemplate::GetTermBaseConfID() const
{
    return m_termBaseConfID;
}

void SubtitleTemplate::SetTermBaseConfID(const int64_t& _termBaseConfID)
{
    m_termBaseConfID = _termBaseConfID;
    m_termBaseConfIDHasBeenSet = true;
}

bool SubtitleTemplate::TermBaseConfIDHasBeenSet() const
{
    return m_termBaseConfIDHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundType() const
{
    return m_backgroundType;
}

void SubtitleTemplate::SetBackgroundType(const int64_t& _backgroundType)
{
    m_backgroundType = _backgroundType;
    m_backgroundTypeHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundTypeHasBeenSet() const
{
    return m_backgroundTypeHasBeenSet;
}

int64_t SubtitleTemplate::GetTextBoxWidthPercent() const
{
    return m_textBoxWidthPercent;
}

void SubtitleTemplate::SetTextBoxWidthPercent(const int64_t& _textBoxWidthPercent)
{
    m_textBoxWidthPercent = _textBoxWidthPercent;
    m_textBoxWidthPercentHasBeenSet = true;
}

bool SubtitleTemplate::TextBoxWidthPercentHasBeenSet() const
{
    return m_textBoxWidthPercentHasBeenSet;
}

string SubtitleTemplate::GetBackgroudPicURL() const
{
    return m_backgroudPicURL;
}

void SubtitleTemplate::SetBackgroudPicURL(const string& _backgroudPicURL)
{
    m_backgroudPicURL = _backgroudPicURL;
    m_backgroudPicURLHasBeenSet = true;
}

bool SubtitleTemplate::BackgroudPicURLHasBeenSet() const
{
    return m_backgroudPicURLHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundPicXPositionPercent() const
{
    return m_backgroundPicXPositionPercent;
}

void SubtitleTemplate::SetBackgroundPicXPositionPercent(const int64_t& _backgroundPicXPositionPercent)
{
    m_backgroundPicXPositionPercent = _backgroundPicXPositionPercent;
    m_backgroundPicXPositionPercentHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundPicXPositionPercentHasBeenSet() const
{
    return m_backgroundPicXPositionPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundPicYPositionPercent() const
{
    return m_backgroundPicYPositionPercent;
}

void SubtitleTemplate::SetBackgroundPicYPositionPercent(const int64_t& _backgroundPicYPositionPercent)
{
    m_backgroundPicYPositionPercent = _backgroundPicYPositionPercent;
    m_backgroundPicYPositionPercentHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundPicYPositionPercentHasBeenSet() const
{
    return m_backgroundPicYPositionPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundPicWidthPercent() const
{
    return m_backgroundPicWidthPercent;
}

void SubtitleTemplate::SetBackgroundPicWidthPercent(const int64_t& _backgroundPicWidthPercent)
{
    m_backgroundPicWidthPercent = _backgroundPicWidthPercent;
    m_backgroundPicWidthPercentHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundPicWidthPercentHasBeenSet() const
{
    return m_backgroundPicWidthPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetBackgroundPicHeightPercent() const
{
    return m_backgroundPicHeightPercent;
}

void SubtitleTemplate::SetBackgroundPicHeightPercent(const int64_t& _backgroundPicHeightPercent)
{
    m_backgroundPicHeightPercent = _backgroundPicHeightPercent;
    m_backgroundPicHeightPercentHasBeenSet = true;
}

bool SubtitleTemplate::BackgroundPicHeightPercentHasBeenSet() const
{
    return m_backgroundPicHeightPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetTextBoxXPositionPercent() const
{
    return m_textBoxXPositionPercent;
}

void SubtitleTemplate::SetTextBoxXPositionPercent(const int64_t& _textBoxXPositionPercent)
{
    m_textBoxXPositionPercent = _textBoxXPositionPercent;
    m_textBoxXPositionPercentHasBeenSet = true;
}

bool SubtitleTemplate::TextBoxXPositionPercentHasBeenSet() const
{
    return m_textBoxXPositionPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetTextBoxYPositionPercent() const
{
    return m_textBoxYPositionPercent;
}

void SubtitleTemplate::SetTextBoxYPositionPercent(const int64_t& _textBoxYPositionPercent)
{
    m_textBoxYPositionPercent = _textBoxYPositionPercent;
    m_textBoxYPositionPercentHasBeenSet = true;
}

bool SubtitleTemplate::TextBoxYPositionPercentHasBeenSet() const
{
    return m_textBoxYPositionPercentHasBeenSet;
}

int64_t SubtitleTemplate::GetAudioTranslationVoiceType() const
{
    return m_audioTranslationVoiceType;
}

void SubtitleTemplate::SetAudioTranslationVoiceType(const int64_t& _audioTranslationVoiceType)
{
    m_audioTranslationVoiceType = _audioTranslationVoiceType;
    m_audioTranslationVoiceTypeHasBeenSet = true;
}

bool SubtitleTemplate::AudioTranslationVoiceTypeHasBeenSet() const
{
    return m_audioTranslationVoiceTypeHasBeenSet;
}

int64_t SubtitleTemplate::GetAuditConfId() const
{
    return m_auditConfId;
}

void SubtitleTemplate::SetAuditConfId(const int64_t& _auditConfId)
{
    m_auditConfId = _auditConfId;
    m_auditConfIdHasBeenSet = true;
}

bool SubtitleTemplate::AuditConfIdHasBeenSet() const
{
    return m_auditConfIdHasBeenSet;
}

string SubtitleTemplate::GetAudioTextBizType() const
{
    return m_audioTextBizType;
}

void SubtitleTemplate::SetAudioTextBizType(const string& _audioTextBizType)
{
    m_audioTextBizType = _audioTextBizType;
    m_audioTextBizTypeHasBeenSet = true;
}

bool SubtitleTemplate::AudioTextBizTypeHasBeenSet() const
{
    return m_audioTextBizTypeHasBeenSet;
}

string SubtitleTemplate::GetMode() const
{
    return m_mode;
}

void SubtitleTemplate::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool SubtitleTemplate::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

string SubtitleTemplate::GetSubtitleLangType() const
{
    return m_subtitleLangType;
}

void SubtitleTemplate::SetSubtitleLangType(const string& _subtitleLangType)
{
    m_subtitleLangType = _subtitleLangType;
    m_subtitleLangTypeHasBeenSet = true;
}

bool SubtitleTemplate::SubtitleLangTypeHasBeenSet() const
{
    return m_subtitleLangTypeHasBeenSet;
}

