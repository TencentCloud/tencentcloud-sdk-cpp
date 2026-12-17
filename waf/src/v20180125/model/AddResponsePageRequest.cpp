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

#include <tencentcloud/waf/v20180125/model/AddResponsePageRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Waf::V20180125::Model;
using namespace std;

AddResponsePageRequest::AddResponsePageRequest() :
    m_nameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_contentTypeHasBeenSet(false),
    m_htmlHasBeenSet(false),
    m_customHeadersHasBeenSet(false),
    m_idHasBeenSet(false),
    m_descHasBeenSet(false),
    m_tagsHasBeenSet(false)
{
}

string AddResponsePageRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_status, allocator);
    }

    if (m_contentTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContentType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_contentType.c_str(), allocator).Move(), allocator);
    }

    if (m_htmlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Html";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_html.c_str(), allocator).Move(), allocator);
    }

    if (m_customHeadersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomHeaders";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_customHeaders.begin(); itr != m_customHeaders.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_descHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Desc";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_desc.c_str(), allocator).Move(), allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string AddResponsePageRequest::GetName() const
{
    return m_name;
}

void AddResponsePageRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AddResponsePageRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

uint64_t AddResponsePageRequest::GetStatus() const
{
    return m_status;
}

void AddResponsePageRequest::SetStatus(const uint64_t& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool AddResponsePageRequest::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string AddResponsePageRequest::GetContentType() const
{
    return m_contentType;
}

void AddResponsePageRequest::SetContentType(const string& _contentType)
{
    m_contentType = _contentType;
    m_contentTypeHasBeenSet = true;
}

bool AddResponsePageRequest::ContentTypeHasBeenSet() const
{
    return m_contentTypeHasBeenSet;
}

string AddResponsePageRequest::GetHtml() const
{
    return m_html;
}

void AddResponsePageRequest::SetHtml(const string& _html)
{
    m_html = _html;
    m_htmlHasBeenSet = true;
}

bool AddResponsePageRequest::HtmlHasBeenSet() const
{
    return m_htmlHasBeenSet;
}

vector<CustomHeader> AddResponsePageRequest::GetCustomHeaders() const
{
    return m_customHeaders;
}

void AddResponsePageRequest::SetCustomHeaders(const vector<CustomHeader>& _customHeaders)
{
    m_customHeaders = _customHeaders;
    m_customHeadersHasBeenSet = true;
}

bool AddResponsePageRequest::CustomHeadersHasBeenSet() const
{
    return m_customHeadersHasBeenSet;
}

string AddResponsePageRequest::GetId() const
{
    return m_id;
}

void AddResponsePageRequest::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool AddResponsePageRequest::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string AddResponsePageRequest::GetDesc() const
{
    return m_desc;
}

void AddResponsePageRequest::SetDesc(const string& _desc)
{
    m_desc = _desc;
    m_descHasBeenSet = true;
}

bool AddResponsePageRequest::DescHasBeenSet() const
{
    return m_descHasBeenSet;
}

vector<TagInfo> AddResponsePageRequest::GetTags() const
{
    return m_tags;
}

void AddResponsePageRequest::SetTags(const vector<TagInfo>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool AddResponsePageRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}


