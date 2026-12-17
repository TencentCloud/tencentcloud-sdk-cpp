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

#include <tencentcloud/cngw/v20230418/model/AIGWMAGDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWMAGDetail::AIGWMAGDetail() :
    m_magInfoHasBeenSet(false),
    m_referencedByConsumerGroupsHasBeenSet(false)
{
}

CoreInternalOutcome AIGWMAGDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MagInfo") && !value["MagInfo"].IsNull())
    {
        if (!value["MagInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGDetail.MagInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_magInfo.Deserialize(value["MagInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_magInfoHasBeenSet = true;
    }

    if (value.HasMember("ReferencedByConsumerGroups") && !value["ReferencedByConsumerGroups"].IsNull())
    {
        if (!value["ReferencedByConsumerGroups"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWMAGDetail.ReferencedByConsumerGroups` is not array type"));

        const rapidjson::Value &tmpValue = value["ReferencedByConsumerGroups"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_referencedByConsumerGroups.push_back((*itr).GetString());
        }
        m_referencedByConsumerGroupsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWMAGDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_magInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MagInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_magInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_referencedByConsumerGroupsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReferencedByConsumerGroups";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_referencedByConsumerGroups.begin(); itr != m_referencedByConsumerGroups.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


AIGWMAGInfo AIGWMAGDetail::GetMagInfo() const
{
    return m_magInfo;
}

void AIGWMAGDetail::SetMagInfo(const AIGWMAGInfo& _magInfo)
{
    m_magInfo = _magInfo;
    m_magInfoHasBeenSet = true;
}

bool AIGWMAGDetail::MagInfoHasBeenSet() const
{
    return m_magInfoHasBeenSet;
}

vector<string> AIGWMAGDetail::GetReferencedByConsumerGroups() const
{
    return m_referencedByConsumerGroups;
}

void AIGWMAGDetail::SetReferencedByConsumerGroups(const vector<string>& _referencedByConsumerGroups)
{
    m_referencedByConsumerGroups = _referencedByConsumerGroups;
    m_referencedByConsumerGroupsHasBeenSet = true;
}

bool AIGWMAGDetail::ReferencedByConsumerGroupsHasBeenSet() const
{
    return m_referencedByConsumerGroupsHasBeenSet;
}

