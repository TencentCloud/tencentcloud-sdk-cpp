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

#include <tencentcloud/cngw/v20230418/model/AIGWMAGList.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWMAGList::AIGWMAGList() :
    m_totalCountHasBeenSet(false),
    m_magListHasBeenSet(false)
{
}

CoreInternalOutcome AIGWMAGList::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGList.TotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetUint64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("MagList") && !value["MagList"].IsNull())
    {
        if (!value["MagList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWMAGList.MagList` is not array type"));

        const rapidjson::Value &tmpValue = value["MagList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWMAGInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_magList.push_back(item);
        }
        m_magListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWMAGList::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_magListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MagList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_magList.begin(); itr != m_magList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


uint64_t AIGWMAGList::GetTotalCount() const
{
    return m_totalCount;
}

void AIGWMAGList::SetTotalCount(const uint64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool AIGWMAGList::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

vector<AIGWMAGInfo> AIGWMAGList::GetMagList() const
{
    return m_magList;
}

void AIGWMAGList::SetMagList(const vector<AIGWMAGInfo>& _magList)
{
    m_magList = _magList;
    m_magListHasBeenSet = true;
}

bool AIGWMAGList::MagListHasBeenSet() const
{
    return m_magListHasBeenSet;
}

