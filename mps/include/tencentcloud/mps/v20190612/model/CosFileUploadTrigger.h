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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_COSFILEUPLOADTRIGGER_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_COSFILEUPLOADTRIGGER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * 绑定到 COS 的输入规则。
                */
                class CosFileUploadTrigger : public AbstractModel
                {
                public:
                    CosFileUploadTrigger();
                    ~CosFileUploadTrigger() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>工作流绑定的 COS Bucket 名，如 TopRankVideo-125xxx88。</p>
                     * @return Bucket <p>工作流绑定的 COS Bucket 名，如 TopRankVideo-125xxx88。</p>
                     * 
                     */
                    std::string GetBucket() const;

                    /**
                     * 设置<p>工作流绑定的 COS Bucket 名，如 TopRankVideo-125xxx88。</p>
                     * @param _bucket <p>工作流绑定的 COS Bucket 名，如 TopRankVideo-125xxx88。</p>
                     * 
                     */
                    void SetBucket(const std::string& _bucket);

                    /**
                     * 判断参数 Bucket 是否已赋值
                     * @return Bucket 是否已赋值
                     * 
                     */
                    bool BucketHasBeenSet() const;

                    /**
                     * 获取<p>工作流绑定的 COS Bucket 所属园区，如 aap-chongqing。</p>
                     * @return Region <p>工作流绑定的 COS Bucket 所属园区，如 aap-chongqing。</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>工作流绑定的 COS Bucket 所属园区，如 aap-chongqing。</p>
                     * @param _region <p>工作流绑定的 COS Bucket 所属园区，如 aap-chongqing。</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>工作流绑定的输入路径目录，必须为绝对路径，即以 <code>/</code> 开头和结尾。如<code>/movie/201907/</code>，不填代表根目录<code>/</code>。</p>
                     * @return Dir <p>工作流绑定的输入路径目录，必须为绝对路径，即以 <code>/</code> 开头和结尾。如<code>/movie/201907/</code>，不填代表根目录<code>/</code>。</p>
                     * 
                     */
                    std::string GetDir() const;

                    /**
                     * 设置<p>工作流绑定的输入路径目录，必须为绝对路径，即以 <code>/</code> 开头和结尾。如<code>/movie/201907/</code>，不填代表根目录<code>/</code>。</p>
                     * @param _dir <p>工作流绑定的输入路径目录，必须为绝对路径，即以 <code>/</code> 开头和结尾。如<code>/movie/201907/</code>，不填代表根目录<code>/</code>。</p>
                     * 
                     */
                    void SetDir(const std::string& _dir);

                    /**
                     * 判断参数 Dir 是否已赋值
                     * @return Dir 是否已赋值
                     * 
                     */
                    bool DirHasBeenSet() const;

                    /**
                     * 获取<p>支持的所有格式如下：</p><ul><li><p>视频文件扩展名，支持以下选择，共15种：<br><code>.mp4</code>、<code>.avi</code>、<code>.mov</code>、<code>.wmv</code>、<code>.flv</code>、<code>.mkv</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.asf</code>、<code>.3gp</code>、<code>.webm</code>、<code>.ts</code>、<code>.m4v</code></p></li><li><p>音频文件扩展名，支持以下选择，共7种：<br><code>.mp3</code>、<code>.wav</code>、<code>.aac</code>、<code>.flac</code>、<code>.ogg</code>、<code>.m4a</code>、<code>.amr</code></p></li><li><p>字幕文件扩展名，支持以下选择，共2种：<br><code>.vtt</code>、<code>.srt</code></p></li><li><p><code>*</code>：支持任意文件格式</p></li><li><p>不传或者传空列表：支持系统预设文件格式（视频：<code>.mp4</code>、<code>.ts</code>、<code>.flv</code>、<code>.wmv</code>、<code>.asf</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.3gp</code>、<code>.mov</code>、<code>.webm</code>、<code>.mkv</code>、<code>.avi</code>、<code>.m4v</code>，音频：<code>.mp3</code>、<code>.m4a</code>、<code>.flac</code>、<code>.ogg</code>、<code>.wav</code>、<code>.amr</code>、<code>.aac</code>，字幕：<code>.vtt</code>、<code>.srt</code>）</p></li></ul><p><strong>注意</strong>：</p><ol><li>如果传入的格式列表中有<code>*</code>则表示为支持任意文件格式。</li><li>扩展名传入时带不带<code>.</code>都可以，比如 <code>.mp4</code> 或 <code>mp4</code> 均支持。</li><li>自定义文件扩展名需满足数字、字母字符，长度在[1,64]范围内。</li></ol>
                     * @return Formats <p>支持的所有格式如下：</p><ul><li><p>视频文件扩展名，支持以下选择，共15种：<br><code>.mp4</code>、<code>.avi</code>、<code>.mov</code>、<code>.wmv</code>、<code>.flv</code>、<code>.mkv</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.asf</code>、<code>.3gp</code>、<code>.webm</code>、<code>.ts</code>、<code>.m4v</code></p></li><li><p>音频文件扩展名，支持以下选择，共7种：<br><code>.mp3</code>、<code>.wav</code>、<code>.aac</code>、<code>.flac</code>、<code>.ogg</code>、<code>.m4a</code>、<code>.amr</code></p></li><li><p>字幕文件扩展名，支持以下选择，共2种：<br><code>.vtt</code>、<code>.srt</code></p></li><li><p><code>*</code>：支持任意文件格式</p></li><li><p>不传或者传空列表：支持系统预设文件格式（视频：<code>.mp4</code>、<code>.ts</code>、<code>.flv</code>、<code>.wmv</code>、<code>.asf</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.3gp</code>、<code>.mov</code>、<code>.webm</code>、<code>.mkv</code>、<code>.avi</code>、<code>.m4v</code>，音频：<code>.mp3</code>、<code>.m4a</code>、<code>.flac</code>、<code>.ogg</code>、<code>.wav</code>、<code>.amr</code>、<code>.aac</code>，字幕：<code>.vtt</code>、<code>.srt</code>）</p></li></ul><p><strong>注意</strong>：</p><ol><li>如果传入的格式列表中有<code>*</code>则表示为支持任意文件格式。</li><li>扩展名传入时带不带<code>.</code>都可以，比如 <code>.mp4</code> 或 <code>mp4</code> 均支持。</li><li>自定义文件扩展名需满足数字、字母字符，长度在[1,64]范围内。</li></ol>
                     * 
                     */
                    std::vector<std::string> GetFormats() const;

                    /**
                     * 设置<p>支持的所有格式如下：</p><ul><li><p>视频文件扩展名，支持以下选择，共15种：<br><code>.mp4</code>、<code>.avi</code>、<code>.mov</code>、<code>.wmv</code>、<code>.flv</code>、<code>.mkv</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.asf</code>、<code>.3gp</code>、<code>.webm</code>、<code>.ts</code>、<code>.m4v</code></p></li><li><p>音频文件扩展名，支持以下选择，共7种：<br><code>.mp3</code>、<code>.wav</code>、<code>.aac</code>、<code>.flac</code>、<code>.ogg</code>、<code>.m4a</code>、<code>.amr</code></p></li><li><p>字幕文件扩展名，支持以下选择，共2种：<br><code>.vtt</code>、<code>.srt</code></p></li><li><p><code>*</code>：支持任意文件格式</p></li><li><p>不传或者传空列表：支持系统预设文件格式（视频：<code>.mp4</code>、<code>.ts</code>、<code>.flv</code>、<code>.wmv</code>、<code>.asf</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.3gp</code>、<code>.mov</code>、<code>.webm</code>、<code>.mkv</code>、<code>.avi</code>、<code>.m4v</code>，音频：<code>.mp3</code>、<code>.m4a</code>、<code>.flac</code>、<code>.ogg</code>、<code>.wav</code>、<code>.amr</code>、<code>.aac</code>，字幕：<code>.vtt</code>、<code>.srt</code>）</p></li></ul><p><strong>注意</strong>：</p><ol><li>如果传入的格式列表中有<code>*</code>则表示为支持任意文件格式。</li><li>扩展名传入时带不带<code>.</code>都可以，比如 <code>.mp4</code> 或 <code>mp4</code> 均支持。</li><li>自定义文件扩展名需满足数字、字母字符，长度在[1,64]范围内。</li></ol>
                     * @param _formats <p>支持的所有格式如下：</p><ul><li><p>视频文件扩展名，支持以下选择，共15种：<br><code>.mp4</code>、<code>.avi</code>、<code>.mov</code>、<code>.wmv</code>、<code>.flv</code>、<code>.mkv</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.asf</code>、<code>.3gp</code>、<code>.webm</code>、<code>.ts</code>、<code>.m4v</code></p></li><li><p>音频文件扩展名，支持以下选择，共7种：<br><code>.mp3</code>、<code>.wav</code>、<code>.aac</code>、<code>.flac</code>、<code>.ogg</code>、<code>.m4a</code>、<code>.amr</code></p></li><li><p>字幕文件扩展名，支持以下选择，共2种：<br><code>.vtt</code>、<code>.srt</code></p></li><li><p><code>*</code>：支持任意文件格式</p></li><li><p>不传或者传空列表：支持系统预设文件格式（视频：<code>.mp4</code>、<code>.ts</code>、<code>.flv</code>、<code>.wmv</code>、<code>.asf</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.3gp</code>、<code>.mov</code>、<code>.webm</code>、<code>.mkv</code>、<code>.avi</code>、<code>.m4v</code>，音频：<code>.mp3</code>、<code>.m4a</code>、<code>.flac</code>、<code>.ogg</code>、<code>.wav</code>、<code>.amr</code>、<code>.aac</code>，字幕：<code>.vtt</code>、<code>.srt</code>）</p></li></ul><p><strong>注意</strong>：</p><ol><li>如果传入的格式列表中有<code>*</code>则表示为支持任意文件格式。</li><li>扩展名传入时带不带<code>.</code>都可以，比如 <code>.mp4</code> 或 <code>mp4</code> 均支持。</li><li>自定义文件扩展名需满足数字、字母字符，长度在[1,64]范围内。</li></ol>
                     * 
                     */
                    void SetFormats(const std::vector<std::string>& _formats);

                    /**
                     * 判断参数 Formats 是否已赋值
                     * @return Formats 是否已赋值
                     * 
                     */
                    bool FormatsHasBeenSet() const;

                private:

                    /**
                     * <p>工作流绑定的 COS Bucket 名，如 TopRankVideo-125xxx88。</p>
                     */
                    std::string m_bucket;
                    bool m_bucketHasBeenSet;

                    /**
                     * <p>工作流绑定的 COS Bucket 所属园区，如 aap-chongqing。</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>工作流绑定的输入路径目录，必须为绝对路径，即以 <code>/</code> 开头和结尾。如<code>/movie/201907/</code>，不填代表根目录<code>/</code>。</p>
                     */
                    std::string m_dir;
                    bool m_dirHasBeenSet;

                    /**
                     * <p>支持的所有格式如下：</p><ul><li><p>视频文件扩展名，支持以下选择，共15种：<br><code>.mp4</code>、<code>.avi</code>、<code>.mov</code>、<code>.wmv</code>、<code>.flv</code>、<code>.mkv</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.asf</code>、<code>.3gp</code>、<code>.webm</code>、<code>.ts</code>、<code>.m4v</code></p></li><li><p>音频文件扩展名，支持以下选择，共7种：<br><code>.mp3</code>、<code>.wav</code>、<code>.aac</code>、<code>.flac</code>、<code>.ogg</code>、<code>.m4a</code>、<code>.amr</code></p></li><li><p>字幕文件扩展名，支持以下选择，共2种：<br><code>.vtt</code>、<code>.srt</code></p></li><li><p><code>*</code>：支持任意文件格式</p></li><li><p>不传或者传空列表：支持系统预设文件格式（视频：<code>.mp4</code>、<code>.ts</code>、<code>.flv</code>、<code>.wmv</code>、<code>.asf</code>、<code>.rm</code>、<code>.rmvb</code>、<code>.mpg</code>、<code>.mpeg</code>、<code>.3gp</code>、<code>.mov</code>、<code>.webm</code>、<code>.mkv</code>、<code>.avi</code>、<code>.m4v</code>，音频：<code>.mp3</code>、<code>.m4a</code>、<code>.flac</code>、<code>.ogg</code>、<code>.wav</code>、<code>.amr</code>、<code>.aac</code>，字幕：<code>.vtt</code>、<code>.srt</code>）</p></li></ul><p><strong>注意</strong>：</p><ol><li>如果传入的格式列表中有<code>*</code>则表示为支持任意文件格式。</li><li>扩展名传入时带不带<code>.</code>都可以，比如 <code>.mp4</code> 或 <code>mp4</code> 均支持。</li><li>自定义文件扩展名需满足数字、字母字符，长度在[1,64]范围内。</li></ol>
                     */
                    std::vector<std::string> m_formats;
                    bool m_formatsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_COSFILEUPLOADTRIGGER_H_
