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

#include <tencentcloud/waf/v20180125/model/CustomPageItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Waf::V20180125::Model;
using namespace std;

CustomPageItem::CustomPageItem() :
    m_iDHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_contentTypeHasBeenSet(false),
    m_htmlHasBeenSet(false),
    m_customHeadersHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_pageRuleCountHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_tagInfosHasBeenSet(false)
{
}

CoreInternalOutcome CustomPageItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ID") && !value["ID"].IsNull())
    {
        if (!value["ID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.ID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_iD = string(value["ID"].GetString());
        m_iDHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Status` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetUint64();
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("ContentType") && !value["ContentType"].IsNull())
    {
        if (!value["ContentType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.ContentType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_contentType = string(value["ContentType"].GetString());
        m_contentTypeHasBeenSet = true;
    }

    if (value.HasMember("Html") && !value["Html"].IsNull())
    {
        if (!value["Html"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Html` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_html = string(value["Html"].GetString());
        m_htmlHasBeenSet = true;
    }

    if (value.HasMember("CustomHeaders") && !value["CustomHeaders"].IsNull())
    {
        if (!value["CustomHeaders"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.CustomHeaders` is not array type"));

        const rapidjson::Value &tmpValue = value["CustomHeaders"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CustomHeader item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_customHeaders.push_back(item);
        }
        m_customHeadersHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Mode` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_mode = value["Mode"].GetUint64();
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("PageRuleCount") && !value["PageRuleCount"].IsNull())
    {
        if (!value["PageRuleCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.PageRuleCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_pageRuleCount = value["PageRuleCount"].GetUint64();
        m_pageRuleCountHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("TagInfos") && !value["TagInfos"].IsNull())
    {
        if (!value["TagInfos"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomPageItem.TagInfos` is not array type"));

        const rapidjson::Value &tmpValue = value["TagInfos"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            TagInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tagInfos.push_back(item);
        }
        m_tagInfosHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CustomPageItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_iDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_iD.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_contentTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContentType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_contentType.c_str(), allocator).Move(), allocator);
    }

    if (m_htmlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Html";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_html.c_str(), allocator).Move(), allocator);
    }

    if (m_customHeadersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomHeaders";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_customHeaders.begin(); itr != m_customHeaders.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mode, allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_pageRuleCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PageRuleCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_pageRuleCount, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_tagInfosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagInfos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tagInfos.begin(); itr != m_tagInfos.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string CustomPageItem::GetID() const
{
    return m_iD;
}

void CustomPageItem::SetID(const string& _iD)
{
    m_iD = _iD;
    m_iDHasBeenSet = true;
}

bool CustomPageItem::IDHasBeenSet() const
{
    return m_iDHasBeenSet;
}

string CustomPageItem::GetName() const
{
    return m_name;
}

void CustomPageItem::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CustomPageItem::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CustomPageItem::GetType() const
{
    return m_type;
}

void CustomPageItem::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool CustomPageItem::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string CustomPageItem::GetSource() const
{
    return m_source;
}

void CustomPageItem::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool CustomPageItem::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

uint64_t CustomPageItem::GetStatus() const
{
    return m_status;
}

void CustomPageItem::SetStatus(const uint64_t& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CustomPageItem::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string CustomPageItem::GetContentType() const
{
    return m_contentType;
}

void CustomPageItem::SetContentType(const string& _contentType)
{
    m_contentType = _contentType;
    m_contentTypeHasBeenSet = true;
}

bool CustomPageItem::ContentTypeHasBeenSet() const
{
    return m_contentTypeHasBeenSet;
}

string CustomPageItem::GetHtml() const
{
    return m_html;
}

void CustomPageItem::SetHtml(const string& _html)
{
    m_html = _html;
    m_htmlHasBeenSet = true;
}

bool CustomPageItem::HtmlHasBeenSet() const
{
    return m_htmlHasBeenSet;
}

vector<CustomHeader> CustomPageItem::GetCustomHeaders() const
{
    return m_customHeaders;
}

void CustomPageItem::SetCustomHeaders(const vector<CustomHeader>& _customHeaders)
{
    m_customHeaders = _customHeaders;
    m_customHeadersHasBeenSet = true;
}

bool CustomPageItem::CustomHeadersHasBeenSet() const
{
    return m_customHeadersHasBeenSet;
}

uint64_t CustomPageItem::GetMode() const
{
    return m_mode;
}

void CustomPageItem::SetMode(const uint64_t& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool CustomPageItem::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

string CustomPageItem::GetDescription() const
{
    return m_description;
}

void CustomPageItem::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CustomPageItem::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

uint64_t CustomPageItem::GetPageRuleCount() const
{
    return m_pageRuleCount;
}

void CustomPageItem::SetPageRuleCount(const uint64_t& _pageRuleCount)
{
    m_pageRuleCount = _pageRuleCount;
    m_pageRuleCountHasBeenSet = true;
}

bool CustomPageItem::PageRuleCountHasBeenSet() const
{
    return m_pageRuleCountHasBeenSet;
}

string CustomPageItem::GetCreateTime() const
{
    return m_createTime;
}

void CustomPageItem::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool CustomPageItem::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

vector<TagInfo> CustomPageItem::GetTagInfos() const
{
    return m_tagInfos;
}

void CustomPageItem::SetTagInfos(const vector<TagInfo>& _tagInfos)
{
    m_tagInfos = _tagInfos;
    m_tagInfosHasBeenSet = true;
}

bool CustomPageItem::TagInfosHasBeenSet() const
{
    return m_tagInfosHasBeenSet;
}

