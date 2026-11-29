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

#include <tencentcloud/databuddy/v20260715/model/AssetTagInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AssetTagInfo::AssetTagInfo() :
    m_tagIdHasBeenSet(false),
    m_tagNameHasBeenSet(false),
    m_tagValueIdHasBeenSet(false),
    m_tagValueHasBeenSet(false),
    m_isDeletedHasBeenSet(false),
    m_typeHasBeenSet(false)
{
}

CoreInternalOutcome AssetTagInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagId") && !value["TagId"].IsNull())
    {
        if (!value["TagId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AssetTagInfo.TagId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagId = string(value["TagId"].GetString());
        m_tagIdHasBeenSet = true;
    }

    if (value.HasMember("TagName") && !value["TagName"].IsNull())
    {
        if (!value["TagName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AssetTagInfo.TagName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagName = string(value["TagName"].GetString());
        m_tagNameHasBeenSet = true;
    }

    if (value.HasMember("TagValueId") && !value["TagValueId"].IsNull())
    {
        if (!value["TagValueId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AssetTagInfo.TagValueId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagValueId = string(value["TagValueId"].GetString());
        m_tagValueIdHasBeenSet = true;
    }

    if (value.HasMember("TagValue") && !value["TagValue"].IsNull())
    {
        if (!value["TagValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AssetTagInfo.TagValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagValue = string(value["TagValue"].GetString());
        m_tagValueHasBeenSet = true;
    }

    if (value.HasMember("IsDeleted") && !value["IsDeleted"].IsNull())
    {
        if (!value["IsDeleted"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AssetTagInfo.IsDeleted` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isDeleted = value["IsDeleted"].GetBool();
        m_isDeletedHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AssetTagInfo.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AssetTagInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagId.c_str(), allocator).Move(), allocator);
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
        value.AddMember(iKey, rapidjson::Value(m_tagValueId.c_str(), allocator).Move(), allocator);
    }

    if (m_tagValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagValue.c_str(), allocator).Move(), allocator);
    }

    if (m_isDeletedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsDeleted";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isDeleted, allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_type, allocator);
    }

}


string AssetTagInfo::GetTagId() const
{
    return m_tagId;
}

void AssetTagInfo::SetTagId(const string& _tagId)
{
    m_tagId = _tagId;
    m_tagIdHasBeenSet = true;
}

bool AssetTagInfo::TagIdHasBeenSet() const
{
    return m_tagIdHasBeenSet;
}

string AssetTagInfo::GetTagName() const
{
    return m_tagName;
}

void AssetTagInfo::SetTagName(const string& _tagName)
{
    m_tagName = _tagName;
    m_tagNameHasBeenSet = true;
}

bool AssetTagInfo::TagNameHasBeenSet() const
{
    return m_tagNameHasBeenSet;
}

string AssetTagInfo::GetTagValueId() const
{
    return m_tagValueId;
}

void AssetTagInfo::SetTagValueId(const string& _tagValueId)
{
    m_tagValueId = _tagValueId;
    m_tagValueIdHasBeenSet = true;
}

bool AssetTagInfo::TagValueIdHasBeenSet() const
{
    return m_tagValueIdHasBeenSet;
}

string AssetTagInfo::GetTagValue() const
{
    return m_tagValue;
}

void AssetTagInfo::SetTagValue(const string& _tagValue)
{
    m_tagValue = _tagValue;
    m_tagValueHasBeenSet = true;
}

bool AssetTagInfo::TagValueHasBeenSet() const
{
    return m_tagValueHasBeenSet;
}

bool AssetTagInfo::GetIsDeleted() const
{
    return m_isDeleted;
}

void AssetTagInfo::SetIsDeleted(const bool& _isDeleted)
{
    m_isDeleted = _isDeleted;
    m_isDeletedHasBeenSet = true;
}

bool AssetTagInfo::IsDeletedHasBeenSet() const
{
    return m_isDeletedHasBeenSet;
}

int64_t AssetTagInfo::GetType() const
{
    return m_type;
}

void AssetTagInfo::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool AssetTagInfo::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

