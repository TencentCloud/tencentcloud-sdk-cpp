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

#include <tencentcloud/databuddy/v20260715/model/PermissionFailItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

PermissionFailItem::PermissionFailItem() :
    m_grantHasBeenSet(false),
    m_failReasonHasBeenSet(false)
{
}

CoreInternalOutcome PermissionFailItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Grant") && !value["Grant"].IsNull())
    {
        if (!value["Grant"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionFailItem.Grant` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_grant.Deserialize(value["Grant"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_grantHasBeenSet = true;
    }

    if (value.HasMember("FailReason") && !value["FailReason"].IsNull())
    {
        if (!value["FailReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PermissionFailItem.FailReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failReason = string(value["FailReason"].GetString());
        m_failReasonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PermissionFailItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_grantHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Grant";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_grant.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_failReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failReason.c_str(), allocator).Move(), allocator);
    }

}


PermissionGrantItem PermissionFailItem::GetGrant() const
{
    return m_grant;
}

void PermissionFailItem::SetGrant(const PermissionGrantItem& _grant)
{
    m_grant = _grant;
    m_grantHasBeenSet = true;
}

bool PermissionFailItem::GrantHasBeenSet() const
{
    return m_grantHasBeenSet;
}

string PermissionFailItem::GetFailReason() const
{
    return m_failReason;
}

void PermissionFailItem::SetFailReason(const string& _failReason)
{
    m_failReason = _failReason;
    m_failReasonHasBeenSet = true;
}

bool PermissionFailItem::FailReasonHasBeenSet() const
{
    return m_failReasonHasBeenSet;
}

