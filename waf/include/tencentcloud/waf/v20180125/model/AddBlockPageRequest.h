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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_ADDBLOCKPAGEREQUEST_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_ADDBLOCKPAGEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/waf/v20180125/model/CustomHeader.h>
#include <tencentcloud/waf/v20180125/model/TagInfo.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * AddBlockPage请求参数结构体
                */
                class AddBlockPageRequest : public AbstractModel
                {
                public:
                    AddBlockPageRequest();
                    ~AddBlockPageRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>展示的名称，长度不能超过30个字符</p>
                     * @return Name <p>展示的名称，长度不能超过30个字符</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>展示的名称，长度不能超过30个字符</p>
                     * @param _name <p>展示的名称，长度不能超过30个字符</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>HTTP状态码，可选的为2XX、4XX、624（CLB-WAF类型的域名只允许应用状态码为624的自定义拦截页面）</p>
                     * @return Status <p>HTTP状态码，可选的为2XX、4XX、624（CLB-WAF类型的域名只允许应用状态码为624的自定义拦截页面）</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>HTTP状态码，可选的为2XX、4XX、624（CLB-WAF类型的域名只允许应用状态码为624的自定义拦截页面）</p>
                     * @param _status <p>HTTP状态码，可选的为2XX、4XX、624（CLB-WAF类型的域名只允许应用状态码为624的自定义拦截页面）</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>HTTP返回的Content-Type，可选的为application/json、application/html、text/html</p>
                     * @return ContentType <p>HTTP返回的Content-Type，可选的为application/json、application/html、text/html</p>
                     * 
                     */
                    std::string GetContentType() const;

                    /**
                     * 设置<p>HTTP返回的Content-Type，可选的为application/json、application/html、text/html</p>
                     * @param _contentType <p>HTTP返回的Content-Type，可选的为application/json、application/html、text/html</p>
                     * 
                     */
                    void SetContentType(const std::string& _contentType);

                    /**
                     * 判断参数 ContentType 是否已赋值
                     * @return ContentType 是否已赋值
                     * 
                     */
                    bool ContentTypeHasBeenSet() const;

                    /**
                     * 获取<p>自定义页面的HTML代码，长度不能超过10240个字符</p>
                     * @return Html <p>自定义页面的HTML代码，长度不能超过10240个字符</p>
                     * 
                     */
                    std::string GetHtml() const;

                    /**
                     * 设置<p>自定义页面的HTML代码，长度不能超过10240个字符</p>
                     * @param _html <p>自定义页面的HTML代码，长度不能超过10240个字符</p>
                     * 
                     */
                    void SetHtml(const std::string& _html);

                    /**
                     * 判断参数 Html 是否已赋值
                     * @return Html 是否已赋值
                     * 
                     */
                    bool HtmlHasBeenSet() const;

                    /**
                     * 获取<p>自定义头部信息</p>
                     * @return CustomHeaders <p>自定义头部信息</p>
                     * 
                     */
                    std::vector<CustomHeader> GetCustomHeaders() const;

                    /**
                     * 设置<p>自定义头部信息</p>
                     * @param _customHeaders <p>自定义头部信息</p>
                     * 
                     */
                    void SetCustomHeaders(const std::vector<CustomHeader>& _customHeaders);

                    /**
                     * 判断参数 CustomHeaders 是否已赋值
                     * @return CustomHeaders 是否已赋值
                     * 
                     */
                    bool CustomHeadersHasBeenSet() const;

                    /**
                     * 获取<p>记录ID，新增传空；编辑则传对应ID接口</p>
                     * @return Id <p>记录ID，新增传空；编辑则传对应ID接口</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>记录ID，新增传空；编辑则传对应ID接口</p>
                     * @param _id <p>记录ID，新增传空；编辑则传对应ID接口</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>页面描述</p>
                     * @return Desc <p>页面描述</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>页面描述</p>
                     * @param _desc <p>页面描述</p>
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

                    /**
                     * 获取<p>标签信息</p>
                     * @return Tags <p>标签信息</p>
                     * 
                     */
                    std::vector<TagInfo> GetTags() const;

                    /**
                     * 设置<p>标签信息</p>
                     * @param _tags <p>标签信息</p>
                     * 
                     */
                    void SetTags(const std::vector<TagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>展示的名称，长度不能超过30个字符</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>HTTP状态码，可选的为2XX、4XX、624（CLB-WAF类型的域名只允许应用状态码为624的自定义拦截页面）</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>HTTP返回的Content-Type，可选的为application/json、application/html、text/html</p>
                     */
                    std::string m_contentType;
                    bool m_contentTypeHasBeenSet;

                    /**
                     * <p>自定义页面的HTML代码，长度不能超过10240个字符</p>
                     */
                    std::string m_html;
                    bool m_htmlHasBeenSet;

                    /**
                     * <p>自定义头部信息</p>
                     */
                    std::vector<CustomHeader> m_customHeaders;
                    bool m_customHeadersHasBeenSet;

                    /**
                     * <p>记录ID，新增传空；编辑则传对应ID接口</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>页面描述</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

                    /**
                     * <p>标签信息</p>
                     */
                    std::vector<TagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_ADDBLOCKPAGEREQUEST_H_
