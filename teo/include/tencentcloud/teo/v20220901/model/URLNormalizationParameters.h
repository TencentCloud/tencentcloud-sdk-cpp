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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_URLNORMALIZATIONPARAMETERS_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_URLNORMALIZATIONPARAMETERS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * URL 规范化配置参数。
                */
                class URLNormalizationParameters : public AbstractModel
                {
                public:
                    URLNormalizationParameters();
                    ~URLNormalizationParameters() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否开启 URL 规范化。</p><p>枚举值：</p><ul><li>on： 开启 URL 规范化。</li><li>off： 关闭 URL 规范化。</li></ul><p>开启后，客户端请求到达边缘节点时按 RFC-3986 规范化；规则引擎、缓存刷新预热、安全防护等均基于规范化后的 URL。对客户端接入与回源请求双向生效。Token 鉴权计算仍使用规范化前的 URL。当 Switch 取值为 on 时，需要设置 URL 规范化的行为（是否开启反斜杠规范为正斜杠 ConvertBackslashesToForwardSlashes、是否开启合并连续正斜杠 CollapseConsecutiveSlashes、请求参数是否开启百分比编码 PercentEncodeRequestParams）。</p>
                     * @return Switch <p>是否开启 URL 规范化。</p><p>枚举值：</p><ul><li>on： 开启 URL 规范化。</li><li>off： 关闭 URL 规范化。</li></ul><p>开启后，客户端请求到达边缘节点时按 RFC-3986 规范化；规则引擎、缓存刷新预热、安全防护等均基于规范化后的 URL。对客户端接入与回源请求双向生效。Token 鉴权计算仍使用规范化前的 URL。当 Switch 取值为 on 时，需要设置 URL 规范化的行为（是否开启反斜杠规范为正斜杠 ConvertBackslashesToForwardSlashes、是否开启合并连续正斜杠 CollapseConsecutiveSlashes、请求参数是否开启百分比编码 PercentEncodeRequestParams）。</p>
                     * 
                     */
                    std::string GetSwitch() const;

                    /**
                     * 设置<p>是否开启 URL 规范化。</p><p>枚举值：</p><ul><li>on： 开启 URL 规范化。</li><li>off： 关闭 URL 规范化。</li></ul><p>开启后，客户端请求到达边缘节点时按 RFC-3986 规范化；规则引擎、缓存刷新预热、安全防护等均基于规范化后的 URL。对客户端接入与回源请求双向生效。Token 鉴权计算仍使用规范化前的 URL。当 Switch 取值为 on 时，需要设置 URL 规范化的行为（是否开启反斜杠规范为正斜杠 ConvertBackslashesToForwardSlashes、是否开启合并连续正斜杠 CollapseConsecutiveSlashes、请求参数是否开启百分比编码 PercentEncodeRequestParams）。</p>
                     * @param _switch <p>是否开启 URL 规范化。</p><p>枚举值：</p><ul><li>on： 开启 URL 规范化。</li><li>off： 关闭 URL 规范化。</li></ul><p>开启后，客户端请求到达边缘节点时按 RFC-3986 规范化；规则引擎、缓存刷新预热、安全防护等均基于规范化后的 URL。对客户端接入与回源请求双向生效。Token 鉴权计算仍使用规范化前的 URL。当 Switch 取值为 on 时，需要设置 URL 规范化的行为（是否开启反斜杠规范为正斜杠 ConvertBackslashesToForwardSlashes、是否开启合并连续正斜杠 CollapseConsecutiveSlashes、请求参数是否开启百分比编码 PercentEncodeRequestParams）。</p>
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
                     * 获取<p>是否开启反斜杠规范为正斜杠。</p><p>枚举值：</p><ul><li>on： 开启反斜杠规范为正斜杠。</li><li>off： 不开启反斜杠规范为正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启反斜杠规范为正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * @return ConvertBackslashesToForwardSlashes <p>是否开启反斜杠规范为正斜杠。</p><p>枚举值：</p><ul><li>on： 开启反斜杠规范为正斜杠。</li><li>off： 不开启反斜杠规范为正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启反斜杠规范为正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * 
                     */
                    std::string GetConvertBackslashesToForwardSlashes() const;

                    /**
                     * 设置<p>是否开启反斜杠规范为正斜杠。</p><p>枚举值：</p><ul><li>on： 开启反斜杠规范为正斜杠。</li><li>off： 不开启反斜杠规范为正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启反斜杠规范为正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * @param _convertBackslashesToForwardSlashes <p>是否开启反斜杠规范为正斜杠。</p><p>枚举值：</p><ul><li>on： 开启反斜杠规范为正斜杠。</li><li>off： 不开启反斜杠规范为正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启反斜杠规范为正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * 
                     */
                    void SetConvertBackslashesToForwardSlashes(const std::string& _convertBackslashesToForwardSlashes);

                    /**
                     * 判断参数 ConvertBackslashesToForwardSlashes 是否已赋值
                     * @return ConvertBackslashesToForwardSlashes 是否已赋值
                     * 
                     */
                    bool ConvertBackslashesToForwardSlashesHasBeenSet() const;

                    /**
                     * 获取<p>是否开启合并连续正斜杠。</p><p>枚举值：</p><ul><li>on： 表示开启合并连续正斜杠。</li><li>off： 表示不开启合并连续正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启合并连续正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * @return CollapseConsecutiveSlashes <p>是否开启合并连续正斜杠。</p><p>枚举值：</p><ul><li>on： 表示开启合并连续正斜杠。</li><li>off： 表示不开启合并连续正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启合并连续正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * 
                     */
                    std::string GetCollapseConsecutiveSlashes() const;

                    /**
                     * 设置<p>是否开启合并连续正斜杠。</p><p>枚举值：</p><ul><li>on： 表示开启合并连续正斜杠。</li><li>off： 表示不开启合并连续正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启合并连续正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * @param _collapseConsecutiveSlashes <p>是否开启合并连续正斜杠。</p><p>枚举值：</p><ul><li>on： 表示开启合并连续正斜杠。</li><li>off： 表示不开启合并连续正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启合并连续正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * 
                     */
                    void SetCollapseConsecutiveSlashes(const std::string& _collapseConsecutiveSlashes);

                    /**
                     * 判断参数 CollapseConsecutiveSlashes 是否已赋值
                     * @return CollapseConsecutiveSlashes 是否已赋值
                     * 
                     */
                    bool CollapseConsecutiveSlashesHasBeenSet() const;

                    /**
                     * 获取<p>请求参数是否开启百分比编码。</p><p>枚举值：</p><ul><li>on： 请求参数开启百分比编码。</li><li>off： 请求参数不开启百分比编码。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要请求参数开启百分比编码，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * @return PercentEncodeRequestParams <p>请求参数是否开启百分比编码。</p><p>枚举值：</p><ul><li>on： 请求参数开启百分比编码。</li><li>off： 请求参数不开启百分比编码。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要请求参数开启百分比编码，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * 
                     */
                    std::string GetPercentEncodeRequestParams() const;

                    /**
                     * 设置<p>请求参数是否开启百分比编码。</p><p>枚举值：</p><ul><li>on： 请求参数开启百分比编码。</li><li>off： 请求参数不开启百分比编码。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要请求参数开启百分比编码，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * @param _percentEncodeRequestParams <p>请求参数是否开启百分比编码。</p><p>枚举值：</p><ul><li>on： 请求参数开启百分比编码。</li><li>off： 请求参数不开启百分比编码。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要请求参数开启百分比编码，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     * 
                     */
                    void SetPercentEncodeRequestParams(const std::string& _percentEncodeRequestParams);

                    /**
                     * 判断参数 PercentEncodeRequestParams 是否已赋值
                     * @return PercentEncodeRequestParams 是否已赋值
                     * 
                     */
                    bool PercentEncodeRequestParamsHasBeenSet() const;

                private:

                    /**
                     * <p>是否开启 URL 规范化。</p><p>枚举值：</p><ul><li>on： 开启 URL 规范化。</li><li>off： 关闭 URL 规范化。</li></ul><p>开启后，客户端请求到达边缘节点时按 RFC-3986 规范化；规则引擎、缓存刷新预热、安全防护等均基于规范化后的 URL。对客户端接入与回源请求双向生效。Token 鉴权计算仍使用规范化前的 URL。当 Switch 取值为 on 时，需要设置 URL 规范化的行为（是否开启反斜杠规范为正斜杠 ConvertBackslashesToForwardSlashes、是否开启合并连续正斜杠 CollapseConsecutiveSlashes、请求参数是否开启百分比编码 PercentEncodeRequestParams）。</p>
                     */
                    std::string m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>是否开启反斜杠规范为正斜杠。</p><p>枚举值：</p><ul><li>on： 开启反斜杠规范为正斜杠。</li><li>off： 不开启反斜杠规范为正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启反斜杠规范为正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     */
                    std::string m_convertBackslashesToForwardSlashes;
                    bool m_convertBackslashesToForwardSlashesHasBeenSet;

                    /**
                     * <p>是否开启合并连续正斜杠。</p><p>枚举值：</p><ul><li>on： 表示开启合并连续正斜杠。</li><li>off： 表示不开启合并连续正斜杠。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要开启合并连续正斜杠，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     */
                    std::string m_collapseConsecutiveSlashes;
                    bool m_collapseConsecutiveSlashesHasBeenSet;

                    /**
                     * <p>请求参数是否开启百分比编码。</p><p>枚举值：</p><ul><li>on： 请求参数开启百分比编码。</li><li>off： 请求参数不开启百分比编码。</li></ul><p>默认值：off</p><p>该字段属于 URL 规范化的行为，若您需要请求参数开启百分比编码，则需要打开 URL 规范化开关，即 Switch 取值为 on。</p>
                     */
                    std::string m_percentEncodeRequestParams;
                    bool m_percentEncodeRequestParamsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_URLNORMALIZATIONPARAMETERS_H_
