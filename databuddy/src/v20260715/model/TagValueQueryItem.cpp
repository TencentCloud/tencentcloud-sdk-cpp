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

#include <tencentcloud/databuddy/v20260715/model/TagValueQueryItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

TagValueQueryItem::TagValueQueryItem() :
    m_tagIdHasBeenSet(false),
    m_tagValueIdsHasBeenSet(false)
{
}

CoreInternalOutcome TagValueQueryItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagId") && !value["TagId"].IsNull())
    {
        if (!value["TagId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagValueQueryItem.TagId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagId = string(value["TagId"].GetString());
        m_tagIdHasBeenSet = true;
    }

    if (value.HasMember("TagValueIds") && !value["TagValueIds"].IsNull())
    {
        if (!value["TagValueIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `TagValueQueryItem.TagValueIds` is not array type"));

        const rapidjson::Value &tmpValue = value["TagValueIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_tagValueIds.push_back((*itr).GetString());
        }
        m_tagValueIdsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TagValueQueryItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagId.c_str(), allocator).Move(), allocator);
    }

    if (m_tagValueIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValueIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_tagValueIds.begin(); itr != m_tagValueIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


string TagValueQueryItem::GetTagId() const
{
    return m_tagId;
}

void TagValueQueryItem::SetTagId(const string& _tagId)
{
    m_tagId = _tagId;
    m_tagIdHasBeenSet = true;
}

bool TagValueQueryItem::TagIdHasBeenSet() const
{
    return m_tagIdHasBeenSet;
}

vector<string> TagValueQueryItem::GetTagValueIds() const
{
    return m_tagValueIds;
}

void TagValueQueryItem::SetTagValueIds(const vector<string>& _tagValueIds)
{
    m_tagValueIds = _tagValueIds;
    m_tagValueIdsHasBeenSet = true;
}

bool TagValueQueryItem::TagValueIdsHasBeenSet() const
{
    return m_tagValueIdsHasBeenSet;
}

