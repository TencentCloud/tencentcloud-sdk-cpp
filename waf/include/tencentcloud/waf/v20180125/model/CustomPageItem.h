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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMPAGEITEM_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMPAGEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 自定义页面信息
                */
                class CustomPageItem : public AbstractModel
                {
                public:
                    CustomPageItem();
                    ~CustomPageItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>自定义页面ID</p>
                     * @return ID <p>自定义页面ID</p>
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>自定义页面ID</p>
                     * @param _iD <p>自定义页面ID</p>
                     * 
                     */
                    void SetID(const std::string& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取<p>页面名</p>
                     * @return Name <p>页面名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>页面名</p>
                     * @param _name <p>页面名</p>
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
                     * 获取<p>拦截或响应</p>
                     * @return Type <p>拦截或响应</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>拦截或响应</p>
                     * @param _type <p>拦截或响应</p>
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
                     * 获取<p>系统默认或自定义</p>
                     * @return Source <p>系统默认或自定义</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>系统默认或自定义</p>
                     * @param _source <p>系统默认或自定义</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>响应码</p>
                     * @return Status <p>响应码</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>响应码</p>
                     * @param _status <p>响应码</p>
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
                     * 获取<p>0待审核，1审核通过，2审核拒绝</p>
                     * @return Mode <p>0待审核，1审核通过，2审核拒绝</p>
                     * 
                     */
                    uint64_t GetMode() const;

                    /**
                     * 设置<p>0待审核，1审核通过，2审核拒绝</p>
                     * @param _mode <p>0待审核，1审核通过，2审核拒绝</p>
                     * 
                     */
                    void SetMode(const uint64_t& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>页面描述</p>
                     * @return Description <p>页面描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>页面描述</p>
                     * @param _description <p>页面描述</p>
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
                     * 获取<p>页面的引用次数</p>
                     * @return PageRuleCount <p>页面的引用次数</p>
                     * 
                     */
                    uint64_t GetPageRuleCount() const;

                    /**
                     * 设置<p>页面的引用次数</p>
                     * @param _pageRuleCount <p>页面的引用次数</p>
                     * 
                     */
                    void SetPageRuleCount(const uint64_t& _pageRuleCount);

                    /**
                     * 判断参数 PageRuleCount 是否已赋值
                     * @return PageRuleCount 是否已赋值
                     * 
                     */
                    bool PageRuleCountHasBeenSet() const;

                    /**
                     * 获取<p>插入时间</p>
                     * @return CreateTime <p>插入时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>插入时间</p>
                     * @param _createTime <p>插入时间</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>标签信息</p>
                     * @return TagInfos <p>标签信息</p>
                     * 
                     */
                    std::vector<TagInfo> GetTagInfos() const;

                    /**
                     * 设置<p>标签信息</p>
                     * @param _tagInfos <p>标签信息</p>
                     * 
                     */
                    void SetTagInfos(const std::vector<TagInfo>& _tagInfos);

                    /**
                     * 判断参数 TagInfos 是否已赋值
                     * @return TagInfos 是否已赋值
                     * 
                     */
                    bool TagInfosHasBeenSet() const;

                private:

                    /**
                     * <p>自定义页面ID</p>
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>页面名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>拦截或响应</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>系统默认或自定义</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>响应码</p>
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
                     * <p>0待审核，1审核通过，2审核拒绝</p>
                     */
                    uint64_t m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>页面描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>页面的引用次数</p>
                     */
                    uint64_t m_pageRuleCount;
                    bool m_pageRuleCountHasBeenSet;

                    /**
                     * <p>插入时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>标签信息</p>
                     */
                    std::vector<TagInfo> m_tagInfos;
                    bool m_tagInfosHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMPAGEITEM_H_
