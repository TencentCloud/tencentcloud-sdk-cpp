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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_SUBTITLETEMPLATE_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_SUBTITLETEMPLATE_H_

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
                * 字幕流配置参数。
                */
                class SubtitleTemplate : public AbstractModel
                {
                public:
                    SubtitleTemplate();
                    ~SubtitleTemplate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>要压制到视频中的字幕文件地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Path <p>要压制到视频中的字幕文件地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>要压制到视频中的字幕文件地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _path <p>要压制到视频中的字幕文件地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>指定要压制到视频中的字幕轨道，Streamindex的取值从0开始，0表示使用源视频中的第一条字幕轨。如果指定了Path，则优先使用Path。Path 和 StreamIndex 至少指定一个。</p><ul><li>注意：StreamIndex必须与源文件中的字幕轨索引一致。例如，源文件中的字幕轨为stream#0:3，则StreamIndex应为3，否则可能导致任务处理失败。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StreamIndex <p>指定要压制到视频中的字幕轨道，Streamindex的取值从0开始，0表示使用源视频中的第一条字幕轨。如果指定了Path，则优先使用Path。Path 和 StreamIndex 至少指定一个。</p><ul><li>注意：StreamIndex必须与源文件中的字幕轨索引一致。例如，源文件中的字幕轨为stream#0:3，则StreamIndex应为3，否则可能导致任务处理失败。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetStreamIndex() const;

                    /**
                     * 设置<p>指定要压制到视频中的字幕轨道，Streamindex的取值从0开始，0表示使用源视频中的第一条字幕轨。如果指定了Path，则优先使用Path。Path 和 StreamIndex 至少指定一个。</p><ul><li>注意：StreamIndex必须与源文件中的字幕轨索引一致。例如，源文件中的字幕轨为stream#0:3，则StreamIndex应为3，否则可能导致任务处理失败。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _streamIndex <p>指定要压制到视频中的字幕轨道，Streamindex的取值从0开始，0表示使用源视频中的第一条字幕轨。如果指定了Path，则优先使用Path。Path 和 StreamIndex 至少指定一个。</p><ul><li>注意：StreamIndex必须与源文件中的字幕轨索引一致。例如，源文件中的字幕轨为stream#0:3，则StreamIndex应为3，否则可能导致任务处理失败。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStreamIndex(const int64_t& _streamIndex);

                    /**
                     * 判断参数 StreamIndex 是否已赋值
                     * @return StreamIndex 是否已赋值
                     * 
                     */
                    bool StreamIndexHasBeenSet() const;

                    /**
                     * 获取<p>要压制到视频中的字幕文件的输入信息，目前仅支持存储在COS的字幕文件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubtitleFileInput <p>要压制到视频中的字幕文件的输入信息，目前仅支持存储在COS的字幕文件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MediaInputInfo GetSubtitleFileInput() const;

                    /**
                     * 设置<p>要压制到视频中的字幕文件的输入信息，目前仅支持存储在COS的字幕文件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _subtitleFileInput <p>要压制到视频中的字幕文件的输入信息，目前仅支持存储在COS的字幕文件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSubtitleFileInput(const MediaInputInfo& _subtitleFileInput);

                    /**
                     * 判断参数 SubtitleFileInput 是否已赋值
                     * @return SubtitleFileInput 是否已赋值
                     * 
                     */
                    bool SubtitleFileInputHasBeenSet() const;

                    /**
                     * 获取<p>压制字幕字体文件的输入信息，目前仅支持url和cos。都填时url优先于cos。填了FontFileInput时FontFileInput优先于FontType</p>
                     * @return FontFileInput <p>压制字幕字体文件的输入信息，目前仅支持url和cos。都填时url优先于cos。填了FontFileInput时FontFileInput优先于FontType</p>
                     * 
                     */
                    MediaInputInfo GetFontFileInput() const;

                    /**
                     * 设置<p>压制字幕字体文件的输入信息，目前仅支持url和cos。都填时url优先于cos。填了FontFileInput时FontFileInput优先于FontType</p>
                     * @param _fontFileInput <p>压制字幕字体文件的输入信息，目前仅支持url和cos。都填时url优先于cos。填了FontFileInput时FontFileInput优先于FontType</p>
                     * 
                     */
                    void SetFontFileInput(const MediaInputInfo& _fontFileInput);

                    /**
                     * 判断参数 FontFileInput 是否已赋值
                     * @return FontFileInput 是否已赋值
                     * 
                     */
                    bool FontFileInputHasBeenSet() const;

                    /**
                     * 获取<p>字体类型，支持：</p><li>hei.ttf：黑体</li><li>song.ttf：宋体</li><li>kai.ttf（推荐）或 simkai.ttf：楷体</li><li>msyh.ttf：微软雅黑</li><li>msyhbd.ttf：微软雅黑加粗</li><li>hkjgt.ttf：华康金刚体</li><li>dhttx.ttf：典黑体特细</li><li>xqgdzt.ttf：喜鹊古字典体</li><li>qpcyt.ttf：巧拼超圆体</li><li>arial.ttf：仅支持英文</li><li>dinalternate.ttf：DIN Alternate Bold</li><li>helveticalt.ttf：Helvetica</li><li>helveticains.ttf：Helvetica Inserat</li><li>trajanpro.ttf：TrajanPro-Bold</li><li>korean.ttf：韩语</li><li>japanese.ttf：日语</li><li>thai.ttf：泰语</li><li>roboto.ttf：Roboto</li><li>notosans.ttf：NotoSans</li><li>notosansthai.ttf：泰语NotoSansThai</li><li>sarabun.ttf：泰语Sarabun</li><li>kanit.ttf：泰语Kanit</li><li>charmonman.ttf：泰语Charmonman</li><li>notonaskharabic.ttf：阿拉伯语NotoNaskhArabic</li><li>notosansdevanagari.ttf：印度语NotoSansDevanagari</li><li>notosanstc.ttf：粤语思源黑体NotoSansTC</li><li>notosanskr.ttf：韩语NotoSansKR</li><li>gothica1.ttf：韩语GothicA1</li><li>nanummyeongjo.ttf：韩语NanumMyeongjo</li><li>notosansjp.ttf：日语NotoSansJP</li><li>notoserifjp.ttf：日语NotoSerifJP</li><li>shipporimincho.ttf：日语ShipporiMincho</li>默认：hei.ttf 黑体。<br>注意：<li>楷体推荐使用kai.ttf</li><li>填了FontFileInput时FontFileInput优先</li>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FontType <p>字体类型，支持：</p><li>hei.ttf：黑体</li><li>song.ttf：宋体</li><li>kai.ttf（推荐）或 simkai.ttf：楷体</li><li>msyh.ttf：微软雅黑</li><li>msyhbd.ttf：微软雅黑加粗</li><li>hkjgt.ttf：华康金刚体</li><li>dhttx.ttf：典黑体特细</li><li>xqgdzt.ttf：喜鹊古字典体</li><li>qpcyt.ttf：巧拼超圆体</li><li>arial.ttf：仅支持英文</li><li>dinalternate.ttf：DIN Alternate Bold</li><li>helveticalt.ttf：Helvetica</li><li>helveticains.ttf：Helvetica Inserat</li><li>trajanpro.ttf：TrajanPro-Bold</li><li>korean.ttf：韩语</li><li>japanese.ttf：日语</li><li>thai.ttf：泰语</li><li>roboto.ttf：Roboto</li><li>notosans.ttf：NotoSans</li><li>notosansthai.ttf：泰语NotoSansThai</li><li>sarabun.ttf：泰语Sarabun</li><li>kanit.ttf：泰语Kanit</li><li>charmonman.ttf：泰语Charmonman</li><li>notonaskharabic.ttf：阿拉伯语NotoNaskhArabic</li><li>notosansdevanagari.ttf：印度语NotoSansDevanagari</li><li>notosanstc.ttf：粤语思源黑体NotoSansTC</li><li>notosanskr.ttf：韩语NotoSansKR</li><li>gothica1.ttf：韩语GothicA1</li><li>nanummyeongjo.ttf：韩语NanumMyeongjo</li><li>notosansjp.ttf：日语NotoSansJP</li><li>notoserifjp.ttf：日语NotoSerifJP</li><li>shipporimincho.ttf：日语ShipporiMincho</li>默认：hei.ttf 黑体。<br>注意：<li>楷体推荐使用kai.ttf</li><li>填了FontFileInput时FontFileInput优先</li>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFontType() const;

                    /**
                     * 设置<p>字体类型，支持：</p><li>hei.ttf：黑体</li><li>song.ttf：宋体</li><li>kai.ttf（推荐）或 simkai.ttf：楷体</li><li>msyh.ttf：微软雅黑</li><li>msyhbd.ttf：微软雅黑加粗</li><li>hkjgt.ttf：华康金刚体</li><li>dhttx.ttf：典黑体特细</li><li>xqgdzt.ttf：喜鹊古字典体</li><li>qpcyt.ttf：巧拼超圆体</li><li>arial.ttf：仅支持英文</li><li>dinalternate.ttf：DIN Alternate Bold</li><li>helveticalt.ttf：Helvetica</li><li>helveticains.ttf：Helvetica Inserat</li><li>trajanpro.ttf：TrajanPro-Bold</li><li>korean.ttf：韩语</li><li>japanese.ttf：日语</li><li>thai.ttf：泰语</li><li>roboto.ttf：Roboto</li><li>notosans.ttf：NotoSans</li><li>notosansthai.ttf：泰语NotoSansThai</li><li>sarabun.ttf：泰语Sarabun</li><li>kanit.ttf：泰语Kanit</li><li>charmonman.ttf：泰语Charmonman</li><li>notonaskharabic.ttf：阿拉伯语NotoNaskhArabic</li><li>notosansdevanagari.ttf：印度语NotoSansDevanagari</li><li>notosanstc.ttf：粤语思源黑体NotoSansTC</li><li>notosanskr.ttf：韩语NotoSansKR</li><li>gothica1.ttf：韩语GothicA1</li><li>nanummyeongjo.ttf：韩语NanumMyeongjo</li><li>notosansjp.ttf：日语NotoSansJP</li><li>notoserifjp.ttf：日语NotoSerifJP</li><li>shipporimincho.ttf：日语ShipporiMincho</li>默认：hei.ttf 黑体。<br>注意：<li>楷体推荐使用kai.ttf</li><li>填了FontFileInput时FontFileInput优先</li>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fontType <p>字体类型，支持：</p><li>hei.ttf：黑体</li><li>song.ttf：宋体</li><li>kai.ttf（推荐）或 simkai.ttf：楷体</li><li>msyh.ttf：微软雅黑</li><li>msyhbd.ttf：微软雅黑加粗</li><li>hkjgt.ttf：华康金刚体</li><li>dhttx.ttf：典黑体特细</li><li>xqgdzt.ttf：喜鹊古字典体</li><li>qpcyt.ttf：巧拼超圆体</li><li>arial.ttf：仅支持英文</li><li>dinalternate.ttf：DIN Alternate Bold</li><li>helveticalt.ttf：Helvetica</li><li>helveticains.ttf：Helvetica Inserat</li><li>trajanpro.ttf：TrajanPro-Bold</li><li>korean.ttf：韩语</li><li>japanese.ttf：日语</li><li>thai.ttf：泰语</li><li>roboto.ttf：Roboto</li><li>notosans.ttf：NotoSans</li><li>notosansthai.ttf：泰语NotoSansThai</li><li>sarabun.ttf：泰语Sarabun</li><li>kanit.ttf：泰语Kanit</li><li>charmonman.ttf：泰语Charmonman</li><li>notonaskharabic.ttf：阿拉伯语NotoNaskhArabic</li><li>notosansdevanagari.ttf：印度语NotoSansDevanagari</li><li>notosanstc.ttf：粤语思源黑体NotoSansTC</li><li>notosanskr.ttf：韩语NotoSansKR</li><li>gothica1.ttf：韩语GothicA1</li><li>nanummyeongjo.ttf：韩语NanumMyeongjo</li><li>notosansjp.ttf：日语NotoSansJP</li><li>notoserifjp.ttf：日语NotoSerifJP</li><li>shipporimincho.ttf：日语ShipporiMincho</li>默认：hei.ttf 黑体。<br>注意：<li>楷体推荐使用kai.ttf</li><li>填了FontFileInput时FontFileInput优先</li>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFontType(const std::string& _fontType);

                    /**
                     * 判断参数 FontType 是否已赋值
                     * @return FontType 是否已赋值
                     * 
                     */
                    bool FontTypeHasBeenSet() const;

                    /**
                     * 获取<p>字体大小，不指定则以字幕文件中为准。支持像素和百分比格式：- 像素：Npx，N范围：(0,4096]。- 百分比：N%，N范围：(0,100]；例如10%表示字幕字体大小=10%*源视频高度。不填且字幕文件无设置时，默认源视频高度的5%。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FontSize <p>字体大小，不指定则以字幕文件中为准。支持像素和百分比格式：- 像素：Npx，N范围：(0,4096]。- 百分比：N%，N范围：(0,100]；例如10%表示字幕字体大小=10%*源视频高度。不填且字幕文件无设置时，默认源视频高度的5%。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFontSize() const;

                    /**
                     * 设置<p>字体大小，不指定则以字幕文件中为准。支持像素和百分比格式：- 像素：Npx，N范围：(0,4096]。- 百分比：N%，N范围：(0,100]；例如10%表示字幕字体大小=10%*源视频高度。不填且字幕文件无设置时，默认源视频高度的5%。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fontSize <p>字体大小，不指定则以字幕文件中为准。支持像素和百分比格式：- 像素：Npx，N范围：(0,4096]。- 百分比：N%，N范围：(0,100]；例如10%表示字幕字体大小=10%*源视频高度。不填且字幕文件无设置时，默认源视频高度的5%。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFontSize(const std::string& _fontSize);

                    /**
                     * 判断参数 FontSize 是否已赋值
                     * @return FontSize 是否已赋值
                     * 
                     */
                    bool FontSizeHasBeenSet() const;

                    /**
                     * 获取<p>字体颜色，格式：0xRRGGBB，默认值：0xFFFFFF（白色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FontColor <p>字体颜色，格式：0xRRGGBB，默认值：0xFFFFFF（白色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFontColor() const;

                    /**
                     * 设置<p>字体颜色，格式：0xRRGGBB，默认值：0xFFFFFF（白色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fontColor <p>字体颜色，格式：0xRRGGBB，默认值：0xFFFFFF（白色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>文字透明度，取值范围：(0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：1。
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FontAlpha <p>文字透明度，取值范围：(0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：1。
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetFontAlpha() const;

                    /**
                     * 设置<p>文字透明度，取值范围：(0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：1。
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fontAlpha <p>文字透明度，取值范围：(0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：1。
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFontAlpha(const double& _fontAlpha);

                    /**
                     * 判断参数 FontAlpha 是否已赋值
                     * @return FontAlpha 是否已赋值
                     * 
                     */
                    bool FontAlphaHasBeenSet() const;

                    /**
                     * 获取<p>字幕y轴坐标位置，指定此参数会忽略字幕文件自带坐标；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕y坐标=10%<em>源视频高度。默认值：源视频高度</em>4%。注意：坐标轴原点在源视频中轴线底部，字幕基准点在字幕中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return YPos <p>字幕y轴坐标位置，指定此参数会忽略字幕文件自带坐标；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕y坐标=10%<em>源视频高度。默认值：源视频高度</em>4%。注意：坐标轴原点在源视频中轴线底部，字幕基准点在字幕中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetYPos() const;

                    /**
                     * 设置<p>字幕y轴坐标位置，指定此参数会忽略字幕文件自带坐标；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕y坐标=10%<em>源视频高度。默认值：源视频高度</em>4%。注意：坐标轴原点在源视频中轴线底部，字幕基准点在字幕中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _yPos <p>字幕y轴坐标位置，指定此参数会忽略字幕文件自带坐标；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕y坐标=10%<em>源视频高度。默认值：源视频高度</em>4%。注意：坐标轴原点在源视频中轴线底部，字幕基准点在字幕中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetYPos(const std::string& _yPos);

                    /**
                     * 判断参数 YPos 是否已赋值
                     * @return YPos 是否已赋值
                     * 
                     */
                    bool YPosHasBeenSet() const;

                    /**
                     * 获取<p>字幕背景底板的y轴坐标位置；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕背景底板y坐标=10%*源视频高度。不传表示不开启字幕背景底板。注意：坐标轴原点位于源视频的中轴线底部，字幕背景底板的基准点在其中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BoardY <p>字幕背景底板的y轴坐标位置；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕背景底板y坐标=10%*源视频高度。不传表示不开启字幕背景底板。注意：坐标轴原点位于源视频的中轴线底部，字幕背景底板的基准点在其中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBoardY() const;

                    /**
                     * 设置<p>字幕背景底板的y轴坐标位置；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕背景底板y坐标=10%*源视频高度。不传表示不开启字幕背景底板。注意：坐标轴原点位于源视频的中轴线底部，字幕背景底板的基准点在其中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _boardY <p>字幕背景底板的y轴坐标位置；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕背景底板y坐标=10%*源视频高度。不传表示不开启字幕背景底板。注意：坐标轴原点位于源视频的中轴线底部，字幕背景底板的基准点在其中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBoardY(const std::string& _boardY);

                    /**
                     * 判断参数 BoardY 是否已赋值
                     * @return BoardY 是否已赋值
                     * 
                     */
                    bool BoardYHasBeenSet() const;

                    /**
                     * 获取<p>底板的宽度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认源视频宽像素的90%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BoardWidth <p>底板的宽度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认源视频宽像素的90%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBoardWidth() const;

                    /**
                     * 设置<p>底板的宽度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认源视频宽像素的90%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _boardWidth <p>底板的宽度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认源视频宽像素的90%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBoardWidth(const int64_t& _boardWidth);

                    /**
                     * 判断参数 BoardWidth 是否已赋值
                     * @return BoardWidth 是否已赋值
                     * 
                     */
                    bool BoardWidthHasBeenSet() const;

                    /**
                     * 获取<p>底板的高度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认为源视频高像素的15%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BoardHeight <p>底板的高度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认为源视频高像素的15%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetBoardHeight() const;

                    /**
                     * 设置<p>底板的高度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认为源视频高像素的15%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _boardHeight <p>底板的高度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认为源视频高像素的15%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBoardHeight(const int64_t& _boardHeight);

                    /**
                     * 判断参数 BoardHeight 是否已赋值
                     * @return BoardHeight 是否已赋值
                     * 
                     */
                    bool BoardHeightHasBeenSet() const;

                    /**
                     * 获取<p>底板颜色。格式：0xRRGGBB，<br>默认值：0x000000（黑色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BoardColor <p>底板颜色。格式：0xRRGGBB，<br>默认值：0x000000（黑色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBoardColor() const;

                    /**
                     * 设置<p>底板颜色。格式：0xRRGGBB，<br>默认值：0x000000（黑色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _boardColor <p>底板颜色。格式：0xRRGGBB，<br>默认值：0x000000（黑色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBoardColor(const std::string& _boardColor);

                    /**
                     * 判断参数 BoardColor 是否已赋值
                     * @return BoardColor 是否已赋值
                     * 
                     */
                    bool BoardColorHasBeenSet() const;

                    /**
                     * 获取<p>字幕背景板透明度，取值范围：[0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：0.8。
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BoardAlpha <p>字幕背景板透明度，取值范围：[0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：0.8。
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetBoardAlpha() const;

                    /**
                     * 设置<p>字幕背景板透明度，取值范围：[0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：0.8。
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _boardAlpha <p>字幕背景板透明度，取值范围：[0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：0.8。
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBoardAlpha(const double& _boardAlpha);

                    /**
                     * 判断参数 BoardAlpha 是否已赋值
                     * @return BoardAlpha 是否已赋值
                     * 
                     */
                    bool BoardAlphaHasBeenSet() const;

                    /**
                     * 获取<p>描边宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认源视频高度的0.3%。</li></ul>
                     * @return OutlineWidth <p>描边宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认源视频高度的0.3%。</li></ul>
                     * 
                     */
                    double GetOutlineWidth() const;

                    /**
                     * 设置<p>描边宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认源视频高度的0.3%。</li></ul>
                     * @param _outlineWidth <p>描边宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认源视频高度的0.3%。</li></ul>
                     * 
                     */
                    void SetOutlineWidth(const double& _outlineWidth);

                    /**
                     * 判断参数 OutlineWidth 是否已赋值
                     * @return OutlineWidth 是否已赋值
                     * 
                     */
                    bool OutlineWidthHasBeenSet() const;

                    /**
                     * 获取<p>描边颜色。6位16进制RGB。不填默认黑色。</p>
                     * @return OutlineColor <p>描边颜色。6位16进制RGB。不填默认黑色。</p>
                     * 
                     */
                    std::string GetOutlineColor() const;

                    /**
                     * 设置<p>描边颜色。6位16进制RGB。不填默认黑色。</p>
                     * @param _outlineColor <p>描边颜色。6位16进制RGB。不填默认黑色。</p>
                     * 
                     */
                    void SetOutlineColor(const std::string& _outlineColor);

                    /**
                     * 判断参数 OutlineColor 是否已赋值
                     * @return OutlineColor 是否已赋值
                     * 
                     */
                    bool OutlineColorHasBeenSet() const;

                    /**
                     * 获取<p>描边透明度。(0，1] 正浮点数。不填默认1，完全不透明</p>
                     * @return OutlineAlpha <p>描边透明度。(0，1] 正浮点数。不填默认1，完全不透明</p>
                     * 
                     */
                    double GetOutlineAlpha() const;

                    /**
                     * 设置<p>描边透明度。(0，1] 正浮点数。不填默认1，完全不透明</p>
                     * @param _outlineAlpha <p>描边透明度。(0，1] 正浮点数。不填默认1，完全不透明</p>
                     * 
                     */
                    void SetOutlineAlpha(const double& _outlineAlpha);

                    /**
                     * 判断参数 OutlineAlpha 是否已赋值
                     * @return OutlineAlpha 是否已赋值
                     * 
                     */
                    bool OutlineAlphaHasBeenSet() const;

                    /**
                     * 获取<p>阴影宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认无阴影。</li></ul>
                     * @return ShadowWidth <p>阴影宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认无阴影。</li></ul>
                     * 
                     */
                    double GetShadowWidth() const;

                    /**
                     * 设置<p>阴影宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认无阴影。</li></ul>
                     * @param _shadowWidth <p>阴影宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认无阴影。</li></ul>
                     * 
                     */
                    void SetShadowWidth(const double& _shadowWidth);

                    /**
                     * 判断参数 ShadowWidth 是否已赋值
                     * @return ShadowWidth 是否已赋值
                     * 
                     */
                    bool ShadowWidthHasBeenSet() const;

                    /**
                     * 获取<p>阴影颜色。6位16进制RGB。不填默认黑色（有设置阴影的情况下）</p>
                     * @return ShadowColor <p>阴影颜色。6位16进制RGB。不填默认黑色（有设置阴影的情况下）</p>
                     * 
                     */
                    std::string GetShadowColor() const;

                    /**
                     * 设置<p>阴影颜色。6位16进制RGB。不填默认黑色（有设置阴影的情况下）</p>
                     * @param _shadowColor <p>阴影颜色。6位16进制RGB。不填默认黑色（有设置阴影的情况下）</p>
                     * 
                     */
                    void SetShadowColor(const std::string& _shadowColor);

                    /**
                     * 判断参数 ShadowColor 是否已赋值
                     * @return ShadowColor 是否已赋值
                     * 
                     */
                    bool ShadowColorHasBeenSet() const;

                    /**
                     * 获取<p>阴影透明度。(0，1] 正浮点数。不填默认1，完全不透明（有设置阴影的情况下）</p>
                     * @return ShadowAlpha <p>阴影透明度。(0，1] 正浮点数。不填默认1，完全不透明（有设置阴影的情况下）</p>
                     * 
                     */
                    double GetShadowAlpha() const;

                    /**
                     * 设置<p>阴影透明度。(0，1] 正浮点数。不填默认1，完全不透明（有设置阴影的情况下）</p>
                     * @param _shadowAlpha <p>阴影透明度。(0，1] 正浮点数。不填默认1，完全不透明（有设置阴影的情况下）</p>
                     * 
                     */
                    void SetShadowAlpha(const double& _shadowAlpha);

                    /**
                     * 判断参数 ShadowAlpha 是否已赋值
                     * @return ShadowAlpha 是否已赋值
                     * 
                     */
                    bool ShadowAlphaHasBeenSet() const;

                    /**
                     * 获取<p>行间距。正整数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。不填默认0。</li></ul>
                     * @return LineSpacing <p>行间距。正整数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。不填默认0。</li></ul>
                     * 
                     */
                    int64_t GetLineSpacing() const;

                    /**
                     * 设置<p>行间距。正整数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。不填默认0。</li></ul>
                     * @param _lineSpacing <p>行间距。正整数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。不填默认0。</li></ul>
                     * 
                     */
                    void SetLineSpacing(const int64_t& _lineSpacing);

                    /**
                     * 判断参数 LineSpacing 是否已赋值
                     * @return LineSpacing 是否已赋值
                     * 
                     */
                    bool LineSpacingHasBeenSet() const;

                    /**
                     * 获取<p>对齐方式，取值：top: 顶部对齐，字幕顶部按位置固定，底部随行数变化。bottom: 底部对齐，字幕底部按位置固定，顶部随行数变化。不填默认底部对齐。</p>
                     * @return Alignment <p>对齐方式，取值：top: 顶部对齐，字幕顶部按位置固定，底部随行数变化。bottom: 底部对齐，字幕底部按位置固定，顶部随行数变化。不填默认底部对齐。</p>
                     * 
                     */
                    std::string GetAlignment() const;

                    /**
                     * 设置<p>对齐方式，取值：top: 顶部对齐，字幕顶部按位置固定，底部随行数变化。bottom: 底部对齐，字幕底部按位置固定，顶部随行数变化。不填默认底部对齐。</p>
                     * @param _alignment <p>对齐方式，取值：top: 顶部对齐，字幕顶部按位置固定，底部随行数变化。bottom: 底部对齐，字幕底部按位置固定，顶部随行数变化。不填默认底部对齐。</p>
                     * 
                     */
                    void SetAlignment(const std::string& _alignment);

                    /**
                     * 判断参数 Alignment 是否已赋值
                     * @return Alignment 是否已赋值
                     * 
                     */
                    bool AlignmentHasBeenSet() const;

                    /**
                     * 获取<p>默认0。为1时BoardWidth代表百分之几，以视频宽为基准</p>
                     * @return BoardWidthUnit <p>默认0。为1时BoardWidth代表百分之几，以视频宽为基准</p>
                     * 
                     */
                    int64_t GetBoardWidthUnit() const;

                    /**
                     * 设置<p>默认0。为1时BoardWidth代表百分之几，以视频宽为基准</p>
                     * @param _boardWidthUnit <p>默认0。为1时BoardWidth代表百分之几，以视频宽为基准</p>
                     * 
                     */
                    void SetBoardWidthUnit(const int64_t& _boardWidthUnit);

                    /**
                     * 判断参数 BoardWidthUnit 是否已赋值
                     * @return BoardWidthUnit 是否已赋值
                     * 
                     */
                    bool BoardWidthUnitHasBeenSet() const;

                    /**
                     * 获取<p>默认0。为1时BoardHeight代表百分之几，以视频高为基准</p>
                     * @return BoardHeightUnit <p>默认0。为1时BoardHeight代表百分之几，以视频高为基准</p>
                     * 
                     */
                    int64_t GetBoardHeightUnit() const;

                    /**
                     * 设置<p>默认0。为1时BoardHeight代表百分之几，以视频高为基准</p>
                     * @param _boardHeightUnit <p>默认0。为1时BoardHeight代表百分之几，以视频高为基准</p>
                     * 
                     */
                    void SetBoardHeightUnit(const int64_t& _boardHeightUnit);

                    /**
                     * 判断参数 BoardHeightUnit 是否已赋值
                     * @return BoardHeightUnit 是否已赋值
                     * 
                     */
                    bool BoardHeightUnitHasBeenSet() const;

                    /**
                     * 获取<p>默认0。为1时OutlineWidth代表百分之几，以视频高为基准</p>
                     * @return OutlineWidthUnit <p>默认0。为1时OutlineWidth代表百分之几，以视频高为基准</p>
                     * 
                     */
                    int64_t GetOutlineWidthUnit() const;

                    /**
                     * 设置<p>默认0。为1时OutlineWidth代表百分之几，以视频高为基准</p>
                     * @param _outlineWidthUnit <p>默认0。为1时OutlineWidth代表百分之几，以视频高为基准</p>
                     * 
                     */
                    void SetOutlineWidthUnit(const int64_t& _outlineWidthUnit);

                    /**
                     * 判断参数 OutlineWidthUnit 是否已赋值
                     * @return OutlineWidthUnit 是否已赋值
                     * 
                     */
                    bool OutlineWidthUnitHasBeenSet() const;

                    /**
                     * 获取<p>默认0。为1时ShadowWidth代表百分之几，以视频高为基准</p>
                     * @return ShadowWidthUnit <p>默认0。为1时ShadowWidth代表百分之几，以视频高为基准</p>
                     * 
                     */
                    int64_t GetShadowWidthUnit() const;

                    /**
                     * 设置<p>默认0。为1时ShadowWidth代表百分之几，以视频高为基准</p>
                     * @param _shadowWidthUnit <p>默认0。为1时ShadowWidth代表百分之几，以视频高为基准</p>
                     * 
                     */
                    void SetShadowWidthUnit(const int64_t& _shadowWidthUnit);

                    /**
                     * 判断参数 ShadowWidthUnit 是否已赋值
                     * @return ShadowWidthUnit 是否已赋值
                     * 
                     */
                    bool ShadowWidthUnitHasBeenSet() const;

                    /**
                     * 获取<p>默认0。为1时LineSpacing代表百分之几，以视频高为基准</p>
                     * @return LineSpacingUnit <p>默认0。为1时LineSpacing代表百分之几，以视频高为基准</p>
                     * 
                     */
                    int64_t GetLineSpacingUnit() const;

                    /**
                     * 设置<p>默认0。为1时LineSpacing代表百分之几，以视频高为基准</p>
                     * @param _lineSpacingUnit <p>默认0。为1时LineSpacing代表百分之几，以视频高为基准</p>
                     * 
                     */
                    void SetLineSpacingUnit(const int64_t& _lineSpacingUnit);

                    /**
                     * 判断参数 LineSpacingUnit 是否已赋值
                     * @return LineSpacingUnit 是否已赋值
                     * 
                     */
                    bool LineSpacingUnitHasBeenSet() const;

                private:

                    /**
                     * <p>要压制到视频中的字幕文件地址。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>指定要压制到视频中的字幕轨道，Streamindex的取值从0开始，0表示使用源视频中的第一条字幕轨。如果指定了Path，则优先使用Path。Path 和 StreamIndex 至少指定一个。</p><ul><li>注意：StreamIndex必须与源文件中的字幕轨索引一致。例如，源文件中的字幕轨为stream#0:3，则StreamIndex应为3，否则可能导致任务处理失败。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_streamIndex;
                    bool m_streamIndexHasBeenSet;

                    /**
                     * <p>要压制到视频中的字幕文件的输入信息，目前仅支持存储在COS的字幕文件</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MediaInputInfo m_subtitleFileInput;
                    bool m_subtitleFileInputHasBeenSet;

                    /**
                     * <p>压制字幕字体文件的输入信息，目前仅支持url和cos。都填时url优先于cos。填了FontFileInput时FontFileInput优先于FontType</p>
                     */
                    MediaInputInfo m_fontFileInput;
                    bool m_fontFileInputHasBeenSet;

                    /**
                     * <p>字体类型，支持：</p><li>hei.ttf：黑体</li><li>song.ttf：宋体</li><li>kai.ttf（推荐）或 simkai.ttf：楷体</li><li>msyh.ttf：微软雅黑</li><li>msyhbd.ttf：微软雅黑加粗</li><li>hkjgt.ttf：华康金刚体</li><li>dhttx.ttf：典黑体特细</li><li>xqgdzt.ttf：喜鹊古字典体</li><li>qpcyt.ttf：巧拼超圆体</li><li>arial.ttf：仅支持英文</li><li>dinalternate.ttf：DIN Alternate Bold</li><li>helveticalt.ttf：Helvetica</li><li>helveticains.ttf：Helvetica Inserat</li><li>trajanpro.ttf：TrajanPro-Bold</li><li>korean.ttf：韩语</li><li>japanese.ttf：日语</li><li>thai.ttf：泰语</li><li>roboto.ttf：Roboto</li><li>notosans.ttf：NotoSans</li><li>notosansthai.ttf：泰语NotoSansThai</li><li>sarabun.ttf：泰语Sarabun</li><li>kanit.ttf：泰语Kanit</li><li>charmonman.ttf：泰语Charmonman</li><li>notonaskharabic.ttf：阿拉伯语NotoNaskhArabic</li><li>notosansdevanagari.ttf：印度语NotoSansDevanagari</li><li>notosanstc.ttf：粤语思源黑体NotoSansTC</li><li>notosanskr.ttf：韩语NotoSansKR</li><li>gothica1.ttf：韩语GothicA1</li><li>nanummyeongjo.ttf：韩语NanumMyeongjo</li><li>notosansjp.ttf：日语NotoSansJP</li><li>notoserifjp.ttf：日语NotoSerifJP</li><li>shipporimincho.ttf：日语ShipporiMincho</li>默认：hei.ttf 黑体。<br>注意：<li>楷体推荐使用kai.ttf</li><li>填了FontFileInput时FontFileInput优先</li>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_fontType;
                    bool m_fontTypeHasBeenSet;

                    /**
                     * <p>字体大小，不指定则以字幕文件中为准。支持像素和百分比格式：- 像素：Npx，N范围：(0,4096]。- 百分比：N%，N范围：(0,100]；例如10%表示字幕字体大小=10%*源视频高度。不填且字幕文件无设置时，默认源视频高度的5%。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_fontSize;
                    bool m_fontSizeHasBeenSet;

                    /**
                     * <p>字体颜色，格式：0xRRGGBB，默认值：0xFFFFFF（白色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_fontColor;
                    bool m_fontColorHasBeenSet;

                    /**
                     * <p>文字透明度，取值范围：(0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：1。
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_fontAlpha;
                    bool m_fontAlphaHasBeenSet;

                    /**
                     * <p>字幕y轴坐标位置，指定此参数会忽略字幕文件自带坐标；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕y坐标=10%<em>源视频高度。默认值：源视频高度</em>4%。注意：坐标轴原点在源视频中轴线底部，字幕基准点在字幕中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_yPos;
                    bool m_yPosHasBeenSet;

                    /**
                     * <p>字幕背景底板的y轴坐标位置；支持像素和百分比格式：- 像素：Npx，N范围：[0,4096]。- 百分比：N%，N范围：[0,100]；例如10%表示字幕背景底板y坐标=10%*源视频高度。不传表示不开启字幕背景底板。注意：坐标轴原点位于源视频的中轴线底部，字幕背景底板的基准点在其中轴线底部，参考下图：<img src="https://ie-mps-1258344699.cos.ap-nanjing.tencentcos.cn/common/cloud/mps-demo/102_ai_subtitle/subtitle_style.png" alt="image"></p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_boardY;
                    bool m_boardYHasBeenSet;

                    /**
                     * <p>底板的宽度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认源视频宽像素的90%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_boardWidth;
                    bool m_boardWidthHasBeenSet;

                    /**
                     * <p>底板的高度，正整数。</p><ul><li>代表像素时，取值范围：[0,4096]。</li><li>代表百分数时，[0, 100]。<br>开启底板且不填此值时，默认为源视频高像素的15%。</li></ul>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_boardHeight;
                    bool m_boardHeightHasBeenSet;

                    /**
                     * <p>底板颜色。格式：0xRRGGBB，<br>默认值：0x000000（黑色）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_boardColor;
                    bool m_boardColorHasBeenSet;

                    /**
                     * <p>字幕背景板透明度，取值范围：[0, 1]</p><li>0：完全透明</li><li>1：完全不透明</li>默认值：0.8。
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_boardAlpha;
                    bool m_boardAlphaHasBeenSet;

                    /**
                     * <p>描边宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认源视频高度的0.3%。</li></ul>
                     */
                    double m_outlineWidth;
                    bool m_outlineWidthHasBeenSet;

                    /**
                     * <p>描边颜色。6位16进制RGB。不填默认黑色。</p>
                     */
                    std::string m_outlineColor;
                    bool m_outlineColorHasBeenSet;

                    /**
                     * <p>描边透明度。(0，1] 正浮点数。不填默认1，完全不透明</p>
                     */
                    double m_outlineAlpha;
                    bool m_outlineAlphaHasBeenSet;

                    /**
                     * <p>阴影宽度。浮点数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。<br>不填默认无阴影。</li></ul>
                     */
                    double m_shadowWidth;
                    bool m_shadowWidthHasBeenSet;

                    /**
                     * <p>阴影颜色。6位16进制RGB。不填默认黑色（有设置阴影的情况下）</p>
                     */
                    std::string m_shadowColor;
                    bool m_shadowColorHasBeenSet;

                    /**
                     * <p>阴影透明度。(0，1] 正浮点数。不填默认1，完全不透明（有设置阴影的情况下）</p>
                     */
                    double m_shadowAlpha;
                    bool m_shadowAlphaHasBeenSet;

                    /**
                     * <p>行间距。正整数。</p><ul><li>代表像素值时， [0, 1000]。</li><li>代表百分数时，[0, 100]。不填默认0。</li></ul>
                     */
                    int64_t m_lineSpacing;
                    bool m_lineSpacingHasBeenSet;

                    /**
                     * <p>对齐方式，取值：top: 顶部对齐，字幕顶部按位置固定，底部随行数变化。bottom: 底部对齐，字幕底部按位置固定，顶部随行数变化。不填默认底部对齐。</p>
                     */
                    std::string m_alignment;
                    bool m_alignmentHasBeenSet;

                    /**
                     * <p>默认0。为1时BoardWidth代表百分之几，以视频宽为基准</p>
                     */
                    int64_t m_boardWidthUnit;
                    bool m_boardWidthUnitHasBeenSet;

                    /**
                     * <p>默认0。为1时BoardHeight代表百分之几，以视频高为基准</p>
                     */
                    int64_t m_boardHeightUnit;
                    bool m_boardHeightUnitHasBeenSet;

                    /**
                     * <p>默认0。为1时OutlineWidth代表百分之几，以视频高为基准</p>
                     */
                    int64_t m_outlineWidthUnit;
                    bool m_outlineWidthUnitHasBeenSet;

                    /**
                     * <p>默认0。为1时ShadowWidth代表百分之几，以视频高为基准</p>
                     */
                    int64_t m_shadowWidthUnit;
                    bool m_shadowWidthUnitHasBeenSet;

                    /**
                     * <p>默认0。为1时LineSpacing代表百分之几，以视频高为基准</p>
                     */
                    int64_t m_lineSpacingUnit;
                    bool m_lineSpacingUnitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_SUBTITLETEMPLATE_H_
