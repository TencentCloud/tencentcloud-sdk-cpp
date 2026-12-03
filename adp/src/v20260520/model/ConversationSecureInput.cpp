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

#include <tencentcloud/adp/v20260520/model/ConversationSecureInput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Adp::V20260520::Model;
using namespace std;

ConversationSecureInput::ConversationSecureInput() :
    m_titleHasBeenSet(false),
    m_itemListHasBeenSet(false)
{
}

CoreInternalOutcome ConversationSecureInput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Title") && !value["Title"].IsNull())
    {
        if (!value["Title"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ConversationSecureInput.Title` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_title = string(value["Title"].GetString());
        m_titleHasBeenSet = true;
    }

    if (value.HasMember("ItemList") && !value["ItemList"].IsNull())
    {
        if (!value["ItemList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ConversationSecureInput.ItemList` is not array type"));

        const rapidjson::Value &tmpValue = value["ItemList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ConversationSecureInputItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_itemList.push_back(item);
        }
        m_itemListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ConversationSecureInput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_titleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Title";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_title.c_str(), allocator).Move(), allocator);
    }

    if (m_itemListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ItemList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_itemList.begin(); itr != m_itemList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ConversationSecureInput::GetTitle() const
{
    return m_title;
}

void ConversationSecureInput::SetTitle(const string& _title)
{
    m_title = _title;
    m_titleHasBeenSet = true;
}

bool ConversationSecureInput::TitleHasBeenSet() const
{
    return m_titleHasBeenSet;
}

vector<ConversationSecureInputItem> ConversationSecureInput::GetItemList() const
{
    return m_itemList;
}

void ConversationSecureInput::SetItemList(const vector<ConversationSecureInputItem>& _itemList)
{
    m_itemList = _itemList;
    m_itemListHasBeenSet = true;
}

bool ConversationSecureInput::ItemListHasBeenSet() const
{
    return m_itemListHasBeenSet;
}

