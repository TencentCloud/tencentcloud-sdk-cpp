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

#include <tencentcloud/clb/v20180317/model/RegenerateKeysRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Clb::V20180317::Model;
using namespace std;

RegenerateKeysRequest::RegenerateKeysRequest() :
    m_modelRouterIdHasBeenSet(false),
    m_keyIdsHasBeenSet(false),
    m_oldKeyRetentionPeriodHasBeenSet(false)
{
}

string RegenerateKeysRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_modelRouterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelRouterId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelRouterId.c_str(), allocator).Move(), allocator);
    }

    if (m_keyIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_keyIds.begin(); itr != m_keyIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_oldKeyRetentionPeriodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OldKeyRetentionPeriod";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_oldKeyRetentionPeriod, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string RegenerateKeysRequest::GetModelRouterId() const
{
    return m_modelRouterId;
}

void RegenerateKeysRequest::SetModelRouterId(const string& _modelRouterId)
{
    m_modelRouterId = _modelRouterId;
    m_modelRouterIdHasBeenSet = true;
}

bool RegenerateKeysRequest::ModelRouterIdHasBeenSet() const
{
    return m_modelRouterIdHasBeenSet;
}

vector<string> RegenerateKeysRequest::GetKeyIds() const
{
    return m_keyIds;
}

void RegenerateKeysRequest::SetKeyIds(const vector<string>& _keyIds)
{
    m_keyIds = _keyIds;
    m_keyIdsHasBeenSet = true;
}

bool RegenerateKeysRequest::KeyIdsHasBeenSet() const
{
    return m_keyIdsHasBeenSet;
}

uint64_t RegenerateKeysRequest::GetOldKeyRetentionPeriod() const
{
    return m_oldKeyRetentionPeriod;
}

void RegenerateKeysRequest::SetOldKeyRetentionPeriod(const uint64_t& _oldKeyRetentionPeriod)
{
    m_oldKeyRetentionPeriod = _oldKeyRetentionPeriod;
    m_oldKeyRetentionPeriodHasBeenSet = true;
}

bool RegenerateKeysRequest::OldKeyRetentionPeriodHasBeenSet() const
{
    return m_oldKeyRetentionPeriodHasBeenSet;
}


