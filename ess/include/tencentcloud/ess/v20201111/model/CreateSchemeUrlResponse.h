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

#ifndef TENCENTCLOUD_ESS_V20201111_MODEL_CREATESCHEMEURLRESPONSE_H_
#define TENCENTCLOUD_ESS_V20201111_MODEL_CREATESCHEMEURLRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ess
    {
        namespace V20201111
        {
            namespace Model
            {
                /**
                * CreateSchemeUrl返回参数结构体
                */
                class CreateSchemeUrlResponse : public AbstractModel
                {
                public:
                    CreateSchemeUrlResponse();
                    ~CreateSchemeUrlResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>腾讯电子签小程序的签署链接。</p><ul><li>如果EndPoint是**APP**，得到的链接类似于<code>pages/guide?from=default&amp;where=mini&amp;id=yDwJSUUirqauh***7jNSxwdirTSGuH&amp;to=CONTRACT_DETAIL&amp;name=&amp;phone=&amp;shortKey=yDw***k1xFc5</code>, 用法可以参加接口描述中的"跳转到小程序的实现"</li><li>如果EndPoint是**HTTP**，得到的链接类似于 <code>https://res.ess.tencent.cn/cdn/h5-activity/jump-mp.html?where=mini&amp;from=SFY&amp;id=yDwfEUUw**4rV6Avz&amp;to=MVP_CONTRACT_COVER&amp;name=%E9%83%**5%86%9B</code>，点击后会跳转到腾讯电子签小程序进行签署</li><li>如果EndPoint是**HTTP_SHORT_URL**，得到的链接类似于 <code>https://essurl.cn/2n**42Nd</code>，点击后会跳转到腾讯电子签小程序进行签署</li></ul><p>注： <font color="red">生成的链路后面不能再增加参数</font></p>
                     * @return SchemeUrl <p>腾讯电子签小程序的签署链接。</p><ul><li>如果EndPoint是**APP**，得到的链接类似于<code>pages/guide?from=default&amp;where=mini&amp;id=yDwJSUUirqauh***7jNSxwdirTSGuH&amp;to=CONTRACT_DETAIL&amp;name=&amp;phone=&amp;shortKey=yDw***k1xFc5</code>, 用法可以参加接口描述中的"跳转到小程序的实现"</li><li>如果EndPoint是**HTTP**，得到的链接类似于 <code>https://res.ess.tencent.cn/cdn/h5-activity/jump-mp.html?where=mini&amp;from=SFY&amp;id=yDwfEUUw**4rV6Avz&amp;to=MVP_CONTRACT_COVER&amp;name=%E9%83%**5%86%9B</code>，点击后会跳转到腾讯电子签小程序进行签署</li><li>如果EndPoint是**HTTP_SHORT_URL**，得到的链接类似于 <code>https://essurl.cn/2n**42Nd</code>，点击后会跳转到腾讯电子签小程序进行签署</li></ul><p>注： <font color="red">生成的链路后面不能再增加参数</font></p>
                     * 
                     */
                    std::string GetSchemeUrl() const;

                    /**
                     * 判断参数 SchemeUrl 是否已赋值
                     * @return SchemeUrl 是否已赋值
                     * 
                     */
                    bool SchemeUrlHasBeenSet() const;

                    /**
                     * 获取<p>二维码，在生成动态签署人跳转封面页链接时返回  注：<code>此二维码下载链接有效期为5分钟，可下载二维码后本地保存。</code></p>
                     * @return SchemeQrcodeUrl <p>二维码，在生成动态签署人跳转封面页链接时返回  注：<code>此二维码下载链接有效期为5分钟，可下载二维码后本地保存。</code></p>
                     * 
                     */
                    std::string GetSchemeQrcodeUrl() const;

                    /**
                     * 判断参数 SchemeQrcodeUrl 是否已赋值
                     * @return SchemeQrcodeUrl 是否已赋值
                     * 
                     */
                    bool SchemeQrcodeUrlHasBeenSet() const;

                private:

                    /**
                     * <p>腾讯电子签小程序的签署链接。</p><ul><li>如果EndPoint是**APP**，得到的链接类似于<code>pages/guide?from=default&amp;where=mini&amp;id=yDwJSUUirqauh***7jNSxwdirTSGuH&amp;to=CONTRACT_DETAIL&amp;name=&amp;phone=&amp;shortKey=yDw***k1xFc5</code>, 用法可以参加接口描述中的"跳转到小程序的实现"</li><li>如果EndPoint是**HTTP**，得到的链接类似于 <code>https://res.ess.tencent.cn/cdn/h5-activity/jump-mp.html?where=mini&amp;from=SFY&amp;id=yDwfEUUw**4rV6Avz&amp;to=MVP_CONTRACT_COVER&amp;name=%E9%83%**5%86%9B</code>，点击后会跳转到腾讯电子签小程序进行签署</li><li>如果EndPoint是**HTTP_SHORT_URL**，得到的链接类似于 <code>https://essurl.cn/2n**42Nd</code>，点击后会跳转到腾讯电子签小程序进行签署</li></ul><p>注： <font color="red">生成的链路后面不能再增加参数</font></p>
                     */
                    std::string m_schemeUrl;
                    bool m_schemeUrlHasBeenSet;

                    /**
                     * <p>二维码，在生成动态签署人跳转封面页链接时返回  注：<code>此二维码下载链接有效期为5分钟，可下载二维码后本地保存。</code></p>
                     */
                    std::string m_schemeQrcodeUrl;
                    bool m_schemeQrcodeUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ESS_V20201111_MODEL_CREATESCHEMEURLRESPONSE_H_
