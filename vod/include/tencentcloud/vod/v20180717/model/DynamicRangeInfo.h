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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_DYNAMICRANGEINFO_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_DYNAMICRANGEINFO_H_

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
                * 画面动态范围信息。
                */
                class DynamicRangeInfo : public AbstractModel
                {
                public:
                    DynamicRangeInfo();
                    ~DynamicRangeInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>画面动态范围信息。</p><p>枚举值：</p><ul><li>SDR： Standard Dynamic Range 标准动态范围</li><li>HDR： High Dynamic Range 高动态范围</li><li>Unknown： 无法判定视频的动态范围，例如未探测到可识别的 HDR/SDR 属性或探测失败</li></ul>
                     * @return Type <p>画面动态范围信息。</p><p>枚举值：</p><ul><li>SDR： Standard Dynamic Range 标准动态范围</li><li>HDR： High Dynamic Range 高动态范围</li><li>Unknown： 无法判定视频的动态范围，例如未探测到可识别的 HDR/SDR 属性或探测失败</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>画面动态范围信息。</p><p>枚举值：</p><ul><li>SDR： Standard Dynamic Range 标准动态范围</li><li>HDR： High Dynamic Range 高动态范围</li><li>Unknown： 无法判定视频的动态范围，例如未探测到可识别的 HDR/SDR 属性或探测失败</li></ul>
                     * @param _type <p>画面动态范围信息。</p><p>枚举值：</p><ul><li>SDR： Standard Dynamic Range 标准动态范围</li><li>HDR： High Dynamic Range 高动态范围</li><li>Unknown： 无法判定视频的动态范围，例如未探测到可识别的 HDR/SDR 属性或探测失败</li></ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>高动态范围类型，当 Type 为 HDR 时有效。目前支持的可取值：</p><li>hdr10：表示 hdr10 标准；</li><li>hlg：表示 hlg 标准。</li>
                     * @return HDRType <p>高动态范围类型，当 Type 为 HDR 时有效。目前支持的可取值：</p><li>hdr10：表示 hdr10 标准；</li><li>hlg：表示 hlg 标准。</li>
                     * 
                     */
                    std::string GetHDRType() const;

                    /**
                     * 设置<p>高动态范围类型，当 Type 为 HDR 时有效。目前支持的可取值：</p><li>hdr10：表示 hdr10 标准；</li><li>hlg：表示 hlg 标准。</li>
                     * @param _hDRType <p>高动态范围类型，当 Type 为 HDR 时有效。目前支持的可取值：</p><li>hdr10：表示 hdr10 标准；</li><li>hlg：表示 hlg 标准。</li>
                     * 
                     */
                    void SetHDRType(const std::string& _hDRType);

                    /**
                     * 判断参数 HDRType 是否已赋值
                     * @return HDRType 是否已赋值
                     * 
                     */
                    bool HDRTypeHasBeenSet() const;

                private:

                    /**
                     * <p>画面动态范围信息。</p><p>枚举值：</p><ul><li>SDR： Standard Dynamic Range 标准动态范围</li><li>HDR： High Dynamic Range 高动态范围</li><li>Unknown： 无法判定视频的动态范围，例如未探测到可识别的 HDR/SDR 属性或探测失败</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>高动态范围类型，当 Type 为 HDR 时有效。目前支持的可取值：</p><li>hdr10：表示 hdr10 标准；</li><li>hlg：表示 hlg 标准。</li>
                     */
                    std::string m_hDRType;
                    bool m_hDRTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_DYNAMICRANGEINFO_H_
