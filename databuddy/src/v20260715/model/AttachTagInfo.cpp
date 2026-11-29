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

#include <tencentcloud/databuddy/v20260715/model/AttachTagInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AttachTagInfo::AttachTagInfo() :
    m_tagIdHasBeenSet(false),
    m_tagNameHasBeenSet(false),
    m_tagValueIdHasBeenSet(false),
    m_tagValueHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_createCustomTagHasBeenSet(false)
{
}

CoreInternalOutcome AttachTagInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagId") && !value["TagId"].IsNull())
    {
        if (!value["TagId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AttachTagInfo.TagId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tagId = value["TagId"].GetInt64();
        m_tagIdHasBeenSet = true;
    }

    if (value.HasMember("TagName") && !value["TagName"].IsNull())
    {
        if (!value["TagName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AttachTagInfo.TagName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagName = string(value["TagName"].GetString());
        m_tagNameHasBeenSet = true;
    }

    if (value.HasMember("TagValueId") && !value["TagValueId"].IsNull())
    {
        if (!value["TagValueId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AttachTagInfo.TagValueId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tagValueId = value["TagValueId"].GetInt64();
        m_tagValueIdHasBeenSet = true;
    }

    if (value.HasMember("TagValue") && !value["TagValue"].IsNull())
    {
        if (!value["TagValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AttachTagInfo.TagValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagValue = string(value["TagValue"].GetString());
        m_tagValueHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AttachTagInfo.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("CreateCustomTag") && !value["CreateCustomTag"].IsNull())
    {
        if (!value["CreateCustomTag"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AttachTagInfo.CreateCustomTag` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_createCustomTag = value["CreateCustomTag"].GetBool();
        m_createCustomTagHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AttachTagInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tagId, allocator);
    }

    if (m_tagNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagName.c_str(), allocator).Move(), allocator);
    }

    if (m_tagValueIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValueId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tagValueId, allocator);
    }

    if (m_tagValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagValue.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_type, allocator);
    }

    if (m_createCustomTagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateCustomTag";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_createCustomTag, allocator);
    }

}


int64_t AttachTagInfo::GetTagId() const
{
    return m_tagId;
}

void AttachTagInfo::SetTagId(const int64_t& _tagId)
{
    m_tagId = _tagId;
    m_tagIdHasBeenSet = true;
}

bool AttachTagInfo::TagIdHasBeenSet() const
{
    return m_tagIdHasBeenSet;
}

string AttachTagInfo::GetTagName() const
{
    return m_tagName;
}

void AttachTagInfo::SetTagName(const string& _tagName)
{
    m_tagName = _tagName;
    m_tagNameHasBeenSet = true;
}

bool AttachTagInfo::TagNameHasBeenSet() const
{
    return m_tagNameHasBeenSet;
}

int64_t AttachTagInfo::GetTagValueId() const
{
    return m_tagValueId;
}

void AttachTagInfo::SetTagValueId(const int64_t& _tagValueId)
{
    m_tagValueId = _tagValueId;
    m_tagValueIdHasBeenSet = true;
}

bool AttachTagInfo::TagValueIdHasBeenSet() const
{
    return m_tagValueIdHasBeenSet;
}

string AttachTagInfo::GetTagValue() const
{
    return m_tagValue;
}

void AttachTagInfo::SetTagValue(const string& _tagValue)
{
    m_tagValue = _tagValue;
    m_tagValueHasBeenSet = true;
}

bool AttachTagInfo::TagValueHasBeenSet() const
{
    return m_tagValueHasBeenSet;
}

int64_t AttachTagInfo::GetType() const
{
    return m_type;
}

void AttachTagInfo::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool AttachTagInfo::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

bool AttachTagInfo::GetCreateCustomTag() const
{
    return m_createCustomTag;
}

void AttachTagInfo::SetCreateCustomTag(const bool& _createCustomTag)
{
    m_createCustomTag = _createCustomTag;
    m_createCustomTagHasBeenSet = true;
}

bool AttachTagInfo::CreateCustomTagHasBeenSet() const
{
    return m_createCustomTagHasBeenSet;
}

